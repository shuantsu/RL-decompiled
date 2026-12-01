/* class_141b8e7e0::vf106 @ 0x1404d1580
 * name: class_141b8e7e0::vf106 (vtable); C name class_141b8e7e0__vf106
 * 301 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d15f6 (indirect)
 *   0x1404d161f sub_14039fd60
 *   0x1404d1654 sub_1404fa880
 *   0x1404d165b sub_140505450
 *   0x1404d1683 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 106, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 106 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 106 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fa880_0; /* likely: accessed elsewhere (types.h) */

struct s_140505450_1; /* likely: accessed elsewhere (types.h) */

struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

// 0x1404d1580 class_141b8e7e0__vf106 (301 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf106(struct class_141b8e7e0 *this, struct s_140505450_1 *a2, struct s_1404fa880_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    int32_t v3, v5, v7, v11, v13;
    uint64_t v4, v8, v9, v10;
    void *v6, *v12;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    *(uint128_u *)a2 = *(uint128_u *)(*(uint64_u *)((void *)this + ((int64_t)v3 << 3) + 2032) + 152);
    if ((int32_t)this->f0x840_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + this->f0x838_64);
            if (v6 != NULL) {
                VCALL(v6, 98)(v6) /* likely */;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)this->f0x840_32);
    }
    v8 = sub_14039fd60();
    v9 = a4;
    if (((uint32_t)v8 & 0x3fffe) != 0) {
        sub_140505450(a3, a2, v9, (uint32_t)v3);
    } else {
        sub_1404fa880(a3, a2, v9, (uint32_t)v3, v1, v2) /* likely */;
    }
    if ((int32_t)this->f0x840_32 < 1) {
        return;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v10 + this->f0x838_64);
        if (v12 != NULL) {
            VCALL(v12, 99)(v12) /* likely */;
        }
        v13 = v11 + 1;
        v10 = v10 + 8;
        v11 = v13;
    } while (v11 < (int32_t)this->f0x840_32);
    return;
}
