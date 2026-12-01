/* sub_140828100 @ 0x140828100
 * 122 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140828133 (indirect)
 * tail calls:
 *   sub_14094c9e0
 *   (through a pointer)
 *   sub_14094bd90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 82, class_141b7f138 slot 82, class_141b7f7d0 slot 82, class_141b7fe68 slot 82, class_141b8eca0 slot 82, class_141b8f358 slot 82, class_141b8fa10 slot 82, class_141b99500 slot 82, … (250 in all)
 * vtable slots:
 *   slot 82 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 82 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 82 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 82 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 82 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 82 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 82 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 82 of 0x141b99500 vtable_141b99500 [code]
 *   slot 82 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 82 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 82 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 82 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 82 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 82 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 82 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 82 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: v128@xmm0 sub_140828100(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf110 at 0x14075d0c7, through class_141c20438::vf82
 * virtual caller (likely): class_141c20438::vf110 at 0x14075d0e3, through class_141c20438::vf82
 * virtual caller (likely): class_141c20438::vf219 at 0x14081aabd, through class_141c20438::vf82
 * virtual caller (likely): class_141c20438::vf260 at 0x1408203be, through class_141c20438::vf82
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140830e68, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141c20438::vf126 at 0x14083204a, through class_141c20438::vf82
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834298, through class_141b7eaa0::vf82
 * virtual caller (likely): class_141c20438::vf127 at 0x140835b8f, through class_141c20438::vf82
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x130_64, f0x1a0_64 */

struct s_140828100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    union { uint32_t f0x628_32; float f0x628_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828100_32) == 1580, "");

struct s_14094c9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094bd90_0; /* likely: accessed elsewhere (types.h) */

// 0x140828100 sub_140828100 (122 bytes)
// likely: the result (heuristic)
uint128_t sub_140828100(struct class_141b7eaa0 *this)
{
    void *v1;
    float v2;
    uint128_t v3;

    v1 = (void *)this->f0x1a0_64;
    if (this->f0xc9_8 != 9) {
        if (v1 == NULL) {
            return sub_14094bd90(*(uint64_u *)&g_1424ffc98);
        }
        return VCALL(v1, 82)(v1) /* likely */;
    }
    if (v1 == NULL) {
        return sub_14094c9e0(*(uint64_u *)&g_1424ffc98);
    }
    v2 = *(float_u *)(this->f0x130_64 + 1576);
    v3 = VCALL(v1, 215)(v1) /* likely */;
    return insert128(v3, as_u32(as_f32((uint32_t)v3) * v2), 0, 32);
}
