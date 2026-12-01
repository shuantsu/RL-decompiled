/* class_141f22348::vf12 @ 0x141094290
 * name: class_141f22348::vf12 (vtable); C name class_141f22348__vf12
 * 162 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410942c9 (indirect)
 *   0x1410942d2 sub_14108fba0
 *   0x141094302 sub_14108ef60
 *   0x14109431b class_141f21da8::vf12
 * tail calls:
 *   sub_14108d5b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (slot 12, overrides class_141f21da8::vf12; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141f22348 vtable_141f22348 [code]
 *   slot 12 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 12 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: void class_141f22348__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 * virtual caller (likely): class_141f22348::vf25 at 0x141093e47, through class_141f22348::vf12
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x80_64, f0x88_64 */

struct s_141094290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094290_32) == 8, "");

// 0x141094290 class_141f22348__vf12 (162 bytes)
// likely: that there is no result (heuristic)
void class_141f22348__vf12(struct class_141f22348 *this)
{
    struct s_141094290_32 *v1, *v2;
    uint64_t v3;

    this->f0x50_32 = this->f0x50_32 + 1;
    v1 = (struct s_141094290_32 *)this->f0x88_64;
    if (v1 == NULL) {
        class_141f21da8__vf12((struct class_141f21da8 *)this);
        sub_14108d5b0(this); return;
    }
    do {
        this->vt->vf36_DumpTempAllocsToFile(this) /* likely */;
        sub_14108fba0(v1);
        v2 = (struct s_141094290_32 *)this->f0x88_64;
        if (v2 == NULL) goto continue_141094302;
        v3 = v2->f0x0_64;
        if (v3 == 0) {
            this->f0x80_64 = 0;
            v3 = 0;
        }
        this->f0x88_64 = v3;
        v2->f0x0_64 = 0;
    continue_141094302:
        sub_14108ef60(v1);
        v1 = (struct s_141094290_32 *)this->f0x88_64;
    } while (v1 != NULL);
    class_141f21da8__vf12((struct class_141f21da8 *)this);
    sub_14108d5b0(this); return;
}
