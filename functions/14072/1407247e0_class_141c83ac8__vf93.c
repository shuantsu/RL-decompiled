/* class_141c83ac8::vf93 @ 0x1407247e0
 * name: class_141c83ac8::vf93 (vtable); C name class_141c83ac8__vf93
 * 264 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140724804 (indirect)
 *   0x140724897 sub_140703860
 *   0x1407248a8 sub_1405e1590
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c83ac8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c83ac8 vtable_141c83ac8 [code]
 * interface:
 *   signature: void class_141c83ac8__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c83ac8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

struct s_1407247e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407247e0_2) == 124, "");

struct s_1405d8590_0; /* likely: accessed elsewhere (types.h) */

struct s_1407247e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407247e0_32) == 8, "");

// 0x1407247e0 class_141c83ac8__vf93 (264 bytes)
// likely: that there is no result (heuristic)
void class_141c83ac8__vf93(struct class_141c83ac8 *this, float a2, struct s_1407247e0_2 *a3)
{
    void *v1, *v3, *v9, *v12, *v15;
    struct s_1405d8590_0 *v2;
    int32_t v4, v11;
    uint32_t v5, v6, v8, v13, v14;
    struct s_1407247e0_32 *v7;
    int64_t v10;

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_1405d8590_0 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a3->f0x70_64;
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0xd0_32;
    if (v4 != 0) {
        if (v4 == 1) {
            v5 = *(uint32_u *)(this->f0xc8_64 + 4);
            v6 = v5 & 1;
        } else {
            v7 = (struct s_1407247e0_32 *)this->f0xc8_64;
            if (v7->f0x0_f32 >= a2) {
                v8 = *(uint32_u *)(this->f0xc8_64 + 4);
                v6 = v8 & 1;
            } else {
                v9 = (void *)v7 + ((int64_t)v4 << 3);
                if (!(a2 >= *(float_u *)(v9 - 8))) {
                    if (v4 < 2) {
                        v6 = 0;
                    } else {
                        v10 = 1;
                        v11 = 1;
                        for (;;) {
                            if (*(float_u *)((void *)v7 + (v10 << 3)) > a2) break;
                            v10 = v10 + 1;
                            if (v10 >= v4) {
                                v12 = (void *)a3->f0x70_64;
                                *(uint32_u *)v12 = *(uint32_u *)v12 & ~a3->f0x78_32;
                                goto L_b14;
                            }
                            v11 = v11 + 1;
                        }
                        v13 = *(uint32_u *)((void *)v7 + ((int64_t)v11 << 3) - 4);
                        v6 = v13 & 1;
                    }
                } else {
                    v14 = *(uint32_u *)(v9 - 4);
                    v6 = v14 & 1;
                }
            }
        }
    } else {
        v6 = (*(uint32_u *)v3 & a3->f0x78_32) != 0;
    }
    v15 = (void *)a3->f0x70_64;
    if (v6 == 0) {
        *(uint32_u *)v15 = *(uint32_u *)v15 & ~a3->f0x78_32;
    } else {
        *(uint32_u *)v15 = *(uint32_u *)v15 | a3->f0x78_32;
    }
L_b14:
    if ((uint32_t)sub_140703860(a3) == 0) {
        sub_1405e1590(v2, 0, 0);
    }
    return;
}
