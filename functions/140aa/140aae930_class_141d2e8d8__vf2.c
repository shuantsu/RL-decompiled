/* class_141d2e8d8::vf2 @ 0x140aae930
 * name: class_141d2e8d8::vf2 (vtable); C name class_141d2e8d8__vf2
 * 40 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aae940 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2e8d8 (slot 2, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 2 of 0x141d2e8d8 vtable_141d2e8d8 [code]
 *   slot 2 of 0x141d2e958 vtable_141d2e958 [code]
 *   slot 2 of 0x141d301d8 vtable_141d301d8 [code]
 *   slot 2 of 0x141d30260 vtable_141d30260 [code]
 *   slot 2 of 0x141d302f0 vtable_141d302f0 [code]
 *   slot 2 of 0x141d39008 vtable_141d39008 [code]
 *   slot 2 of 0x141d39090 vtable_141d39090 [code]
 *   slot 2 of 0x141d39128 vtable_141d39128 [code]
 *   slot 2 of 0x141d391c0 vtable_141d391c0 [code]
 *   slot 2 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: i32@rax class_141d2e8d8__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_141d470c0; /* likely: a class, its layout is in types.h */

// 0x140aae930 class_141d2e8d8__vf2 (40 bytes)
// likely: the result (heuristic)
int32_t class_141d2e8d8__vf2(struct class_141d2e8d8 *this)
{
    struct class_141d470c0 *v1;
    bool v2;

    v1 = (struct class_141d470c0 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)v1->vt->vf9(v1) /* likely */ == 0;
    return v2;
}
