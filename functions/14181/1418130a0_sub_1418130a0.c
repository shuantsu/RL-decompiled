/* sub_1418130a0 @ 0x1418130a0
 * 195 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813101 class_14209ad88::vf2
 *   0x14181311d sub_1418ca240
 *   0x141813124 class_14209ad88::vf1
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418130a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418130a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct class_4700 * */
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418130a0_0) == 41, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h */

// 0x1418130a0 sub_1418130a0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_1418130a0(struct s_1418130a0_0 *a1)
{
    uint32_t v1, v3, v7;
    void *v2, *v5;
    uint64_t v4;
    struct class_14209ad88 *v6;

    if ((uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 56) == 0) {
        a1->f0x10_64 = a1->f0x8_64;
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)((uint64_t)v1 * 56 + a1->f0x8_64);
        v3 = *(uint32_u *)(v2 + 48);
        if (v3 == 0) {
            v4 = *(uint64_u *)(v2 + 40);
            v5 = *(ptr_u *)(v2 + 24);
            v6 = (struct class_14209ad88 *)a1->f0x20_64;
            if (a1->f0x28_8 == 0) {
                class_14209ad88__vf1(v6, v5, v2, v4);
            } else {
                sub_1418ca240(v6, v5, v2, v4) /* likely */;
            }
        } else if (v3 == 1) {
            class_14209ad88__vf2((struct class_14209ad88 *)a1->f0x20_64, *(uint64_u *)(v2 + 24), v2);
        }
        v7 = v1 + 1;
        v1 = v7;
    } while (v1 < (uint32_t)((int64_t)(a1->f0x10_64 - a1->f0x8_64) / 56));
    a1->f0x10_64 = a1->f0x8_64;
    return;
}
