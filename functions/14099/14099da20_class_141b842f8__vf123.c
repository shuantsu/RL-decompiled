/* class_141b842f8::vf123 @ 0x14099da20
 * name: class_141b842f8::vf123 (vtable); C name class_141b842f8__vf123
 * 158 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099da41 sub_14096d4e0
 *   0x14099da85 (indirect)
 *   0x14099da9d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 123, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 123 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 123 of 0x141b84838 vtable_141b84838 [code]
 *   slot 123 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 123 of 0x141b86320 vtable_141b86320 [code]
 *   slot 123 of 0x141b86860 vtable_141b86860 [code]
 *   slot 123 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 123 of 0x141b98540 vtable_141b98540 [code]
 *   slot 123 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 123 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 123 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 123 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 123 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 123 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 123 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 123 of 0x141bace08 vtable_141bace08 [code]
 *   slot 123 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: i64@rax class_141b842f8__vf123(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14099da20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099da20_32) == 248, "");

// 0x14099da20 class_141b842f8__vf123 (158 bytes)
// likely: the result (heuristic)
uint64_t class_141b842f8__vf123(struct class_141b842f8 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_14096d4e0_0 *v1;
    struct s_14099da20_32 *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_14099da20_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            v3 = v2->f0xf4_32;
            if (v3 == 2 || v3 == 5) {
                return 0;
            }
            return 1;
        }
    }
    v4 = (void *)this->vt->vf141(this, rdx) /* likely */;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    return (uint8_t)VCALL(v4, 80)(v4) /* likely */ == 0;
}
