/* class_14201abf8::vf9 @ 0x141510ec0
 * name: class_14201abf8::vf9 (vtable); C name class_14201abf8__vf9
 * 47 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141510ee7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201abf8 (slot 9, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 9 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 9 of 0x14201c340 vtable_14201c340 [code]
 * interface:
 *   signature: void class_14201abf8__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h */

// 0x141510ec0 class_14201abf8__vf9 (47 bytes)
// likely: that there is no result (heuristic)
void class_14201abf8__vf9(struct class_14201abf8 *this)
{
    void *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    local_28 = 1;
    local_20 = 0;
    local_1c = 0;
    v1 = (void *)(uint64_t)this->vt;
    local_18 = 0xff00;
    ((struct class_14201abf8_vtbl *)v1)->vf8_Reserve(this) /* likely */;
    return;
}
