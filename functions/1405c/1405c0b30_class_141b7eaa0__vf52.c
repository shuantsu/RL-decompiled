/* class_141b7eaa0::vf52 @ 0x1405c0b30
 * name: class_141b7eaa0::vf52 (vtable); C name class_141b7eaa0__vf52
 * 53 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c0b40 sub_1403b1990
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 52, overrides sub_1403b1990; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 52 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 52 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 52 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 52 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 52 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 52 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 52 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 52 of 0x141b99500 vtable_141b99500 [code]
 *   slot 52 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 52 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 52 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 52 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 52 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 52 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 52 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 52 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf52(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c0b30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0b30_2) == 121, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32 */

// 0x1405c0b30 class_141b7eaa0__vf52 (53 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf52(struct class_141b7eaa0 *this, uint64_t a2, struct s_1405c0b30_2 *a3)
{
    sub_1403b1990(this, __noarg, a3);
    if (a3 != NULL && (a3->f0x78_8 & 0x20) != 0) {
        this->f0xf8_32 = this->f0xf8_32 | 0x200000;
    }
    return;
}
