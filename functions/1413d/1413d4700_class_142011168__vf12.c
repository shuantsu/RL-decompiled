/* class_142011168::vf12 @ 0x1413d4700
 * name: class_142011168::vf12 (vtable); C name class_142011168__vf12
 * 96 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d470d class_1420107d0::vf12
 *   0x1413d4743 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 12, overrides class_1420107d0::vf12; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x142011168 vtable_142011168 [code]
 *   slot 12 of 0x142011a40 vtable_142011a40 [code]
 *   slot 12 of 0x142052d08 vtable_142052d08 [code]
 *   slot 12 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64 */

// 0x1413d4700 class_142011168__vf12 (96 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf12(struct class_142011168 *this)
{
    uint64_t v1, v2;
    void *v3;

    class_1420107d0__vf12((struct class_1420107d0 *)this);
    v1 = this->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v2 + this->f0xd8_64);
        if (v3 != NULL) {
            VCALL(v3, 12)(v3) /* likely */;
        }
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
