/* class_141eb7dc8::vf214 @ 0x140f6cc50
 * name: class_141eb7dc8::vf214 (vtable); C name class_141eb7dc8__vf214
 * 1276 bytes, 44 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6ce3c sqrt (import)
 *   0x140f6ce78 sqrt (import)
 *   0x140f6ceb4 sqrt (import)
 *   0x140f6ceee sqrt (import)
 *   0x140f6cfe5 sqrt (import)
 *   0x140f6d04b (indirect)
 *   0x140f6d070 sub_140536080
 *   0x140f6d091 (indirect)
 *   0x140f6d0a7 (indirect)
 *   0x140f6d0cf (indirect)
 *   0x140f6d0f0 sub_140536080
 *   0x140f6d111 (indirect)
 *   0x140f6d127 (indirect)
 * structure: 20 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142516b80 g_142516b80 read 8
 * class: class_141eb7dc8 (slot 214, introduced)
 * vtable slots:
 *   slot 214 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 * interface:
 *   signature: void class_141eb7dc8__vf214(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb7dc8::vf212 at 0x140f5f501, through class_141eb7dc8::vf214
 */
struct class_141eb7dc8; /* likely: a class, its layout is in types.h; fields used here: f0x38c_32, f0x3c8_64 */

struct s_140f6cc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[1884];
    uint64_t f0x7f8_64; /* struct s_140f6cc50_33 * */
    uint64_t f0x800_64; /* struct s_140f6cc50_41 * */
    uint8_t _pad_0x808[280];
    uint64_t f0x920_64; /* struct s_140f6cc50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_32) == 2344, "");

struct s_140f6cc50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_33) == 8, "");

struct s_140f6cc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140f6cc50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_34) == 736, "");

struct s_140f6cc50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1240];
    uint64_t f0x4d8_64; /* pointer */
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_35) == 1252, "");

struct s_140f6cc50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_36) == 324, "");

struct s_140f6cc50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_37) == 324, "");

struct s_140f6cc50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_38) == 324, "");

struct s_140f6cc50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_39) == 324, "");

struct s_140f6cc50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_40) == 324, "");

struct s_140f6cc50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6cc50_41) == 8, "");

// 0x140f6cc50 class_141eb7dc8__vf214 (1276 bytes)
// likely: that there is no result (heuristic)
void class_141eb7dc8__vf214(struct class_141eb7dc8 *this)
{
    struct s_140f6cc50_32 *v1;
    struct s_140f6cc50_33 *v2, *v49;
    struct s_140f6cc50_34 *v3;
    struct s_140f6cc50_35 *v4;
    int32_t v5, v48, v54;
    int64_t v6;
    void *v7, *v12, *v37, *v46, *v52;
    float v8, v9, v10, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v28, v30, v34, v35, v36,
        v40, v41, v42, v43;
    uint64_t v11, v38, v47, v53;
    struct s_140f6cc50_36 *v13;
    struct s_140f6cc50_37 *v16;
    struct s_140f6cc50_38 *v20;
    struct s_140f6cc50_39 *v24;
    uint128_t v29, v31, v32, v33, v44;
    struct s_140f6cc50_40 *v39;
    uint32_t v45, v51;
    struct s_140f6cc50_41 *v50, *v55;

    v1 = (struct s_140f6cc50_32 *)this->f0x3c8_64;
    v2 = (struct s_140f6cc50_33 *)v1->f0x7f8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f6cc50_34 *)v1->f0x920_64;
    if (v3 != NULL) {
        v4 = (struct s_140f6cc50_35 *)v3->f0x2d8_64;
        if (v4 != NULL) {
            v5 = v4->f0x4e0_32;
            if (v5 < 4) {
                if (v5 < 1) goto L_b27;
                v6 = 0;
                v7 = (void *)v4->f0x4d8_64;
            } else {
                v7 = (void *)v4->f0x4d8_64;
                v8 = v1->f0x90_f32;
                v9 = v1->f0x94_f32;
                v10 = v1->f0x98_f32;
                v11 = ((uint64_t)((int64_t)v5 - 4) >> 2) + 1;
                v6 = v11 << 2;
                v12 = v7 + 16;
                do {
                    v13 = *(ptr_u *)(v12 - 16);
                    v14 = v13->f0x138_f32 - v8;
                    v15 = v13->f0x13c_f32 - v9;
                    v16 = *(ptr_u *)(v12 - 8);
                    v17 = v13->f0x140_f32 - v10;
                    v18 = v16->f0x138_f32 - v8;
                    v19 = v16->f0x13c_f32 - v9;
                    v20 = *(ptr_u *)v12;
                    v21 = v16->f0x140_f32 - v10;
                    v22 = v20->f0x138_f32 - v8;
                    v23 = v20->f0x13c_f32 - v9;
                    v24 = *(ptr_u *)(v12 + 8);
                    v25 = v20->f0x140_f32 - v10;
                    v26 = v15 * v15 + v14 * v14 + v17 * v17;
                    v27 = v24->f0x138_f32 - v8;
                    v28 = v24->f0x13c_f32 - v9;
                    v29 = v_fconvert32to64x2((uint64_t)as_u32(v26));
                    v30 = v24->f0x140_f32 - v10;
                    if (0.0 > as_f64((uint64_t)v29)) {
                        sqrt(v29, v29, v26, v8) /* likely */;
                    }
                    v31 = v_fconvert32to64x2((uint64_t)as_u32(v19 * v19 + v18 * v18 + v21 * v21));
                    if (0.0 > as_f64((uint64_t)v31)) {
                        sqrt(v31) /* likely */;
                    }
                    v32 = v_fconvert32to64x2((uint64_t)as_u32(v23 * v23 + v22 * v22 + v25 * v25));
                    if (0.0 > as_f64((uint64_t)v32)) {
                        sqrt(v32) /* likely */;
                    }
                    v33 = v_fconvert32to64x2((uint64_t)as_u32(v28 * v28 + v27 * v27 + v30 * v30));
                    if (0.0 > as_f64((uint64_t)v33)) {
                        sqrt(v33) /* likely */;
                    }
                    v12 = v12 + 32;
                    v11 = v11 - 1;
                } while (v11 != 0);
                if (v6 >= v5) goto L_b27;
            }
            v34 = v1->f0x90_f32;
            v35 = v1->f0x94_f32;
            v36 = v1->f0x98_f32;
            v37 = v7 + (v6 << 3);
            v38 = v5 - v6;
            do {
                v39 = *(ptr_u *)v37;
                v40 = v39->f0x138_f32 - v34;
                v41 = v39->f0x13c_f32 - v35;
                v42 = v39->f0x140_f32 - v36;
                v43 = v41 * v41 + v40 * v40 + v42 * v42;
                v44 = v_fconvert32to64x2((uint64_t)as_u32(v43));
                if (0.0 > as_f64((uint64_t)v44)) {
                    sqrt(v44, v44, v43) /* likely */;
                }
                v37 = v37 + 8;
                v38 = v38 - 1;
            } while (v38 != 0);
        L_b27:;
        }
    }
    if ((int32_t)VCALL(v2, 137)(v2) /* likely */ >= 1) {
        v45 = 0;
        for (;;) {
            v46 = (void *)sub_140536080(*(uint64_u *)(this->f0x3c8_64 + 2040), v45) /* likely */;
            if (v46 != NULL) {
                v47 = *(uint64_u *)(*(uint64_u *)v46 + 1032);
                ((fn_t)v47)(v46, *(uint64_u *)&g_142516b80, v47) /* likely */;
            }
            v48 = v45 + 1;
            v49 = *(ptr_u *)(this->f0x3c8_64 + 2040);
            if (v48 < (int32_t)VCALL(v49, 137)(v49) /* likely */) {
                v45 = v48;
            } else {
                break;
            }
        }
    }
    v50 = *(ptr_u *)(this->f0x3c8_64 + 2048);
    if (v50 == NULL) {
        return;
    }
    if ((int32_t)VCALL(v50, 137)(v50) /* likely */ < 1) {
        return;
    }
    v51 = 0;
    for (;;) {
        v52 = (void *)sub_140536080(*(uint64_u *)(this->f0x3c8_64 + 2048), v51) /* likely */;
        if (v52 != NULL) {
            v53 = *(uint64_u *)(*(uint64_u *)v52 + 1032);
            ((fn_t)v53)(v52, *(uint64_u *)&g_142516b80, v53) /* likely */;
        }
        v54 = v51 + 1;
        v55 = *(ptr_u *)(this->f0x3c8_64 + 2048);
        if (v54 < (int32_t)VCALL(v55, 137)(v55) /* likely */) {
            v51 = v54;
        } else {
            break;
        }
    }
    return;
}
