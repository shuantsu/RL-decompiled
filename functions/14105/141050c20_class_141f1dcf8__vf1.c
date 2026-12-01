/* class_141f1dcf8::vf1 @ 0x141050c20
 * name: class_141f1dcf8::vf1 (vtable); C name class_141f1dcf8__vf1
 * 164 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050c63 (indirect)
 *   0x141050c96 (indirect)
 *   0x141050ca2 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1dcf8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1dcf8 vtable_141f1dcf8 [code]
 * interface:
 *   signature: i32@rax class_141f1dcf8__vf1(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dcf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141050c20 class_141f1dcf8__vf1 (164 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t class_141f1dcf8__vf1(struct class_141f1dcf8 *this, uint64_t a2, uint32_t a3)
{
    void *v1, *v4, *v5;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 2;
    }
    v2 = VCALL(v1, 9)(v1, 0, 0) /* likely */;
    if ((uint32_t)v2 != 1) {
        v3 = v2;
    } else {
        v4 = (void *)this->f0x8_64;
        v3 = (uint32_t)VCALL(v4, 7)(v4, a2, a3, (uint8_t)v2, 100, 0, shadow_0) /* likely */;
    }
    v5 = (void *)this->f0x8_64;
    VCALL(v5, 1)(v5) /* likely */;
    this->f0x8_64 = 0;
    return v3;
}
