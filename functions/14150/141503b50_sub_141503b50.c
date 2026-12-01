/* sub_141503b50 @ 0x141503b50
 * 98 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141503b65 (indirect)
 *   0x141503b74 (indirect)
 *   0x141503ba4 sub_1414e77a0
 * tail calls:
 *   sub_141522040
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141503b50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141503b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141503b50_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503b50_0) == 24, "");

struct s_141503b50_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141503b50_32) == 1, "");

// 0x141503b50 sub_141503b50 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141503b50(struct s_141503b50_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_141503b50_32 *v4;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 27) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                sub_141522040(a1->f0x8_64, v3 == NULL ? 0 : (uint64_t)v3 - 32); return;
            }
        }
    }
    v4 = (struct s_141503b50_32 *)a1->f0x8_64;
    sub_1414e77a0(v4);
    v4->f0x0_8 = 1;
    return;
}
