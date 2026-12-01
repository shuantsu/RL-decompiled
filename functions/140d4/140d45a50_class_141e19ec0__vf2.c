/* class_141e19ec0::vf2 @ 0x140d45a50
 * name: class_141e19ec0::vf2 (vtable); C name class_141e19ec0__vf2
 * 171 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d45a8c (indirect)
 *   0x140d45ab2 (indirect)
 *   0x140d45ad6 sub_140d32290
 *   0x140d45ae3 sub_140d32400
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd30 g_14250dd30 read 8
 * class: class_141e19ec0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i64@rax class_141e19ec0__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e19ec0::vf18 at 0x140d45b1c, through class_141e19ec0::vf2 (vf2__purecall)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x118_32, f0x130_32 */

// 0x140d45a50 class_141e19ec0__vf2 (171 bytes)
// likely: the result (heuristic)
uint64_t class_141e19ec0__vf2(struct class_141e19ec0 *this, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 != 0 || this->f0x8_32 != a2) {
        return 0x80004005;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    this->f0x10_32 = 0;
    this->f0x118_32 = 1;
    v1 = *(ptr_u *)&g_14250dd30;
    VCALL(v1, 8)(v1) /* likely */;
    if (this->f0x118_32 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14250dd30;
    if ((uint32_t)VCALL(v2, 9)(v2, shadow_1, shadow_1, 0x3e80) /* likely */ == 2 && this->f0x130_32 == 0) {
        v3 = this->f0x10_32;
        this->f0x118_32 = 0;
        if (v3 != 0) {
            sub_140d32290(this);
            return 0;
        }
        sub_140d32400();
    }
    return 0;
}
