/* class_141b86320::vf98 @ 0x140426d60
 * name: class_141b86320::vf98 (vtable); C name class_141b86320__vf98
 * 850 bytes, 25 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140426dbc sub_140656610
 *   0x140426dc8 sub_14065a6d0
 *   0x140426f82 sub_1405aa6b0
 *   0x140426fa6 sub_1406566b0
 *   0x140426fb2 sub_14065a750
 *   0x14042703e sub_140657a20
 *   0x140427093 sqrt (import)
 * structure: 17 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424fb658 g_1424fb658 read|write 8
 * class: class_141b86320 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141b86320 vtable_141b86320 [code]
 * interface:
 *   signature: void class_141b86320__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141b86320; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_140426d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140426d60_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426d60_32) == 628, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140426d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140426d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426d60_33) == 136, "");

struct s_140426d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140426d60_35 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[764];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426d60_34) == 924, "");

struct s_140426d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140426d60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426d60_35) == 136, "");

struct s_140426d60_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426d60_36) == 12, "");

// 0x140426d60 class_141b86320__vf98 (850 bytes)
// likely: that there is no result (heuristic)
void class_141b86320__vf98(struct class_141b86320 *this)
{
    struct s_140426d60_32 *v1;
    float v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v21, v22, v23, v28, v29, v30, v31, v32,
        v33;
    void *v8, *v19;
    struct s_140426d60_33 *v9;
    uint64_t v10;
    int32_t v11, v26, v27;
    struct s_140426d60_34 *v18;
    struct s_140426d60_35 *v20;
    uint32_t v24;
    struct s_140426d60_36 *v25;
    double v34;
    uint8_t local_98[28];
    uint8_t local_7c[8];

    v1 = (struct s_140426d60_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = *(ptr_u *)&g_1424fb658;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fb658 = sub_140656610(u"Engine");
            sub_14065a6d0();
            v8 = *(ptr_u *)&g_1424fb658;
            if (v8 == NULL) goto L_b9;
        }
        v9 = (struct s_140426d60_33 *)v1->f0x50_64;
        if (v9 == NULL) {
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
            goto L_b7;
        }
        while (v9 != v8) {
            v9 = (struct s_140426d60_33 *)v9->f0x80_64;
            if (v9 == NULL) {
                v2 = 0.0f;
                v3 = 0.0f;
                v4 = 0.0f;
                v5 = 0.0f;
                v6 = 0.0f;
                v7 = 0.0f;
                goto L_b7;
            }
        }
    L_b9:
        v10 = v1->f0x90_64;
        v4 = v1->f0x98_f32;
        *(uint64_u *)local_7c = v10;
        v2 = *(float_u *)&local_7c[4];
        if ((int32_t)v1->f0x270_32 < 1) {
            v3 = as_f32((uint32_t)v10);
            v5 = as_f32((uint32_t)v10);
            v6 = v4;
            v7 = v2;
        } else {
            v11 = 0;
            v12 = as_f32((uint32_t)v10);
            v13 = v2;
            v14 = v4;
            v15 = as_f32((uint32_t)v10);
            v16 = v2;
            v17 = v4;
            do {
                v18 = (struct s_140426d60_34 *)sub_1405aa6b0(v1->f0x268_64 + (int64_t)v11 * 24);
                if (v18 == NULL) goto continue_b21;
                v19 = *(ptr_u *)&g_1424fb648;
                if (v19 == NULL) {
                    *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                    sub_14065a750();
                    v19 = *(ptr_u *)&g_1424fb648;
                    if (v19 == NULL) goto L_b18;
                }
                v20 = (struct s_140426d60_35 *)v18->f0x50_64;
                if (v20 == NULL) goto continue_b21;
                while (v20 != v19) {
                    v20 = (struct s_140426d60_35 *)v20->f0x80_64;
                    if (v20 == NULL) goto continue_b21;
                }
            L_b18:
                v21 = v18->f0x90_f32;
                v12 = f32_min_x86(v12, v21);
                v22 = v18->f0x94_f32;
                v13 = f32_min_x86(v13, v22);
                v23 = v18->f0x98_f32;
                v14 = f32_min_x86(v14, v23);
                v15 = f32_max_x86(v15, v21);
                v16 = f32_max_x86(v16, v22);
                v17 = f32_max_x86(v17, v23);
                if ((int32_t)v18->f0x398_32 < 1) goto continue_b21;
                v24 = 0;
                do {
                    v25 = (struct s_140426d60_36 *)sub_140657a20(v18, local_98, v24);
                    v26 = v24 + 1;
                    v12 = f32_min_x86(v12, v25->f0x0_f32);
                    v13 = f32_min_x86(v13, v25->f0x4_f32);
                    v14 = f32_min_x86(v14, v25->f0x8_f32);
                    v15 = f32_max_x86(v15, v25->f0x0_f32);
                    v16 = f32_max_x86(v16, v25->f0x4_f32);
                    v17 = f32_max_x86(v17, v25->f0x8_f32);
                    v24 = v26;
                } while ((int32_t)v24 < (int32_t)v18->f0x398_32);
            continue_b21:
                v27 = v11 + 1;
                v11 = v27;
            } while (v11 < (int32_t)v1->f0x270_32);
            v2 = v16;
            v3 = v15;
            v4 = v17;
            v5 = v12;
            v6 = v14;
            v7 = v13;
        }
    }
L_b7:
    v28 = v5 - 64.0f;
    v29 = v6 - 64.0f;
    v30 = v7 - 64.0f;
    v31 = (v3 + 64.0f - v28) * 0.5f;
    v32 = (v2 + 64.0f - v30) * 0.5f;
    v33 = (v4 + 64.0f - v29) * 0.5f;
    this->f0xa4_f32 = v31 + v28;
    this->f0xa8_f32 = v32 + v30;
    this->f0xac_f32 = v33 + v29;
    this->f0xb0_f32 = v31;
    this->f0xb4_f32 = v32;
    this->f0xb8_f32 = v33;
    v34 = (double)(v32 * v32 + v31 * v31 + v33 * v33);
    if (0.0 > v34) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v34) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2((uint128_t)as_u64(v34)));
    return;
}
