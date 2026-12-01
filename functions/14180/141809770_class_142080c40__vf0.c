/* class_142080c40::vf0 @ 0x141809770
 * name: class_142080c40::vf0 (vtable); C name class_142080c40__vf0
 * 83 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809784 sub_141864c90
 *   0x141809790 sub_141865fd0
 *   0x14180979c sub_141865fd0
 *   0x1418097a7 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080c40 (slot 0, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 0 of 0x142080c40 vtable_142080c40 [code]
 *   slot 0 of 0x1420a1288 vtable_1420a1288 [code]
 * interface:
 *   signature: void class_142080c40__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141809770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809770_32) == 24, "");

struct s_141865fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141809770 class_142080c40__vf0 (83 bytes)
// likely: that there is no result (heuristic)
void class_142080c40__vf0(struct class_142080c40 *this)
{
    sub_141864c90(*(uint64_u *)(this->f0x8_64 + 16), this);
    sub_141865fd0(this->f0x8_64, this);
    sub_141865fd0(this->f0x10_64, this);
    if ((uint8_t)this->vt->vf2__purecall(this) /* likely */ == 0) {
        return;
    }
    this->vt->vf5_DumpTempAllocsToFile(this) /* likely */; return;
}
