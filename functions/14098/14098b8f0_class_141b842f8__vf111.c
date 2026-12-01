/* class_141b842f8::vf111 @ 0x14098b8f0
 * name: class_141b842f8::vf111 (vtable); C name class_141b842f8__vf111
 * 663 bytes, 27 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098b92e sub_14096d4e0
 *   0x14098ba6e sub_1402b1bb0
 *   0x14098ba78 sub_1402718d0
 *   0x14098ba90 (indirect)
 *   0x14098baaf (indirect)
 *   0x14098bacb (indirect)
 *   0x14098bade sub_140983f60
 *   0x14098bae6 sub_1403728b0
 *   0x14098bb0c sub_1409862f0
 *   0x14098bb1b sub_140983f60
 *   0x14098bb52 (indirect)
 *   0x14098bb63 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141b842f8 (slot 111, introduced; also inherited by 52 classes)
 * vtable slots:
 *   slot 111 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 111 of 0x141b84838 vtable_141b84838 [code]
 *   slot 111 of 0x141b86320 vtable_141b86320 [code]
 *   slot 111 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 111 of 0x141b98540 vtable_141b98540 [code]
 *   slot 111 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 111 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 111 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 111 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 111 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 111 of 0x141baf820 vtable_141baf820 [code]
 *   slot 111 of 0x141be0240 vtable_141be0240 [code]
 *   slot 111 of 0x141be0780 vtable_141be0780 [code]
 *   slot 111 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 111 of 0x141be5128 vtable_141be5128 [code]
 *   slot 111 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: void class_141b842f8__vf111(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14098b8f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b8f0_2) == 12, "");

struct s_14098b8f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b8f0_1) == 12, "");

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14098b8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[308];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b8f0_32) == 388, "");

// 0x14098b8f0 class_141b842f8__vf111 (663 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b842f8__vf111(struct class_141b842f8 *this, struct s_14098b8f0_1 *a2, struct s_14098b8f0_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_14096d4e0_0 *v1;
    struct s_14098b8f0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v19, v20;
    uint128_t v11, v14, v15, v16;
    uint32_t v17;
    uint64_t v18, v22, v23;
    void *v21;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        v2 = (struct s_14098b8f0_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v2 != NULL) {
            v3 = a2->f0x0_f32;
            v4 = a2->f0x4_f32;
            v5 = a2->f0x8_f32 * 0.02f;
            local_4c = 0;
            v6 = v3 * 0.02f;
            v7 = v4 * 0.02f;
            v8 = a3->f0x0_f32;
            local_50 = as_u32(v5);
            local_58 = as_u32(v6);
            local_54 = as_u32(v7);
            if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
                v9 = a3->f0x4_f32;
                if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
                    v10 = a3->f0x8_f32;
                    if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
                        v11 = 0;
                        goto L_b10;
                    }
                }
            }
            v12 = a3->f0x4_f32;
            v13 = a3->f0x8_f32;
            *(uint32_u *)&local_48[12] = 0;
            v14 = insert128(*(uint128_u *)local_48, as_u32(v8 * 0.02f - v2->f0x40_f32), 0, 32);
            v15 = insert128(v_shuffle32x4(v14, v14, 1, 0, 6, 7), as_u32(v12 * 0.02f - v2->f0x44_f32), 0, 32);
            v16 = insert128(v_shuffle32x4(v15, v15, 2, 1, 4, 7), as_u32(v13 * 0.02f - v2->f0x48_f32), 0, 32);
            v11 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            *(uint128_u *)local_48 = v11;
        L_b10:
            v17 = a5;
            local_38 = v11;
            if (v17 == 0) {
                v18 = (uint64_t)&local_58;
            } else {
                v19 = v2->f0x180_f32;
                if (!(v19 > 0.0f)) {
                    v18 = (uint64_t)&local_58;
                } else {
                    v20 = 1.0f / v19;
                    *(uint32_u *)&local_48[12] = 0;
                    *(float_u *)local_48 = v20 * v6;
                    *(float_u *)&local_48[4] = v20 * v7;
                    *(float_u *)&local_48[8] = v20 * v5;
                    v18 = (uint64_t)local_48;
                }
            }
            sub_1402b1bb0(v2, v18, &local_38);
            sub_1402718d0(v2, 0);
            return;
        }
    }
    v21 = (void *)this->vt->vf141(this, a4) /* likely */;
    if (v21 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v21, 29)(v21) /* likely */ == 0) {
        return;
    }
    if ((uint8_t)VCALL(v21, 91)(v21, 128) /* likely */ != 0) {
        return;
    }
    sub_140983f60(&local_58, a2);
    if ((uint32_t)sub_1403728b0(a3) == 0) {
        sub_140983f60(local_48, a3);
        v22 = *(uint64_u *)(*(uint64_u *)v21 + 544);
        if (a5 != 0) {
            v23 = 2;
        } else {
            v23 = 1;
        }
        ((fn_t)v22)(v21, &local_58, local_48, v23, 1) /* likely */;
    } else {
        sub_1409862f0(v21, &local_58, (uint32_t)(a5 != 0) + 1, 1) /* likely */;
    }
    VCALL(v21, 87)(v21, 0.39999998f) /* likely */;
    return;
}
