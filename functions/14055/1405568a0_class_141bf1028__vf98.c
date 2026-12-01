/* class_141bf1028::vf98 @ 0x1405568a0
 * name: class_141bf1028::vf98 (vtable); C name class_141bf1028__vf98
 * 607 bytes, 18 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405568fb sub_14080af90
 *   0x140556907 sub_14080cd50
 *   0x140556a92 sub_1405aa6b0
 *   0x140556ae2 sqrt (import)
 * structure: 11 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fea00 g_1424fea00 read|write 8
 * class: class_141bf1028 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141bf1028 vtable_141bf1028 [code]
 * interface:
 *   signature: void class_141bf1028__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141bf1028; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_1405568a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405568a0_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[476];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405568a0_32) == 644, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405568a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405568a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405568a0_33) == 136, "");

struct s_1405568a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405568a0_34) == 156, "");

// 0x1405568a0 class_141bf1028__vf98 (607 bytes)
// likely: that there is no result (heuristic)
void class_141bf1028__vf98(struct class_141bf1028 *this)
{
    struct s_1405568a0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v25, v26;
    void *v8;
    struct s_1405568a0_33 *v9;
    int32_t v10, v12, v23;
    uint64_t v11;
    struct s_1405568a0_34 *v19;
    double v27;
    uint8_t local_7c[8];

    v1 = (struct s_1405568a0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = *(ptr_u *)&g_1424fea00;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fea00 = sub_14080af90(u"Engine");
            sub_14080cd50();
            v8 = *(ptr_u *)&g_1424fea00;
            if (v8 == NULL) goto L_b9;
        }
        v9 = (struct s_1405568a0_33 *)v1->f0x50_64;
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
            v9 = (struct s_1405568a0_33 *)v9->f0x80_64;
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
        v10 = v1->f0x280_32;
        if (v10 == 0) {
            v2 = 0.0f;
            v3 = 0.0f;
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
        } else {
            v11 = v1->f0x90_64;
            v6 = v1->f0x98_f32;
            *(uint64_u *)local_7c = v11;
            v4 = *(float_u *)&local_7c[4];
            if (v10 < 1) {
                v2 = as_f32((uint32_t)v11);
                v3 = as_f32((uint32_t)v11);
                v5 = v4;
                v7 = v6;
            } else {
                v12 = 0;
                v13 = as_f32((uint32_t)v11);
                v14 = v4;
                v15 = v6;
                v16 = as_f32((uint32_t)v11);
                v17 = v4;
                v18 = v6;
                do {
                    v19 = (struct s_1405568a0_34 *)sub_1405aa6b0(v1->f0x278_64 + (int64_t)v12 * 24);
                    if (v19 != NULL) {
                        v20 = v19->f0x90_f32;
                        v21 = v19->f0x94_f32;
                        v22 = v19->f0x98_f32;
                        v13 = f32_min_x86(v13, v20);
                        v14 = f32_min_x86(v14, v21);
                        v15 = f32_min_x86(v15, v22);
                        v16 = f32_max_x86(v16, v20);
                        v17 = f32_max_x86(v17, v21);
                        v18 = f32_max_x86(v18, v22);
                    }
                    v23 = v12 + 1;
                    v12 = v23;
                } while (v12 < (int32_t)v1->f0x280_32);
                v2 = v16;
                v3 = v13;
                v4 = v17;
                v5 = v14;
                v6 = v18;
                v7 = v15;
            }
        }
    }
L_b7:
    v24 = (v2 - v3) * 0.5f;
    v25 = (v4 - v5) * 0.5f;
    v26 = (v6 - v7) * 0.5f;
    this->f0xa4_f32 = v24 + v3;
    this->f0xa8_f32 = v25 + v5;
    this->f0xac_f32 = v26 + v7;
    this->f0xb0_f32 = v24;
    this->f0xb4_f32 = v25;
    this->f0xb8_f32 = v26;
    v27 = (double)(v24 * v24 + v25 * v25 + v26 * v26);
    if (0.0 > v27) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v27) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2((uint128_t)as_u64(v27)));
    return;
}
