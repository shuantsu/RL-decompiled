/* sub_140dbd760 @ 0x140dbd760
 * 45 bytes, 4 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 217, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 218, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 219, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 220, overrides _purecall) [likely]
 * class: (17 more roles)
 * vtable slots:
 *   slot 217 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 218 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 219 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 220 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 221 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 222 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 223 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 224 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 225 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 226 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 227 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 228 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 229 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 230 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 236 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 237 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140dbd760(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dbd760 sub_140dbd760 (45 bytes)
// likely: that there is no result (heuristic)
void sub_140dbd760(uint64_t a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 16);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 != 1 || v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1) /* likely */; return;
}
