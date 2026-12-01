/* class_141f24298::vf15 @ 0x1410a9600
 * name: class_141f24298::vf15 (vtable); C name class_141f24298__vf15
 * 27 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410a9810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24298 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f24298__vf15(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1410a9600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9600_32) == 1049, "");

// 0x1410a9600 class_141f24298__vf15 (27 bytes)
// likely: that there is no result (heuristic)
void class_141f24298__vf15(struct class_141f24298 *this)
{
    sub_1410a9810(this, (void *)this + 240, *(uint8_t *)(this->f0x60_64 + 1048) == 0); return;
}
