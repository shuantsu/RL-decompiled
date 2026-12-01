/* sub_141375e20 @ 0x141375e20
 * 93 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375e55 (indirect)
 *   0x141375e71 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141375e20_0) == 48, "");

// 0x141375e20 sub_141375e20 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141375e20(struct s_141375e20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    if (a2 >= a1->f0x10_64) {
        v1 = a1->f0x18_64;
        v2 = a1->f0x0_64;
        v3 = (a2 + v1) & -v1;
        a1->f0x10_64 = v3;
        if (v2 == 0) {
            v4 = (void *)a1->f0x28_64;
            a1->f0x0_64 = VCALL(v4, 10)(v4, v3, 0, v2) /* likely */;
            return;
        }
        v5 = *(ptr_u *)&g_14251f348;
        a1->f0x0_64 = VCALL(v5, 11)(v5, v2, v3) /* likely */;
    }
    return;
}
