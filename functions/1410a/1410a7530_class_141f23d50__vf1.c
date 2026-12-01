/* class_141f23d50::vf1 @ 0x1410a7530
 * name: class_141f23d50::vf1 (vtable); C name class_141f23d50__vf1
 * 26 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141f23c00::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23d50 (slot 1, overrides class_141f23c00::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 1 of 0x141f24178 vtable_141f24178 [code]
 *   slot 1 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: i64@rax class_141f23d50__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23b68::vf5 at 0x1410a3f3b, through class_141f24298::vf1
 */
struct s_1410a7530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64; /* struct s_1410a7530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7530_1) == 20, "");

struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32 */

struct s_1410a7530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7530_32) == 32, "");

// 0x1410a7530 class_141f23d50__vf1 (26 bytes)
// likely: the result (heuristic)
uint64_t class_141f23d50__vf1(struct class_141f23d50 *this, struct s_1410a7530_1 *a2)
{
    struct s_1410a7530_32 *v1;

    v1 = (struct s_1410a7530_32 *)a2->f0xc_64;
    if (v1 != NULL) {
        this->f0xa8_32 = v1->f0x1c_32;
    }
    return class_141f23c00__vf1((struct class_141f23c00 *)this, a2, 1);
}
