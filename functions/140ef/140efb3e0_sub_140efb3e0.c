/* sub_140efb3e0 @ 0x140efb3e0
 * 297 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efb44d (indirect)
 *   0x140efb482 sub_1402d7bd0
 *   0x140efb49f sub_140324c10
 *   0x140efb4bb memcpy (import)
 *   0x140efb4d0 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140efb3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efb3e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb3e0_0) == 16, "");

struct s_140efb3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb3e0_1) == 132, "");

struct s_140efb3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efb3e0_32) == 12, "");

// 0x140efb3e0 sub_140efb3e0 (297 bytes)
// likely: the result (heuristic)
struct s_140efb3e0_0 *sub_140efb3e0(struct s_140efb3e0_0 *a1, struct s_140efb3e0_1 *a2)
{
    uint64_t v1, v10, v11, v12;
    int32_t v2, v6, v8, v9, v13;
    void *v3;
    struct s_140efb3e0_32 *v4;
    uint32_t v5;
    bool v7;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_48 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_48 = 1;
    if (a2 == NULL) {
        return a1;
    }
    if ((int32_t)a2->f0x80_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x78_64);
        if (v3 == NULL) goto continue_b12;
        v4 = (struct s_140efb3e0_32 *)VCALL(v3, 79)(v3, &local_40) /* likely */;
        v5 = v4->f0x8_32;
        if (v5 != 0) {
            v6 = a1->f0x8_32;
            v7 = v6 == 0;
            v8 = v6 + (v7 ? v5 : v5 - 1);
            a1->f0x8_32 = v8;
            v9 = a1->f0xc_32;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
                a1->f0xc_32 = v10;
                v11 = a1->f0x0_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
                }
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v7 ? v6 : v6 - 1) << 1), v4->f0x0_64, (int64_t)(int32_t)v4->f0x8_32 << 1) /* likely */;
        }
        local_38 = 0;
        v12 = local_40;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_40 = 0;
        }
    continue_b12:
        v13 = v2 + 1;
        v1 = v1 + 8;
        v2 = v13;
    } while (v2 < (int32_t)a2->f0x80_32);
    return a1;
}
