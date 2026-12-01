/* class_141cd0958::vf105 @ 0x14086afe0
 * name: class_141cd0958::vf105 (vtable); C name class_141cd0958__vf105
 * 897 bytes, 50 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086b0a2 sqrt (import)
 *   0x14086b0da sub_1405b7ea0
 *   0x14086b0e6 sub_1405bb890
 *   0x14086b13f sub_1402d7bd0
 *   0x14086b165 sub_140324c10
 *   0x14086b193 class_141cccf48::vf105
 *   0x14086b1a9 sub_140324820
 *   0x14086b269 class_141cccf48::vf105
 *   0x14086b293 sub_140853a60
 *   0x14086b305 sqrt (import)
 *   0x14086b339 sub_140324820
 * structure: 32 ifs, 0 switches, 7 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb17b0 u"Distance"
 * globals:
 *   0x1424f7eb0 g_1424f7eb0 read|write 8
 * class: class_141cd0958 (slot 105, overrides class_141cccf48::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141cd0958 vtable_141cd0958 [code]
 * interface:
 *   signature: i32@rax class_141cd0958__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086afe0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086afe0_34 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086afe0_2) == 156, "");

struct s_14086afe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086afe0_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086afe0_1) == 156, "");

struct class_141cd0958; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x1a0_64, f0x1a8_32, f0x1b0_64, f0x1b8_32 */

struct s_14086afe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086afe0_32) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14086afe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086afe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086afe0_33) == 136, "");

struct s_14086afe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086afe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086afe0_34) == 136, "");

// 0x14086afe0 class_141cd0958__vf105 (897 bytes)
// likely: the result (heuristic)
int32_t class_141cd0958__vf105(struct class_141cd0958 *this, struct s_14086afe0_1 *a2, struct s_14086afe0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14086afe0_32 *v1;
    uint32_t v2, v13, v16, v27;
    int32_t v3, v17, v22, v29;
    void *v4, *v14, *v18, *v20, *v23, *v25, *v28, *v38;
    int64_t v5, v19, v24;
    float v6, v7, v8, v9, v10, v31, v32, v33, v34, v35;
    uint128_t v11, v36, v37;
    double v12;
    struct s_14086afe0_33 *v15;
    struct s_14086afe0_34 *v21, *v26;
    bool v30;
    uint64_t v39, v40, v41, v42, v43, v44;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (struct s_14086afe0_32 *)a5;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_32;
        if (v3 < 1) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x0_64;
            v5 = 0;
            while (*(uint32_u *)v4 != 1) {
                v5 = v5 + 1;
                if (v5 >= v3) {
                    v2 = 0;
                    goto L_b7;
                }
                v4 = v4 + 4;
            }
            v2 = 1;
        }
    }
L_b7:
    v6 = a2->f0x98_f32 - a3->f0x98_f32;
    v7 = a2->f0x94_f32 - a3->f0x94_f32;
    v8 = a2->f0x90_f32 - a3->f0x90_f32;
    v9 = v6 * v6;
    v10 = v8 * v8 + v7 * v7 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = as_f64((uint64_t)sqrt(v11, v10, v9) /* likely */);
    } else {
        v12 = as_f64((uint64_t)v_fsqrt64x2(v11));
    }
    v13 = a6;
    if (!(this->f0x184_f32 >= (float)v12)) {
        v14 = *(ptr_u *)&g_1424f7eb0;
        if (v14 == NULL) {
            *(uint64_u *)&g_1424f7eb0 = sub_1405b7ea0(u"Engine");
            sub_1405bb890();
            v14 = *(ptr_u *)&g_1424f7eb0;
            if (v14 == NULL) goto L_b23;
        }
        v15 = (struct s_14086afe0_33 *)a2->f0x50_64;
        if (v15 == NULL) {
            v16 = 0;
            goto L_b16;
        }
        while (v15 != v14) {
            v15 = (struct s_14086afe0_33 *)v15->f0x80_64;
            if (v15 == NULL) {
                v16 = 0;
                goto L_b16;
            }
        }
    }
L_b23:
    v17 = this->f0x1b8_32;
    if (v17 >= 1) {
        v18 = (void *)this->f0x1b0_64;
        v19 = 0;
        do {
            v20 = *(ptr_u *)v18;
            if (v20 == NULL) {
                v16 = 0;
                goto L_b16;
            }
            v21 = (struct s_14086afe0_34 *)a3->f0x50_64;
            if (v21 == NULL) goto continue_14086b1fa;
            do {
                if (v21 == v20) {
                    v16 = 0;
                    goto L_b16;
                }
                v21 = (struct s_14086afe0_34 *)v21->f0x80_64;
            } while (v21 != NULL);
        continue_14086b1fa:
            v19 = v19 + 1;
            v18 = v18 + 8;
        } while (v19 < v17);
    }
    v22 = this->f0x1a8_32;
    if (v22 >= 1) {
        v23 = (void *)this->f0x1a0_64;
        v24 = 0;
        for (;;) {
            v25 = *(ptr_u *)v23;
            if (v25 == NULL) break;
            v26 = (struct s_14086afe0_34 *)a3->f0x50_64;
            if (v26 == NULL) goto continue_14086b242;
            do {
                if (v26 == v25) goto break_14086b253;
                v26 = (struct s_14086afe0_34 *)v26->f0x80_64;
            } while (v26 != NULL);
        continue_14086b242:
            v24 = v24 + 1;
            if (v24 >= v22) {
                v16 = 0;
                goto L_b16;
            }
            v23 = v23 + 8;
        }
    }
break_14086b253:
    v27 = (uint32_t)class_141cccf48__vf105((struct class_141cccf48 *)this, a2, a3, a4, v1, v13);
    if (v27 != 0) {
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140853a60(this, &local_38, u"Distance");
        v28 = (void *)local_38;
        v29 = *(uint32_u *)local_30;
        v30 = v29 < 1;
        if (!v30) {
            v31 = a3->f0x98_f32 - a2->f0x98_f32;
            v32 = a3->f0x94_f32 - a2->f0x94_f32;
            v33 = a3->f0x90_f32 - a2->f0x90_f32;
            v34 = v31 * v31;
            v35 = v33 * v33 + v32 * v32 + v34;
            v36 = v_fconvert32to64x2((uint64_t)as_u32(v35));
            if (0.0 > as_f64((uint64_t)v36)) {
                v37 = sqrt(v36, v35, v34) /* likely */;
            } else {
                v37 = v_fsqrt64x2(v36);
            }
            if (!v30) {
                v38 = v28;
                v39 = (uint32_t)v29;
                do {
                    *(float_u *)*(uint64_u *)v38 = (float)as_f64((uint64_t)v37);
                    v38 = v38 + 8;
                    v39 = v39 - 1;
                } while (v39 != 0);
            }
        }
        if (v28 == NULL) {
            v16 = v27;
            return v16;
        }
        sub_140324820(v28) /* likely */;
        v16 = v27;
        return v16;
    }
    v16 = v27;
L_b16:
    if (v2 == 0) {
        return v16;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 1;
    v40 = sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_30[4] = v40;
    v41 = local_38;
    if (v41 != 0 || (int32_t)v40 >= 1) {
        v42 = sub_140324c10(v41, (uint32_t)(v40 << 2), 8) /* likely */;
        local_38 = v42;
    } else {
        v42 = 0;
    }
    *(uint32_u *)v42 = 1;
    v43 = class_141cccf48__vf105((struct class_141cccf48 *)this, a2, a3, a4, &local_38, v13);
    *(uint64_u *)local_30 = 0;
    v44 = local_38;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
    }
    return v43;
}
