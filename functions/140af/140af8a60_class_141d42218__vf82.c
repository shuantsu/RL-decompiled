/* class_141d42218::vf82 @ 0x140af8a60
 * name: class_141d42218::vf82 (vtable); C name class_141d42218__vf82
 * 161 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af8a7a sub_140b02fa0
 *   0x140af8ab7 (indirect)
 *   0x140af8ae8 sub_140ab0ba0
 * tail calls:
 *   class_141b842f8::vf82
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d42218 (slot 82, overrides class_141b842f8::vf82; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141d42218 vtable_141d42218 [code]
 *   slot 82 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 82 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_32, f0x2d0_8 */

// 0x140af8a60 class_141d42218__vf82 (161 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf82(struct class_141d42218 *this, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((this->f0x2d0_8 & 0x10) == 0) {
        if ((int32_t)this->f0x288_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1 + this->f0x280_64);
                if (v3 != NULL && a2 == 0) {
                    VCALL(v3, 38)(v3) /* likely */;
                }
                v4 = v2 + 1;
                v1 = v1 + 8;
                v2 = v4;
            } while (v2 < (int32_t)this->f0x288_32);
        }
    } else {
        sub_140b02fa0(this, 0);
    }
    if (*(uint32_u *)&g_1423c1728 == 1) {
        sub_140ab0ba0(&g_1422fc140, this);
    }
    class_141b842f8__vf82((struct class_141b842f8 *)this, a2); return;
}
