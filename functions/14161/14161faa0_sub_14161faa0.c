/* sub_14161faa0 @ 0x14161faa0
 * 104 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161fad3 (indirect)
 * tail calls:
 *   sub_141653be0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14161faa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161faa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161faa0_0) == 136, "");

// 0x14161faa0 sub_14161faa0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_14161faa0(struct s_14161faa0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x80_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = VCALL(v1, 10)(v1, 8, 0) /* likely */;
        if (v2 != 0) {
            *(uint64_u *)v2 = 0;
        }
        a1->f0x80_64 = v2;
    }
    sub_141653be0(a1->f0x80_64, a2, a3); return;
}
