/* class_141e65668::vf1_off112 @ 0x140e66730
 * name: class_141e65668::vf1_off112 (vtable); C name class_141e65668__vf1_off112
 * 64 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6674d sub_14039d920
 * tail calls:
 *   sub_140e57070
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e65668 (slot 1 of its table at +0x70, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141e65910 vtable_141e65910 [code]
 * interface:
 *   signature: v128@xmm0 class_141e65668__vf1_off112(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140e66730 class_141e65668__vf1_off112 (64 bytes)
// likely: the result (heuristic)
uint128_t class_141e65668__vf1_off112(struct class_141c070c0 *this)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1;

    if ((*(uint8_t *)((void *)this + 24) & 1) == 0) {
        v1 = v_fconvert32to64x2((uint64_t)*(uint32_u *)((void *)this + 80));
        xmm0 = sub_14039d920();
        if (as_f64((uint64_t)xmm0) > as_f64((uint64_t)v1)) {
            return sub_140e57070((void *)this - 112);
        }
    }
    return xmm0;
}
