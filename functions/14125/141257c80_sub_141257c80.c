/* sub_141257c80 @ 0x141257c80
 * 74 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257c87 __chkstk
 *   0x141257c9e sub_1412a44c0
 *   0x141257caf (indirect)
 *   0x141257cc1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a758 g_14251a758 read|write 8
 * interface:
 *   signature: void sub_141257c80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141257c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257c80_32) == 24, "");

// 0x141257c80 sub_141257c80 (74 bytes)
// likely: that there is no result (heuristic)
void sub_141257c80(uint64_t a1)
{
    struct s_141257c80_32 *v1;
    void *v2;
    uint64_t local_38;
    uint64_t local_28;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a758;
    if (v1 == NULL) {
        v1 = (struct s_141257c80_32 *)sub_1412a44c0();
        *(ptr_u *)&g_14251a758 = v1;
    }
    ((fn_t)v1->f0x10_64)(&local_38) /* likely */;
    v2 = (void *)local_38;
    local_28 = a1;
    VTCALL(v2, 4)(&local_38) /* likely */;
    return;
}
