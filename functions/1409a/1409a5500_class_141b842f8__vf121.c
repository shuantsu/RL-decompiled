/* class_141b842f8::vf121 @ 0x1409a5500
 * name: class_141b842f8::vf121 (vtable); C name class_141b842f8__vf121
 * 117 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a5521 sub_14096d4e0
 *   0x1409a5548 (indirect)
 *   0x1409a5568 (indirect)
 * tail calls:
 *   sub_1402718d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b842f8 (slot 121, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 121 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 121 of 0x141b84838 vtable_141b84838 [code]
 *   slot 121 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 121 of 0x141b86320 vtable_141b86320 [code]
 *   slot 121 of 0x141b86860 vtable_141b86860 [code]
 *   slot 121 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 121 of 0x141b98540 vtable_141b98540 [code]
 *   slot 121 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 121 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 121 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 121 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 121 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 121 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 121 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 121 of 0x141bace08 vtable_141bace08 [code]
 *   slot 121 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf121(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402718d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a5500 class_141b842f8__vf121 (117 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf121(struct class_141b842f8 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_14096d4e0_0 *v1;
    struct s_1402718d0_0 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_1402718d0_0 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            sub_1402718d0(v2, 0); return;
        }
    }
    v3 = (void *)this->vt->vf141(this, rdx) /* likely */;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 696);
        ((fn_t)v4)(v3, v4) /* likely */;
    }
    return;
}
