/* class_141ee39f8::vf8 @ 0x140f29da0
 * name: class_141ee39f8::vf8 (vtable); C name class_141ee39f8__vf8
 * 137 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f29da9 class_141cdaf18::vf8
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ee39f8 (slot 8, overrides class_141cdaf18::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141ee39f8 vtable_141ee39f8 [code]
 * interface:
 *   signature: i64@rax class_141ee39f8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee39f8; /* likely: a class, its layout is in types.h; fields used here: f0x140_32, f0x14c_32, f0x158_32, f0x164_32, f0x170_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_32, f0x194_32, f0x198_32 */

// 0x140f29da0 class_141ee39f8__vf8 (137 bytes)
// likely: the result (heuristic)
uint64_t class_141ee39f8__vf8(struct class_141ee39f8 *this)
{
    uint32_t v1;

    class_141cdaf18__vf8((struct class_141cdaf18 *)this);
    v1 = this->f0x198_32;
    if (((uint8_t)v1 & 1) != 0) {
        return v1;
    }
    this->f0x198_32 = v1 | 1;
    this->f0x140_32 = this->f0x180_32;
    this->f0x14c_32 = this->f0x184_32;
    this->f0x158_32 = this->f0x188_32;
    this->f0x164_32 = this->f0x18c_32;
    this->f0x170_32 = this->f0x190_32;
    this->f0x17c_32 = this->f0x194_32;
    return this->vt->vf58(this, 1, 0) /* likely */;
}
