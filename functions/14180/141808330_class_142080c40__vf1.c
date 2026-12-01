/* class_142080c40::vf1 @ 0x141808330
 * name: class_142080c40::vf1 (vtable); C name class_142080c40__vf1
 * 83 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141808340 sub_141866170
 *   0x14180834c sub_141866170
 *   0x14180835c sub_141864d80
 *   0x141808367 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080c40 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142080c40 vtable_142080c40 [code]
 * interface:
 *   signature: void class_142080c40__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141808330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141808330_32) == 24, "");

struct s_141866170_0; /* likely: accessed elsewhere (types.h) */

// 0x141808330 class_142080c40__vf1 (83 bytes)
// likely: that there is no result (heuristic)
void class_142080c40__vf1(struct class_142080c40 *this)
{
    sub_141866170(this->f0x8_64, this);
    sub_141866170(this->f0x10_64, this);
    sub_141864d80(*(uint64_u *)(this->f0x8_64 + 16), this);
    if ((uint8_t)this->vt->vf2__purecall(this) /* likely */ == 0) {
        return;
    }
    this->vt->vf6_DumpTempAllocsToFile(this) /* likely */; return;
}
