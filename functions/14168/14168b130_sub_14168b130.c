/* sub_14168b130 @ 0x14168b130
 * 288 bytes, 23 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168b15a (indirect)
 *   0x14168b17b sub_14168b270
 *   0x14168b1a8 (indirect)
 *   0x14168b1b6 sub_14168bf90
 *   0x14168b20d (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168b130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168b130_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14168b130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[240];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[156];
    uint64_t f0x238_64; /* struct s_14168b130_32 * */
    uint64_t f0x240_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b130_0) == 584, "");

struct s_14168b130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b130_32) == 44, "");

// 0x14168b130 sub_14168b130 (288 bytes)
// likely: the result (heuristic)
uint64_t sub_14168b130(struct s_14168b130_0 *a1)
{
    struct s_14168b130_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6;
    int32_t v5;

    v1 = (struct s_14168b130_32 *)a1->f0x238_64;
    if (v1->f0x21_8 != 0) {
        return 2;
    }
    for (;;) {
        v2 = VCALL(&a1->f0x240_64, 1)(a1) /* likely */;
        if ((uint32_t)v2 == 0) {
            v2 = 0;
            break;
        }
        v3 = (uint32_t)v2 - 1;
        if ((uint32_t)v2 != 1) {
            if ((uint32_t)v2 != 2) break;
            v4 = v1->f0x28_32;
            v1->f0x21_8 = v3;
            if (v4 == 0) {
                v5 = a1->f0x9c_32;
                if ((int32_t)a1->f0xa4_32 <= v5) {
                    return 2;
                }
                a1->f0xa4_32 = v5;
                return 2;
            }
            if (*(uint8_t *)(a1->f0x240_64 + 25) == 0) {
                return 2;
            }
            *(uint32_u *)(a1->f0x0_64 + 40) = 61;
            VCALL(a1, 0)(a1, v3) /* likely */;
            return 2;
        }
        v6 = v1->f0x28_32;
        if (v6 == 0) {
            if (v1->f0x20_8 == 0) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 36;
                VCALL(a1, 0)(a1, v3) /* likely */;
            }
            if (a1->f0x198_32 != 0) {
                sub_14168bf90(a1);
                return 1;
            }
        } else {
            if (v6 == 1) {
                sub_14168b270(a1);
            }
            if (a1->f0x198_32 != 0) {
                v1->f0x28_32 = 0;
                return 1;
            }
            v1->f0x28_32 = 2;
        }
    }
    return v2;
}
