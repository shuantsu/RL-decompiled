/* sub_1405f6ba0 @ 0x1405f6ba0
 * 1130 bytes, 77 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f6bf7 sub_140901ae0
 *   0x1405f6c03 sub_140904e50
 *   0x1405f6c73 sub_1405f68c0
 *   0x1405f6ed4 (indirect)
 *   0x1405f6ef8 (indirect)
 *   0x1405f6f66 (indirect)
 * structure: 44 ifs, 0 switches, 5 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * interface:
 *   signature: void sub_1405f6ba0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f6ba0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint64_t f0x88_64; /* struct s_1405f6ba0_32 * */
            uint8_t _pad_0x90[172];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[12];
            uint64_t f0x150_64; /* struct s_1405f6ba0_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6ba0_0) == 344, "");

struct s_1405f6ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405f6ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6ba0_32) == 152, "");

struct s_1405f6ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f6ba0_34 * */
    uint8_t _pad_0x58[528];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6ba0_33) == 617, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405f6ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f6ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6ba0_34) == 136, "");

struct s_1405f6ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f6ba0_35) == 156, "");

// 0x1405f6ba0 sub_1405f6ba0 (1130 bytes)
// likely: that there is no result (heuristic)
void sub_1405f6ba0(struct s_1405f6ba0_0 *a1, uint128_t a2)
{
    struct s_1405f6ba0_32 *v1;
    struct s_1405f6ba0_33 *v2;
    void *v3, *v11, *v16, *v39, *v44;
    struct s_1405f6ba0_34 *v4;
    struct s_1405f6ba0_35 *v5, *v31;
    int32_t v6, v45;
    uint64_t v7, v15, v17, v26, v27, v32, v34, v42;
    float v8, v9, v12, v14, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v35, v36, v37, v38,
        v40, v41, v43, v46, v47, v48, v50;
    int64_t v10, v33;
    uint32_t v13, v49;

    if (a1->f0x150_64 == 0) {
        return;
    }
    v1 = (struct s_1405f6ba0_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = (struct s_1405f6ba0_33 *)v1->f0x90_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424ff9a8;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
                sub_140904e50();
                v3 = *(ptr_u *)&g_1424ff9a8;
                if (v3 == NULL) goto L_b10;
            }
            v4 = (struct s_1405f6ba0_34 *)v2->f0x50_64;
            if (v4 == NULL) goto L_b11;
            while (v4 != v3) {
                v4 = (struct s_1405f6ba0_34 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b11;
            }
        L_b10:
            if ((v2->f0x268_8 & 2) == 0) {
                return;
            }
        }
    }
L_b11:
    v5 = (struct s_1405f6ba0_35 *)a1->f0x150_64;
    v6 = v5->f0x70_32;
    if (v6 == 0) {
        return;
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        if (v6 < 4) {
            if (v6 < 1) {
                v7 = 0xffffffff;
                v8 = 3.4e38f;
                v9 = 3.4e38f;
                goto L_b48;
            }
            v10 = 0;
            v11 = (void *)v5->f0x68_64;
            v12 = a1->f0x140_f32;
            v8 = 3.4e38f;
            v13 = 0;
            v7 = 0xffffffff;
            v9 = 3.4e38f;
        } else {
            v11 = (void *)v5->f0x68_64;
            v14 = a1->f0x140_f32;
            v15 = ((uint64_t)((int64_t)v6 - 4) >> 2) + 1;
            v10 = v15 << 2;
            v16 = v11 + 64;
            v8 = 3.4e38f;
            v13 = 0;
            v17 = 2;
            v7 = 0xffffffff;
            v9 = 3.4e38f;
            do {
                v18 = *(float_u *)(v16 - 64);
                v19 = v18 - v14;
                if (0.0f > v19) {
                    if ((a1->f0x13c_8 & 2) == 0) goto L_b21;
                    v19 = v19 + v5->f0x98_f32;
                }
                if (v8 > v19) {
                    v8 = v19;
                    v7 = v13;
                    v9 = v18;
                }
            L_b21:
                v20 = *(float_u *)(v16 - 32);
                v21 = v20 - v14;
                if (0.0f > v21) {
                    if ((a1->f0x13c_8 & 2) == 0) goto L_b26;
                    v21 = v21 + v5->f0x98_f32;
                }
                if (v8 > v21) {
                    v8 = v21;
                    v7 = (uint32_t)(v17 - 1);
                    v9 = v20;
                }
            L_b26:
                v22 = *(float_u *)v16;
                v23 = v22 - v14;
                if (0.0f > v23) {
                    if ((a1->f0x13c_8 & 2) == 0) goto L_b31;
                    v23 = v23 + v5->f0x98_f32;
                }
                if (v8 > v23) {
                    v8 = v23;
                    v7 = (uint32_t)v17;
                    v9 = v22;
                }
            L_b31:
                v24 = *(float_u *)(v16 + 32);
                v25 = v24 - v14;
                if (0.0f > v25) {
                    if ((a1->f0x13c_8 & 2) == 0) goto continue_b36;
                    v25 = v25 + v5->f0x98_f32;
                }
                if (v8 > v25) {
                    v8 = v25;
                    v7 = (uint32_t)(v17 + 1);
                    v9 = v24;
                }
            continue_b36:
                v13 = v13 + 4;
                v16 = v16 + 128;
                v17 = (uint32_t)v17 + 4;
                v15 = v15 - 1;
            } while (v15 != 0);
            if (v10 >= v6) {
                a1->f0x13c_32 = a1->f0x13c_32 | 0x200;
                goto L_b49;
            }
            v12 = v14;
        }
        v26 = v10 << 5;
        v27 = v6 - v10;
        do {
            v28 = *(float_u *)(v11 + v26);
            v29 = v28 - v12;
            if (!(0.0f > v29)) {
                v30 = v29;
            } else {
                if ((a1->f0x13c_8 & 2) == 0) goto continue_b47;
                v30 = v29 + v5->f0x98_f32;
            }
            if (v8 > v30) {
                v8 = v30;
                v7 = v13;
                v9 = v28;
            }
        continue_b47:
            v26 = v26 + 32;
            v13 = v13 + 1;
            v27 = v27 - 1;
        } while (v27 != 0);
    L_b48:
        a1->f0x13c_32 = a1->f0x13c_32 | 0x200;
        if (v6 >= 1) {
        L_b49:
            v31 = v5;
            v32 = 0;
            v33 = 0;
            do {
                v34 = v31->f0x68_64 + v32;
                v35 = *(float_u *)(v34 + 24);
                if (!(v35 > 0.0f)) goto continue_b57;
                v36 = *(float_u *)v34;
                v37 = a1->f0x140_f32;
                v38 = v36 + v35;
                if (!(v38 > v37) || !(v37 > v36)) goto continue_b57;
                v39 = *(ptr_u *)(v34 + 8);
                if (v39 == NULL) goto continue_b57;
                VCALL(v39, 79)(v39, a1, v37, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v35)), 0, 32), v35) /* likely */;
                v40 = a1->f0x140_f32;
                if (v40 + as_f32((uint32_t)a2) >= v38) {
                    VCALL(v39, 80)(v39, a1, v40) /* likely */;
                }
                v31 = (struct s_1405f6ba0_35 *)a1->f0x150_64;
                if (v31 != v5) break;
            continue_b57:
                v33 = v33 + 1;
                v32 = v32 + 32;
            } while (v33 < v6);
        }
        if ((uint32_t)v7 == -1) {
            a1->f0x13c_32 = a1->f0x13c_32 & 0xfffffdff;
            return;
        }
        v41 = as_f32((uint32_t)a2) - v8;
        if (!(v41 > 0.0f)) {
            a1->f0x13c_32 = a1->f0x13c_32 & 0xfffffdff;
            return;
        }
        v42 = (int64_t)(int32_t)v7 << 5;
        v43 = v41;
        do {
            v44 = *(ptr_u *)(v42 + v5->f0x68_64 + 8);
            if (v44 != NULL) {
                VCALL(v44, 78)(v44, a1) /* likely */;
            }
            v45 = (int32_t)(v7 + 1) % v6;
            v42 = (int64_t)v45 << 5;
            v46 = *(float_u *)(v42 + v5->f0x68_64);
            v47 = v46 - v9;
            if (v45 != 0) {
                v48 = v47;
                goto continue_b67;
            }
            v49 = a1->f0x13c_32;
            if (((uint8_t)v49 & 2) == 0) {
                a1->f0x13c_32 = v49 & 0xfffffdff;
                return;
            }
            v48 = v47 + v5->f0x98_f32;
        continue_b67:
            v50 = v43 - v48;
            v7 = v45;
            v9 = v46;
            v43 = v50;
        } while (v43 > 0.0f);
        a1->f0x13c_32 = a1->f0x13c_32 & 0xfffffdff;
        return;
    }
    sub_1405f68c0(a1, a2);
    return;
}
