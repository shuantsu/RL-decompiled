/* class_141d35478::vf108 @ 0x140acd030
 * name: class_141d35478::vf108 (vtable); C name class_141d35478__vf108
 * 1172 bytes, 40 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acd1ac sub_1402d7bd0
 *   0x140acd1cb sub_140324c10
 *   0x140acd1f8 sub_1402db2a0
 *   0x140acd22d (indirect)
 *   0x140acd27c sub_140abdb50
 *   0x140acd2f2 sub_140381880
 *   0x140acd3d3 sub_14094ce20
 *   0x140acd438 sub_14094ce20
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d35478 (slot 108, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 108 of 0x141d35478 vtable_141d35478 [code]
 *   slot 108 of 0x141e6ef18 vtable_141e6ef18 [code]
 * interface:
 *   signature: void class_141d35478__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d35478::vf78 at 0x140aca8a3, through class_141d35478::vf108
 */
struct class_141d35478; /* likely: a class, its layout is in types.h; fields used here: f0x71_8, f0x88_32, f0x90_8, f0xa8_32 */

struct s_140acd030_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140acd030_36 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acd030_34 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[156];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_2) == 460, "");

struct s_140acd030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140abdb50_2 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_1) == 60, "");

struct s_140acd030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140acd030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_32) == 16, "");

struct s_140abdb50_2; /* likely: accessed elsewhere (types.h) */

struct s_140acd030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_33) == 12, "");

struct s_140acd030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acd030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_34) == 112, "");

struct s_140acd030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_35) == 129, "");

struct s_140acd030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acd030_36) == 252, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140acd030 class_141d35478__vf108 (1172 bytes)
// likely: that there is no result (heuristic)
void class_141d35478__vf108(struct class_141d35478 *this, struct s_140acd030_1 *a2, struct s_140acd030_2 *a3, int32_t a4)
{
    uint8_t v1, v7, v8;
    int32_t v2, v4, v11, v13, v14, v15, v21, v23;
    uint32_t v3, v17, v19, v22;
    float v5, v20, v28, v34, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v49, v51;
    void *v6, *v10, *v12, *v18, *v32, *v35, *v47, *v48, *v50;
    uint64_t v9, v16, v27, v29, v30, v42;
    struct s_140acd030_32 *v24;
    struct s_140acd030_2 *v25;
    bool v26;
    struct s_140acd030_33 *v31;
    struct s_140acd030_36 *v33;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x71_8;
    if (v1 != 0) {
        if (v1 != 1) {
            v2 = a2->f0xc_32;
            if (*(uint32_u *)((void *)a2 + ((int64_t)v2 << 4) + 24) == 0) {
                a2->f0xc_32 = v2 == 0;
            }
            v3 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v3;
            v4 = a2->f0xc_32;
            shadow_0 = (v3 & 0x7fffff) | 0x3f800000;
            v5 = as_f32(shadow_0);
            v6 = (void *)a2 + ((int64_t)v4 << 4);
            v7 = f32_to_i32_trunc((v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v5)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v6 + 24))));
            if (a2->f0x18_32 == 0) {
                return;
            }
            v8 = *(uint8_t *)(v7 + *(uint64_u *)(v6 + 16));
            v9 = (v4 == 0 ? (uint32_t)32 : 16) + (uint64_t)a2;
            v10 = (void *)(v9 + 8);
            v11 = *(uint32_u *)v10;
            v12 = (void *)(v9 + 12);
            v13 = *(uint32_u *)v12;
            v14 = v11 + 1;
            *(uint32_u *)v10 = v14;
            if (v14 > v13) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 1);
                *(uint32_u *)v12 = v15;
                v16 = *(uint64_u *)v9;
                if (v16 != 0 || v15 >= 1) {
                    *(uint64_u *)v9 = sub_140324c10(v16, (uint32_t)v15, 8) /* likely */;
                }
            }
            *(uint8_t *)(v11 + *(uint64_u *)v9) = v8;
            sub_1402db2a0((void *)a2 + (((int64_t)(int32_t)a2->f0xc_32 + 1) << 4), v7, 1, 1);
            v17 = v8;
            v18 = (void *)this + 136;
        } else {
            v19 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v19;
            shadow_0 = (v19 & 0x7fffff) | 0x3f800000;
            v20 = as_f32(shadow_0);
            v21 = f32_to_i32_trunc((v20 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v20)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0x88_32 - 1))));
            a2->f0x8_32 = v21;
            v17 = v21;
            v18 = (void *)this + 136;
        }
    } else {
        v22 = a2->f0x8_32;
        v23 = v22 + 1;
        a2->f0x8_32 = v23;
        if (v23 < (int32_t)this->f0x88_32) {
            v17 = v22;
            v18 = (void *)this + 136;
        } else {
            a2->f0x8_32 = 0;
            v17 = v22;
            v18 = (void *)this + 136;
        }
    }
    if (v17 == -1 || (int32_t)v17 >= *(int32_u *)v18) {
        return;
    }
    if ((this->f0x90_8 & 2) != 0 && a3 != NULL) {
        v24 = (struct s_140acd030_32 *)VCALL(a3, 1)(a3) /* likely */;
        while (v24 != NULL) {
            if ((void *)v24 == &g_1422fbfd0) {
                v25 = a3;
                goto L_b22;
            }
            v24 = (struct s_140acd030_32 *)v24->f0x8_64;
        }
    }
    v25 = NULL;
L_b22:
    v26 = v25 == NULL;
    if ((uint32_t)sub_140abdb50(this, a3, a2->f0x0_64, v17, local_98, v26 ? 0 : (uint64_t)local_78) != 1) {
        return;
    }
    v27 = *(uint64_u *)local_98;
    v28 = as_f32(local_90);
    v29 = *(uint16_u *)(a3->f0x60_64 + ((int64_t)(int32_t)a3->f0x124_32 << 1)) * a3->f0x120_32 + a3->f0x58_64;
    *(uint32_u *)(a4 + v29) = v17;
    *(uint64_u *)(v29 + 16) = v27;
    *(float_u *)(v29 + 24) = v28;
    if (!v26 && v25->f0x1c4_32 == 1) {
        v30 = (int32_t)v25->f0x1c8_32 + v29;
        v31 = (struct s_140acd030_33 *)sub_140381880(local_78, local_88);
        *(uint64_u *)v30 = v31->f0x0_64;
        v32 = (void *)(v30 + 8);
        *(uint32_u *)v32 = v31->f0x8_32;
        if ((*(uint8_t *)(*(uint64_u *)(a3->f0x20_64 + 104) + 128) & 4) != 0) {
            v33 = (struct s_140acd030_36 *)a3->f0x10_64;
            v34 = *(float_u *)v30;
            v35 = (void *)(v30 + 4);
            v36 = *(float_u *)v35;
            v37 = *(float_u *)v32;
            v38 = v36 * v33->f0xe4_f32 + v34 * v33->f0xe0_f32 + v37 * v33->f0xe8_f32;
            v39 = v36 * v33->f0xf4_f32 + v34 * v33->f0xf0_f32 + v37 * v33->f0xf8_f32;
            *(float_u *)v30 = v36 * v33->f0xd4_f32 + v34 * v33->f0xd0_f32 + v37 * v33->f0xd8_f32;
            *(float_u *)v35 = v38;
            *(float_u *)v32 = v39;
        }
    }
    if ((this->f0x90_8 & 4) == 0) {
        return;
    }
    v40 = this->f0xa8_f32;
    v41 = as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98));
    if ((f32_unordered(v40, v41) || f32_lessgreater(v40, v41)) && (int32_t)v17 >= 0 && (int32_t)v17 < (int32_t)a2->f0x38_32) {
        v42 = a2->f0x30_64 + (int64_t)(int32_t)v17 * 12;
        v43 = *(float_u *)local_98 - *(float_u *)v42;
        v44 = *(float_u *)&local_98[4] - *(float_u *)(v42 + 4);
        v45 = v28 - *(float_u *)(v42 + 8);
        v46 = 1.0f / (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v40);
        v47 = (void *)(v29 + 36);
        v48 = (void *)(v29 + 40);
        v49 = v45 * v46 + *(float_u *)v48;
        v50 = (void *)(v29 + 32);
        v51 = v43 * v46 + *(float_u *)v50;
        *(float_u *)v47 = v44 * v46 + *(float_u *)v47;
        *(float_u *)v48 = v49;
        *(float_u *)v50 = v51;
    }
    return;
}
