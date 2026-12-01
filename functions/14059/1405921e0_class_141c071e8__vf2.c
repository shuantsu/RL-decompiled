/* class_141c071e8::vf2 @ 0x1405921e0
 * name: class_141c071e8::vf2 (vtable); C name class_141c071e8__vf2
 * 107 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405921ec (indirect)
 *   0x14059220b sub_140550b30
 *   0x14059223f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbbd0 g_1424fbbd0 read 8
 * class: class_141c071e8 (slot 2, overrides sub_140278a20; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141c071e8 vtable_141c071e8 [code]
 *   slot 2 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 2 of 0x141ef0e28 vtable_141ef0e28 [code]
 * interface:
 *   signature: void class_141c071e8__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c071e8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xc0_32, f0xc4_32 */

struct class_141c08c78; /* likely: a class, its layout is in types.h */

// 0x1405921e0 class_141c071e8__vf2 (107 bytes)
// likely: that there is no result (heuristic)
void class_141c071e8__vf2(struct class_141c071e8 *this)
{
    struct class_141c08c78 *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf1_DumpTempAllocsToFile(this) /* likely */;
    if (this->f0xa0_64 == 0) {
        return;
    }
    if ((int32_t)this->f0xc0_32 >= 1 && (int32_t)this->f0xc4_32 >= 1) {
        if ((uint32_t)sub_140550b30() != 0) {
            v1 = (struct class_141c08c78 *)this->f0xa0_64;
            v2 = *(uint64_u *)&g_1424fbbd0;
            shadow_0 = (uint64_t)v1;
            v1->vt->vf69(v1, v2, (void *)v1 + 384, &shadow_0, 0) /* likely */;
        }
    }
    return;
}
