/* class_141ed9a88::vf148 @ 0x140f246b0
 * name: class_141ed9a88::vf148 (vtable); C name class_141ed9a88__vf148
 * 618 bytes, 22 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f24736 sub_1402d7bd0
 *   0x140f2475c sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed9a88 (slot 148, overrides class_141b7eaa0::vf148; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 148 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 148 of 0x141eda310 vtable_141eda310 [code]
 *   slot 148 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 148 of 0x141edb440 vtable_141edb440 [code]
 *   slot 148 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 148 of 0x141edc570 vtable_141edc570 [code]
 *   slot 148 of 0x141edce08 vtable_141edce08 [code]
 *   slot 148 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf148(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f246b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f246b0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f246b0_3) == 40, "");

struct s_140f246b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f246b0_2) == 16, "");

struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0x708_64, f0x710_32, f0x714_32 */

struct s_140f246b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f246b0_32) == 72, "");

// 0x140f246b0 class_141ed9a88__vf148 (618 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf148(struct class_141ed9a88 *this, uint64_t a2, struct s_140f246b0_2 *a3, struct s_140f246b0_3 *a4)
{
    int32_t v1, v5, v6, v7, v8, v17, v20;
    uint64_t v2, v9, v18, v22;
    void *v3, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v19, *v21, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33;
    int64_t v4;

    if (a4->f0x8_32 == 0) {
        return;
    }
    v1 = this->f0x710_32;
    if (v1 >= 1) {
        v2 = a3->f0x0_64;
        v3 = (void *)this->f0x708_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == v2) {
                if (v3 != NULL) goto L_b14;
                break;
            }
            v4 = v4 + 1;
            v3 = v3 + 128;
        } while (v4 < v1);
    }
    v5 = this->f0x714_32;
    v6 = this->f0x710_32;
    v7 = v6 + 1;
    this->f0x710_32 = v7;
    if (v7 > v5) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 128);
        this->f0x714_32 = v8;
        v9 = this->f0x708_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0x708_64 = sub_140324c10(v9, (uint32_t)(v8 << 7), 8) /* likely */;
        }
    }
    v3 = (void *)(((int64_t)v6 << 7) + this->f0x708_64);
    if (v3 != NULL) {
        *(uint128_u *)v3 = 0;
        *(uint128_u *)(v3 + 16) = 0;
        *(uint128_u *)(v3 + 32) = 0;
        *(uint128_u *)(v3 + 48) = 0;
        *(uint128_u *)(v3 + 64) = 0;
        *(uint128_u *)(v3 + 80) = 0;
        *(uint128_u *)(v3 + 96) = 0;
        *(uint128_u *)(v3 + 112) = 0;
    }
    *(uint64_u *)v3 = a3->f0x0_64;
    *(uint64_u *)(v3 + 8) = a3->f0x8_64;
    *(uint64_u *)(v3 + 16) = *(uint64_u *)(a4->f0x0_64 + 64);
L_b14:
    v10 = v3 + 120;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v11 = v3 + 72;
    *(float_u *)v11 = *(float_u *)v11 + a4->f0x10_f32;
    v12 = v3 + 76;
    *(float_u *)v12 = a4->f0x14_f32 + *(float_u *)v12;
    v13 = v3 + 80;
    *(float_u *)v13 = a4->f0x18_f32 + *(float_u *)v13;
    v14 = v3 + 84;
    *(float_u *)v14 = a4->f0x1c_f32 + *(float_u *)v14;
    v15 = v3 + 88;
    *(float_u *)v15 = a4->f0x20_f32 + *(float_u *)v15;
    v16 = v3 + 92;
    *(float_u *)v16 = a4->f0x24_f32 + *(float_u *)v16;
    if ((int32_t)a4->f0x8_32 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = v3 + 124;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            v20 = v17 + 1;
            v21 = v3 + 48;
            v22 = v18 + a4->f0x0_64;
            *(float_u *)v21 = *(float_u *)v21 + *(float_u *)v22;
            v23 = v3 + 52;
            *(float_u *)v23 = *(float_u *)(v22 + 4) + *(float_u *)v23;
            v24 = v3 + 56;
            *(float_u *)v24 = *(float_u *)(v22 + 8) + *(float_u *)v24;
            v25 = v3 + 60;
            *(float_u *)v25 = *(float_u *)(v22 + 12) + *(float_u *)v25;
            v26 = v3 + 64;
            *(float_u *)v26 = *(float_u *)(v22 + 16) + *(float_u *)v26;
            v27 = v3 + 68;
            *(float_u *)v27 = *(float_u *)(v22 + 20) + *(float_u *)v27;
            v28 = v3 + 24;
            *(float_u *)v28 = *(float_u *)(v22 + 28) + *(float_u *)v28;
            v29 = v3 + 28;
            *(float_u *)v29 = *(float_u *)(v22 + 32) + *(float_u *)v29;
            v30 = v3 + 32;
            *(float_u *)v30 = *(float_u *)(v22 + 36) + *(float_u *)v30;
            v31 = v3 + 36;
            *(float_u *)v31 = *(float_u *)(v22 + 40) + *(float_u *)v31;
            v32 = v3 + 40;
            *(float_u *)v32 = *(float_u *)(v22 + 44) + *(float_u *)v32;
            v33 = v3 + 44;
            *(float_u *)v33 = *(float_u *)(v22 + 48) + *(float_u *)v33;
            v17 = v20;
            v18 = v18 + 72;
        } while (v17 < (int32_t)a4->f0x8_32);
    }
    return;
}
