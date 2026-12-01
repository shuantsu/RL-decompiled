/* sub_140db84b0 @ 0x140db84b0
 * 65 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db84e6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 243, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 244, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 245, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 246, overrides _purecall) [likely]
 * class: (17 more roles)
 * vtable slots:
 *   slot 243 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 244 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 245 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 246 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 247 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 248 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 249 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 250 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 251 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 252 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 253 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 254 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 255 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 256 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 262 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 263 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void sub_140db84b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db84b0 sub_140db84b0 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140db84b0(uint64_t a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 16);
    v2 = v1 + 8;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1 && v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
