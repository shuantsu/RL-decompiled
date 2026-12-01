/* class_141cdf598::vf61 @ 0x1409023e0
 * name: class_141cdf598::vf61 (vtable); C name class_141cdf598__vf61
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 61 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 61 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 61 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 61 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 61 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 61 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 61 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 61 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf61(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x318_64 */

struct class_141ce4200; /* likely: a class, its layout is in types.h */

// 0x1409023e0 class_141cdf598__vf61 (25 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf61(struct class_141cdf598 *this)
{
    struct class_141ce4200 *v1;

    v1 = (struct class_141ce4200 *)this->f0x318_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf24__purecall(v1) /* likely */;
}
