/* class_141d5df70::vf188 @ 0x140b75a40
 * name: class_141d5df70::vf188 (vtable); C name class_141d5df70__vf188
 * 262 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b75a50 sub_14054d3e0
 *   0x140b75a58 class_141b7eaa0::vf188
 *   0x140b75a82 sub_1405d8450
 *   0x140b75b06 sub_1405d8450
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 188, overrides class_141b7eaa0::vf188) [likely]
 * vtable slots:
 *   slot 188 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf188(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf9 at 0x1405ad43c, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141b7eaa0::vf17 at 0x1405c3d48, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b8083e, through class_141d5df70::vf188
 * virtual caller (likely): class_141d5df70::vf17 at 0x140b81f7e, through class_141d5df70::vf188
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_32, f0x2c0_64, f0x2c8_32 */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140b75a40 class_141d5df70__vf188 (262 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf188(struct class_141d5df70 *this)
{
    uint64_t v1, v7, v9;
    int32_t v2, v4;
    struct s_1405d8450_0 *v3;
    uint32_t v5, v8, v11, v13, v14, v15;
    void *v6, *v10;
    struct s_1405d8450_0 *v12;

    sub_14054d3e0();
    class_141b7eaa0__vf188((struct class_141b7eaa0 *)this);
    if ((int32_t)this->f0x2c8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2c0_64);
            if (v3 != NULL) {
                sub_1405d8450(v3, 0) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2c8_32);
    }
    if (this->f0x2a8_32 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)this->f0x2a0_64;
        v7 = (int64_t)(int32_t)v5 * 40;
        if (*(uint32_u *)(v6 + v7 + 24) == 0) goto continue_b15;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v6 + v7 + 16) + (int64_t)(int32_t)v8 * 48;
            v10 = (void *)(v9 + 40);
            if (*(uint32_u *)v10 == 0) goto continue_b14;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(*(uint64_u *)(v9 + 32) + (int64_t)(int32_t)v11 * 24);
                if (v12 != NULL) {
                    sub_1405d8450(v12, 0) /* likely */;
                }
                v13 = v11 + 1;
                v11 = v13;
            } while (v11 < *(uint32_u *)v10);
        continue_b14:
            v6 = (void *)this->f0x2a0_64;
            v14 = v8 + 1;
            v8 = v14;
        } while (v8 < *(uint32_u *)(v6 + v7 + 24));
    continue_b15:
        v15 = v5 + 1;
        v5 = v15;
    } while (v5 < this->f0x2a8_32);
    return;
}
