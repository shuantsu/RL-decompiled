/* sub_1405399d0 @ 0x1405399d0
 * 361 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140539a45 rand (import)
 *   0x140539a83 sub_1402d7bd0
 *   0x140539aa4 sub_140324c10
 *   0x140539ad3 sub_1402d7bd0
 *   0x140539af4 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1405399d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405399d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405399d0_1) == 16, "");

struct s_1405399d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405399d0_0) == 76, "");

// 0x1405399d0 sub_1405399d0 (361 bytes)
// likely: the result (heuristic)
struct s_1405399d0_1 *sub_1405399d0(struct s_1405399d0_0 *a1, struct s_1405399d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v8, v9, v15, v16;
    int32_t v2, v4, v5, v6, v7, v10, v12, v13, v14, v17;
    void *v11;
    uint32_t local_48;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    if ((int32_t)a1->f0x48_32 < 1) {
        return a2;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x40_64 + v1;
        v4 = *(uint32_u *)(v3 + 8);
        if (v4 < 1) {
            v5 = a2->f0x8_32;
            v6 = v5 + 1;
            a2->f0x8_32 = v6;
            v7 = a2->f0xc_32;
            if (v6 > v7) {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
                a2->f0xc_32 = v8;
                v9 = a2->f0x0_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v5 << 3)) = 0;
        } else {
            if (a3 == 0) {
                v10 = 0;
            } else {
                v10 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) * 3.0517578e-5f * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)));
            }
            v11 = *(ptr_u *)v3;
            v12 = a2->f0x8_32;
            v13 = v12 + 1;
            a2->f0x8_32 = v13;
            v14 = a2->f0xc_32;
            if (v13 > v14) {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                a2->f0xc_32 = v15;
                v16 = a2->f0x0_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v12 << 3)) = *(uint64_u *)(v11 + ((int64_t)v10 << 3));
        }
        v17 = v2 + 1;
        v1 = v1 + 16;
        v2 = v17;
    } while (v2 < (int32_t)a1->f0x48_32);
    return a2;
}
