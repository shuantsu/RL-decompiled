/* sub_140e3ad80 @ 0x140e3ad80
 * 322 bytes, 16 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3adef sub_1402d7bd0
 *   0x140e3ae0c sub_140324c10
 *   0x140e3ae55 sub_1402d7bd0
 *   0x140e3ae72 sub_140324c10
 *   0x140e3ae8f memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e3ad80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3ad80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e3ad80_0) == 16, "");

struct s_140e3ad80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ad80_1) == 12, "");

struct s_140e3ad80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ad80_32) == 108, "");

// 0x140e3ad80 sub_140e3ad80 (322 bytes)
// likely: the result (heuristic)
struct s_140e3ad80_0 *sub_140e3ad80(struct s_140e3ad80_0 *a1, struct s_140e3ad80_1 *a2)
{
    int64_t v1;
    uint64_t v2, v7, v8, v15, v16;
    int32_t v3, v4, v5, v6, v11, v13, v14, v17;
    struct s_140e3ad80_32 *v9;
    uint32_t v10;
    bool v12;
    uint32_t local_38;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_38 = 1;
    if ((int32_t)a2->f0x8_32 < 1) {
        return a1;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if (v1 >= 1) {
            v4 = a1->f0x8_32;
            v5 = -(int32_t)(v4 != 0) + (v4 + 2);
            a1->f0x8_32 = v5;
            v6 = a1->f0xc_32;
            if (v5 > v6) {
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
                a1->f0xc_32 = v7;
                v8 = a1->f0x0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
                }
            }
            *(uint32_u *)(a1->f0x0_64 + ((int64_t)(v4 == 0 ? v4 : v4 - 1) << 1)) = 32;
        }
        v9 = *(ptr_u *)(v2 + a2->f0x0_64);
        v10 = v9->f0x68_32;
        if (v10 == 0) goto continue_b14;
        v11 = a1->f0x8_32;
        v12 = v11 == 0;
        v13 = v11 + (v12 ? v10 : v10 - 1);
        a1->f0x8_32 = v13;
        v14 = a1->f0xc_32;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
            a1->f0xc_32 = v15;
            v16 = a1->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a1->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
            }
        }
        memcpy(a1->f0x0_64 + ((int64_t)(v12 ? v11 : v11 - 1) << 1), v9->f0x60_64, (int64_t)(int32_t)v9->f0x68_32 << 1) /* likely */;
    continue_b14:
        v17 = v3 + 1;
        v1 = v1 + 1;
        v2 = v2 + 32;
        v3 = v17;
    } while (v3 < (int32_t)a2->f0x8_32);
    return a1;
}
