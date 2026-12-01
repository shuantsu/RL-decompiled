/* class_141d5a4d0::vf188 @ 0x140b69dc0
 * name: class_141d5a4d0::vf188 (vtable); C name class_141d5a4d0__vf188
 * 181 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b69dd2 sub_14054d3e0
 *   0x140b69dda class_141b7eaa0::vf188
 *   0x140b69e12 sub_1405d8450
 *   0x140b69e52 sub_1405d8450
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5a4d0 (slot 188, overrides class_141b7eaa0::vf188; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 188 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 188 of 0x141d5ab70 vtable_141d5ab70 [code]
 * interface:
 *   signature: void class_141d5a4d0__vf188(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf9 at 0x1405ad43c, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141b7eaa0::vf17 at 0x1405c3d48, through class_141b7eaa0::vf188
 */
struct class_141d5a4d0; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2b0_64, f0x2b8_32 */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140b69dc0 class_141d5a4d0__vf188 (181 bytes)
// likely: that there is no result (heuristic)
void class_141d5a4d0__vf188(struct class_141d5a4d0 *this)
{
    uint64_t v1, v5;
    int32_t v2, v4, v6, v8;
    struct s_1405d8450_0 *v3;
    struct s_1405d8450_0 *v7;

    sub_14054d3e0();
    class_141b7eaa0__vf188((struct class_141b7eaa0 *)this);
    if ((int32_t)this->f0x2a8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2a0_64);
            if (v3 != NULL) {
                sub_1405d8450(v3, 0) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2a8_32);
    }
    if ((int32_t)this->f0x2b8_32 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + this->f0x2b0_64);
        if (v7 != NULL) {
            sub_1405d8450(v7, 0) /* likely */;
        }
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < (int32_t)this->f0x2b8_32);
    return;
}
