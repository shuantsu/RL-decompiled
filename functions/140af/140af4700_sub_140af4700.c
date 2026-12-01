/* sub_140af4700 @ 0x140af4700
 * 657 bytes, 34 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af4737 sub_140b056c0
 *   0x140af478f sub_140afc690
 *   0x140af47f2 sub_140afad50
 *   0x140af48c0 sub_140afc690
 *   0x140af48e6 sub_1402d7bd0
 *   0x140af4907 sub_140324c10
 *   0x140af493b sub_140af6920
 *   0x140af4966 sub_140b056c0
 * structure: 19 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140af4700(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140af4700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_140af4700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_0) == 64, "");

struct s_140af4700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b056c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_32) == 208, "");

struct s_140b056c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140af4700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140afc690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_33) == 208, "");

struct s_140afc690_0; /* likely: accessed elsewhere (types.h) */

struct s_140af4700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_34) == 28, "");

struct s_140af4700_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_35) == 16, "");

struct s_140af4700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140af4700_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_36) == 208, "");

struct s_140af4700_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_37) == 180, "");

struct s_140af4700_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af4700_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_38) == 88, "");

struct s_140af4700_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_39) == 8, "");

struct s_140af4700_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af4700_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_40) == 88, "");

struct s_140af4700_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_41) == 8, "");

struct s_140af4700_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af4700_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_42) == 88, "");

struct s_140af4700_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_43) == 8, "");

struct s_140af4700_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af4700_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_44) == 88, "");

struct s_140af4700_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_45) == 8, "");

struct s_140af4700_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140af4700_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_46) == 88, "");

struct s_140af4700_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_47) == 8, "");

struct s_140af4700_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b056c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4700_48) == 208, "");

// 0x140af4700 sub_140af4700 (657 bytes)
// likely: that there is no result (heuristic)
void sub_140af4700(struct s_140af4700_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v5, v6, v9, v11, v12, v16, v18, v28, v29, v30, v33, v37, v38;
    int64_t v2, v21;
    uint64_t v3, v8, v10, v15, v23, v26, v27, v31, v32, v35, v36;
    uint32_t v7, v13;
    struct s_140af4700_35 *v14;
    struct s_140af4700_37 *v17;
    float v19, v22;
    void *v20, *v24, *v25;
    struct s_140af4700_34 *v34;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x20_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            sub_140b056c0(*(uint64_u *)(*(uint64_u *)(v3 + a1->f0x18_64) + 200), 0x7fffffff);
            v5 = a1->f0x20_32;
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < v5);
        v2 = (uint32_t)v5;
    }
    if (*(uint32_u *)&g_1423b8e00 == 1 && *(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if (a1->f0x8_32 != 0) {
        return;
    }
    if ((int32_t)v2 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
        v9 = 0;
        do {
            v10 = sub_140afc690(*(uint64_u *)(*(uint64_u *)(v8 + a1->f0x18_64) + 200));
            v11 = a1->f0x20_32;
            v7 = v7 + (uint32_t)v10;
            v12 = v9 + 1;
            v8 = v8 + 8;
            v9 = v12;
        } while (v9 < v11);
        v2 = (uint32_t)v11;
    }
    if (v7 <= a2) {
        return;
    }
    v13 = f32_to_i64_trunc((1.0f - a1->f0x14_f32) * (float)(int64_t)(uint64_t)v7 + (float)(int64_t)(uint64_t)a2 * a1->f0x14_f32);
    if (v13 <= v7) {
        v7 = v13 < a2 ? a2 : v13;
    }
    v14 = (struct s_140af4700_35 *)sub_140afad50(a1->f0x38_64, v2);
    if ((int32_t)a1->f0x20_32 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(*(uint64_u *)(v15 + a1->f0x18_64) + 200);
            v18 = v17->f0xb0_32;
            if (v18 < 4) {
                if (v18 < 1) {
                    v19 = 0.0f;
                    goto L_b23;
                }
                v20 = (void *)v17->f0xa8_64;
                v21 = 0;
                v22 = 0.0f;
            } else {
                v20 = (void *)v17->f0xa8_64;
                v23 = ((uint64_t)((int64_t)v18 - 4) >> 2) + 1;
                v21 = v23 << 2;
                v24 = v20 + 16;
                v22 = 0.0f;
                do {
                    v19 = v22 + *(float_u *)(*(uint64_u *)(*(uint64_u *)(v24 - 16) + 80) + 4) + *(float_u *)(*(uint64_u *)(*(uint64_u *)(v24 - 8) + 80) + 4) + *(float_u *)(*(uint64_u *)(*(uint64_u *)v24 + 80) + 4) + *(float_u *)(*(uint64_u *)(*(uint64_u *)(v24 + 8) + 80) + 4);
                    v22 = v19;
                    v24 = v24 + 32;
                    v23 = v23 - 1;
                } while (v23 != 0);
                if (v21 >= v18) goto L_b23;
            }
            v25 = v20 + (v21 << 3);
            v26 = v18 - v21;
            do {
                v19 = v22 + *(float_u *)(*(uint64_u *)(*(uint64_u *)v25 + 80) + 4);
                v25 = v25 + 8;
                v22 = v19;
                v26 = v26 - 1;
            } while (v26 != 0);
        L_b23:
            v27 = sub_140afc690(v17);
            v28 = v14->f0x8_32;
            v29 = v14->f0xc_32;
            *(float_u *)&shadow_0[4] = v19;
            *(uint32_u *)shadow_0 = v27;
            v30 = v28 + 1;
            v14->f0x8_32 = v30;
            if (v30 <= v29) goto continue_b27;
            v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 8);
            v14->f0xc_32 = v31;
            v32 = v14->f0x0_64;
            if (v32 != 0 || (int32_t)v31 >= 1) {
                v14->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
            }
        continue_b27:
            v33 = v16 + 1;
            *(uint64_u *)(v14->f0x0_64 + ((int64_t)v28 << 3)) = *(uint64_u *)shadow_0;
            v15 = v15 + 8;
            v16 = v33;
        } while (v16 < (int32_t)a1->f0x20_32);
    }
    v34 = (struct s_140af4700_34 *)a1->f0x38_64;
    sub_140af6920(v34, v7);
    if ((int32_t)v34->f0x18_32 >= 1) {
        v35 = 0;
        v36 = 0;
        v37 = 0;
        do {
            sub_140b056c0(*(uint64_u *)(*(uint64_u *)(v35 + a1->f0x18_64) + 200), *(uint32_u *)(v34->f0x10_64 + v36));
            v38 = v37 + 1;
            v35 = v35 + 8;
            v36 = v36 + 4;
            v37 = v38;
        } while (v37 < (int32_t)v34->f0x18_32);
    }
    return;
}
