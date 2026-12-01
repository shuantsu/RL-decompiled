/* class_1420a1288::vf1 @ 0x1418f5400
 * name: class_1420a1288::vf1 (vtable); C name class_1420a1288__vf1
 * 129 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f541c sub_1418c7260
 *   0x1418f5431 sub_141866170
 *   0x1418f543d sub_141866170
 *   0x1418f544d sub_141864d80
 *   0x1418f5458 (indirect)
 *   0x1418f5465 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a1288 (slot 1, overrides class_142080c40::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a1288 vtable_1420a1288 [code]
 * interface:
 *   signature: void class_1420a1288__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x32_8, f0x32_16 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1418f5400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f5400_32) == 24, "");

struct s_141866170_0; /* likely: accessed elsewhere (types.h) */

// 0x1418f5400 class_1420a1288__vf1 (129 bytes)
// likely: that there is no result (heuristic)
void class_1420a1288__vf1(struct class_1420a1288 *this)
{
    if (((this->f0x32_8 >> 4) & 1) != 0) {
        sub_1418c7260((void *)this + 40);
        this->f0x32_16 = this->f0x32_16 & 0xffef;
    }
    sub_141866170(this->f0x8_64, this);
    sub_141866170(this->f0x10_64, this);
    sub_141864d80(*(uint64_u *)(this->f0x8_64 + 16), this);
    if ((uint8_t)this->vt->vf2__purecall(this) /* likely */ != 0) {
        this->vt->vf6_DumpTempAllocsToFile(this) /* likely */;
    }
    this->vt->vf3(this, 1) /* likely */; return;
}
