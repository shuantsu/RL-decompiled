/* class_141edd6a0::vf263 @ 0x140f1d8e0
 * name: class_141edd6a0::vf263 (vtable); C name class_141edd6a0__vf263
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1d8fd sub_140f030d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515730 g_142515730 read 4
 * class: class_141edd6a0 (slot 263, introduced)
 * vtable slots:
 *   slot 263 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141edd6a0__vf263(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141edd6a0::vf264 at 0x140f1d92c, through class_141edd6a0::vf263
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x8d0_32 */

// 0x140f1d8e0 class_141edd6a0__vf263 (53 bytes)
// likely: the result (heuristic)
int32_t class_141edd6a0__vf263(struct class_141edd6a0 *this)
{
    uint64_t v1;

    if (*(uint32_u *)&g_142515730 == 0) {
        v1 = sub_140f030d0(this);
        return (int32_t)v1 >= (int32_t)this->f0x8d0_32;
    }
    return 1;
}
