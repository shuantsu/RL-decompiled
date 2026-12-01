/* sub_140dd0fe0 @ 0x140dd0fe0
 * 110 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd100c ordinal_6 (import)
 *   0x140dd1022 sub_14038f780
 *   0x140dd1037 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dd0fe0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd0fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd0fe0_32) == 20, "");

// 0x140dd0fe0 sub_140dd0fe0 (110 bytes)
// likely: that there is no result (heuristic)
void sub_140dd0fe0(void *a1)
{
    struct s_140dd0fe0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    v1->f0x10_32 = v2 - 1;
    if (v2 != 1) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v3 = v1->f0x0_64;
    if (v3 != 0) {
        ((fn_t)*(uint64_u *)&g_141a4b990)(v3) /* likely */;
        v1->f0x0_64 = 0;
    }
    if (v1->f0x8_64 != 0) {
        sub_14038f780();
        v1->f0x8_64 = 0;
    }
    sub_14038f780();
    *(uint64_u *)a1 = 0;
    return;
}
