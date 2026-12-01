/* class_141e157b8::vf89 @ 0x140d41670
 * name: class_141e157b8::vf89 (vtable); C name class_141e157b8__vf89
 * 50 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4168d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf89(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d41670 class_141e157b8__vf89 (50 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t class_141e157b8__vf89(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint8_t)VCALL(v1, 34)(v1, *(uint64_u *)a2, (uint32_t)a3 == 0) /* likely */;
    return v2;
}
