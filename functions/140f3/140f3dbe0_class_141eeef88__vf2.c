/* class_141eeef88::vf2 @ 0x140f3dbe0
 * name: class_141eeef88::vf2 (vtable); C name class_141eeef88__vf2
 * 107 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3dbfd sub_140f0f1a0
 *   0x140f3dc22 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eeef88 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141eeef88 vtable_141eeef88 [code]
 * interface:
 *   signature: i32@rax class_141eeef88__vf2(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140f3dbe0 class_141eeef88__vf2 (107 bytes)
// likely: the result (heuristic)
int32_t class_141eeef88__vf2(struct class_141eeef88 *this, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_140f0f1a0(this) != 0) {
        v1 = (void *)this->f0x8_64;
        shadow_3 = 0;
        if ((uint32_t)VCALL(v1, 13)(v1, a2, a3, &shadow_3) /* likely */ != 0) {
            return (uint32_t)(a3 == shadow_3);
        }
    }
    return 0;
}
