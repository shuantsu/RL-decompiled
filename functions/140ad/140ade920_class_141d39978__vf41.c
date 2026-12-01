/* class_141d39978::vf41 @ 0x140ade920
 * name: class_141d39978::vf41 (vtable); C name class_141d39978__vf41
 * 48 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ade929 class_141d30380::vf41
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39978 (slot 41, overrides class_141d30380::vf41) [likely]
 * vtable slots:
 *   slot 41 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i32@rax class_141d39978__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39978::vf42 at 0x140ad9b70, through class_141d39978::vf41
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x124_32 */

struct s_140ac4a20_1; /* likely: accessed elsewhere (types.h) */

// 0x140ade920 class_141d39978__vf41 (48 bytes)
// likely: the result (heuristic)
int32_t class_141d39978__vf41(struct class_141d39978 *this, struct s_140ac4a20_1 *a2)
{
    if ((uint32_t)class_141d30380__vf41((struct class_141d30380 *)this, a2) != 1) {
        return 1;
    }
    return (int32_t)this->f0x124_32 > 1;
}
