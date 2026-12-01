/* class_141f17d80::vf58 @ 0x140fbdd40
 * name: class_141f17d80::vf58 (vtable); C name class_141f17d80__vf58
 * 81 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbdd54 sub_140fbca30
 *   0x140fbdd61 sub_141006960
 *   0x140fbdd69 sub_140fbca30
 *   0x140fbdd7c sub_140fd9050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 58, overrides sub_141006960; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 58 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 58 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf58(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x140fbdd40 class_141f17d80__vf58 (81 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf58(struct class_141f17d80 *this, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140fbca30(this);
    sub_141006960(this, a2);
    if ((uint8_t)v1 != (uint8_t)sub_140fbca30(this) && this->f0x68_64 != 0) {
        sub_140fd9050(1);
    }
    return;
}
