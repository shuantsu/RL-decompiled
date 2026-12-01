/* sub_140dce4d0 @ 0x140dce4d0
 * 88 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dce4e8 (indirect)
 *   0x140dce4f9 GetForegroundWindow (import)
 *   0x140dce50f (indirect)
 * tail calls:
 *   sub_140dce52d
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140dce4de: stack pointer at exit not proven balanced
 * globals:
 *   0x142510710 g_142510710 read 8
 * interface:
 *   signature: ? sub_140dce4d0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dce4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce4d0_32) == 112, "");

// 0x140dce4d0 sub_140dce4d0 (88 bytes)
uint64_t sub_140dce4d0(void)
{
    void *v1, *v5;
    struct s_140dce4d0_32 *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_142510710;
    if (v1 == NULL) {
        return sub_140dce52d();
    }
    VCALL(v1, 8)(v1) /* likely */;
    v2 = *(ptr_u *)*(uint64_u *)&g_142510710;
    v3 = v2->f0x68_64;
    v4 = GetForegroundWindow(v2) /* likely */;
    ((fn_t)v3)(*(uint64_u *)&g_142510710, v4, 6) /* likely */;
    v5 = *(ptr_u *)&g_142510710;
    return VCALL(v5, 7)(v5) /* likely */;
}
