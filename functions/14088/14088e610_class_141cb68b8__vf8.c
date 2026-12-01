/* class_141cb68b8::vf8 @ 0x14088e610
 * name: class_141cb68b8::vf8 (vtable); C name class_141cb68b8__vf8
 * 117 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e624 sub_140853020
 *   0x14088e634 sub_14086d930
 *   0x14088e651 sub_1405c1700
 *   0x14088e65c (indirect)
 *   0x14088e668 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb68b8 (slot 8, overrides sub_14088e6b0) [likely]
 * vtable slots:
 *   slot 8 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: i64@rax class_141cb68b8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb68b8; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x280_64 */

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

struct s_14088e610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e610_32) == 280, "");

// 0x14088e610 class_141cb68b8__vf8 (117 bytes)
// likely: the result (heuristic)
uint64_t class_141cb68b8__vf8(struct class_141cb68b8 *this)
{
    struct s_14088e610_32 *v1;

    v1 = (struct s_14088e610_32 *)sub_140853020(this->f0x268_64);
    if (v1 != NULL) {
        v1->f0x100_64 = sub_14086d930(this);
        v1->f0x110_64 = this->f0x280_64;
    }
    sub_1405c1700((struct class_141b7eaa0 *)this);
    this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
    this->vt->vf212(this) /* likely */;
    return this->vt->vf211_DumpTempAllocsToFile(this) /* likely */;
}
