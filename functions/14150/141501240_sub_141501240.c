/* sub_141501240 @ 0x141501240
 * 161 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141501259 (indirect)
 *   0x141501268 (indirect)
 *   0x14150129c sub_141522040
 *   0x1415012ce sub_1414e77a0
 * tail calls:
 *   sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141501240(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141501240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141501240_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501240_0) == 24, "");

struct s_141501240_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141501240_32) == 1, "");

// 0x141501240 sub_141501240 (161 bytes)
// likely: that there is no result (heuristic)
void sub_141501240(struct s_141501240_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6, *v7;
    bool v5;
    uint32_t v8;
    struct s_141501240_32 *v9;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 36) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                v5 = v4 == NULL;
                if (!v5) {
                    v6 = v4 + 24;
                    *(uint32_u *)v6 = (*(uint32_u *)v6 + 1) & 0x8fffffff;
                }
                sub_141522040(a1->f0x8_64, v4);
                if (v5) {
                    return;
                }
                v7 = v4 + 24;
                v8 = *(uint32_u *)v7;
                if ((v8 & 0x3ffffff) == 0) {
                    return;
                }
                *(uint32_u *)v7 = v8 - 1;
                sub_14151f780(v4); return;
            }
        }
    }
    v9 = (struct s_141501240_32 *)a1->f0x8_64;
    sub_1414e77a0(v9);
    v9->f0x0_8 = 1;
    return;
}
