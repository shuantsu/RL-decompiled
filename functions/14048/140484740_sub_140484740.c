/* sub_140484740 @ 0x140484740
 * 362 bytes, 23 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048479d sub_140324820
 *   0x1404847c5 sub_140324c10
 *   0x1404847e6 sub_1402dae00
 *   0x1404847f5 sub_140324820
 *   0x14048480b sub_140324820
 *   0x14048481c sub_1417096b8
 *   0x14048484a memmove (import)
 *   0x14048485f sub_1402d7bd0
 *   0x140484885 sub_140324c10
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140484740(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140484740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484740_0) == 16, "");

struct s_140484740_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484740_32) == 92, "");

// 0x140484740 sub_140484740 (362 bytes)
// likely: that there is no result (heuristic)
void sub_140484740(struct s_140484740_0 *a1, int32_t a2, uint64_t a3)
{
    int64_t v1, v3;
    int32_t v2;
    struct s_140484740_32 *v4;
    uint64_t v5, v6, v7, v8, v10, v11, v12;
    uint32_t v9;

    v1 = a2;
    v2 = v1 + a3;
    if (a2 < v2) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b15;
            v4->f0x58_32 = 0;
            v5 = v4->f0x50_64;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                v4->f0x50_64 = 0;
            }
            v4->f0x18_32 = 0;
            if (v4->f0x1c_32 != 0) {
                v4->f0x1c_32 = 0;
                v6 = v4->f0x10_64;
                if (v6 != 0) {
                    v4->f0x10_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
            v4->f0x40_64 = 0;
            v4->f0x38_32 = 0;
            if (v4->f0x3c_32 != 0) {
                v4->f0x3c_32 = 0;
                sub_1402dae00((void *)v4 + 32, 0);
            }
            v7 = v4->f0x30_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                v4->f0x30_64 = 0;
            }
            v4->f0x18_64 = 0;
            v8 = v4->f0x10_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                v4->f0x10_64 = 0;
            }
            sub_14038f780();
        continue_b15:
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v9 = a1->f0x8_32 - a2;
    if (v9 != (uint32_t)a3) {
        v10 = a1->f0x0_64;
        memmove(v10 + (v1 << 3), v10 + ((int64_t)v2 << 3), (int64_t)(int32_t)(v9 - (uint32_t)a3) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v11 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v11 != a1->f0xc_32) {
        a1->f0xc_32 = v11;
        v12 = a1->f0x0_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    return;
}
