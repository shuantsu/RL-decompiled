/* sub_141577c90 @ 0x141577c90
 * 203 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577cf5 sub_141543270
 *   0x141577d1e sub_14138d9d0
 *   0x141577d36 sub_14138d9d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141577c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141577c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577c90_0) == 24, "");

struct s_141577c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577c90_32) == 36, "");

// 0x141577c90 sub_141577c90 (203 bytes)
// likely: that there is no result (heuristic)
void sub_141577c90(struct s_141577c90_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141577c90_32 *v4;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_14138d9d0(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = v1 - a3;
        if (v1 != a3) {
            v3 = (void *)(a1->f0x0_64 + ((a3 - 1 + v2) << 3));
            do {
                v4 = *(ptr_u *)v3;
                if (v4 == NULL) goto continue_b7;
                if (((uint8_t)(uint64_t)v4 & 1) == 0) {
                    v5 = v4->f0x20_32;
                    if ((v5 & 0x3fffff) != 0) {
                        v4->f0x20_32 = v5 - 1;
                        sub_141543270(v4);
                    }
                } else {
                    *(ptr_u *)v3 = (void *)v4 - 1;
                }
            continue_b7:
                v3 = v3 - 8;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_14138d9d0(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
