/* class_141cfd378::vf4 @ 0x1409c5100
 * name: class_141cfd378::vf4 (vtable); C name class_141cfd378__vf4
 * 132 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c5130 (indirect)
 *   0x1409c5141 sub_140324c10
 *   0x1409c5173 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423c1708 g_1423c1708 read 4
 * class: class_141cfd378 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141cfd378 vtable_141cfd378 [code]
 * interface:
 *   signature: void class_141cfd378__vf4(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409c5100 class_141cfd378__vf4 (132 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void class_141cfd378__vf4(uint64_t a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1423c1708 == 0) {
        v1 = *(ptr_u *)&g_1423b8e90;
        shadow_3 = 0;
        VCALL(v1, 18)(v1, a2, &shadow_3) /* likely */;
    }
    v2 = sub_140324c10(a2, a3, 8) /* likely */;
    if (*(uint32_u *)&g_1423c1708 == 0) {
        v3 = *(ptr_u *)&g_1423b8e90;
        shadow_3 = 0;
        VCALL(v3, 18)(v3, v2, &shadow_3) /* likely */;
    }
    return;
}
