/* sub_140604fc0 @ 0x140604fc0
 * 858 bytes, 42 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406050e1 sub_1405ed0c0
 *   0x140605112 sub_1405d3f10
 *   0x140605125 sub_1405ed0c0
 *   0x140605190 sub_1405e0ee0
 *   0x1406051a1 (indirect)
 *   0x1406051bf sub_1405e0ee0
 *   0x1406051cf fmodf (import)
 *   0x140605234 sub_1405d3f10
 *   0x1406052a1 sub_1405d3f10
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140604fc0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140604fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140604fc0_34 * */
    uint8_t _pad_0x90[200];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_0) == 356, "");

struct s_140604fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_140604fc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_32) == 344, "");

struct s_140604fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[19];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_33) == 344, "");

struct s_140604fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[780];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_34) == 784, "");

struct s_140604fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_35) == 164, "");

struct s_140604fc0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[304];
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint32_t f0x144_32;
            uint8_t _pad_0x148[8];
            uint64_t f0x150_64; /* struct s_140604fc0_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_36) == 344, "");

struct s_140604fc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_37) == 164, "");

struct s_140604fc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[3];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_140604fc0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_38) == 344, "");

struct s_140604fc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604fc0_39) == 164, "");

// 0x140604fc0 sub_140604fc0 (858 bytes)
// likely: that there is no result (heuristic)
void sub_140604fc0(struct s_140604fc0_0 *a1, uint128_t a2)
{
    int32_t v1, v6, v17;
    uint64_t v2, v3, v4;
    void *v5, *v7, *v9, *v18;
    struct s_140604fc0_32 *v8;
    struct s_140604fc0_33 *v10;
    float v11, v14, v24, v29;
    struct s_140604fc0_35 *v12;
    uint16_t v13;
    uint128_t v15, v16, v23, v25, v26, v27, v28, v30;
    int64_t v19, v31;
    struct s_140604fc0_36 *v20;
    struct s_140604fc0_37 *v21;
    bool v22;
    struct s_140604fc0_38 *v32;
    struct s_140604fc0_39 *v33;

    v1 = a1->f0x160_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 + a1->f0x158_64;
        v5 = (void *)(v4 + 8);
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b39;
        v7 = (void *)(v4 + 16);
        v8 = *(ptr_u *)v7;
        if (v8 != NULL && (v8->f0x150_64 == 0 || (v8->f0x13c_32 & 0x800) == 0)) {
            *(uint64_u *)v7 = 0;
            v8 = NULL;
        }
        v9 = (void *)(v4 + 24);
        v10 = *(ptr_u *)v9;
        if (v10 != NULL && (v10->f0x150_64 == 0 || (int8_t)v10->f0x13c_8 <= -1)) {
            *(uint64_u *)v9 = 0;
        }
        v11 = *(float_u *)(a1->f0x88_64 + 780) * *(float_u *)(v4 + 40) * as_f32((uint32_t)a2);
        if (v8 != NULL) {
            v12 = (struct s_140604fc0_35 *)v8->f0x150_64;
            if (v12 != NULL) {
                v13 = v8->f0x13c_32;
                if ((v13 >> 11) & 1) {
                    v14 = v11 * v8->f0x138_f32 * v12->f0xa0_f32;
                    v15 = sub_1405ed0c0(v8);
                    v8->f0x144_32 = v8->f0x140_32;
                    if (((uint8_t)v13 & 1) != 0) {
                        sub_1405d3f10(v8, v14, a2, (uint64_t)v8 == *(uint64_u *)v9);
                    }
                    if (*(uint64_u *)v7 != (uint64_t)v8) goto continue_b39;
                    v16 = sub_1405ed0c0(v8);
                    v17 = *(uint32_u *)v5;
                    v18 = (void *)(v4 + 44);
                    *(uint32_u *)v18 = v16;
                    if (v17 < 1) goto continue_b39;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(*(uint64_u *)v4 + (v19 << 3));
                        if (v20 == NULL || (void *)v20 == v8) goto continue_b31;
                        v21 = (struct s_140604fc0_37 *)v20->f0x150_64;
                        v22 = v21 == NULL;
                        if (v22) goto continue_b31;
                        if ((v20->f0x13c_32 & 0x800) != 0) {
                            if (v21->f0x98_f32 > 0.0f) {
                                v23 = sub_1405e0ee0(v20, v15) /* likely */;
                                VCALL(v20, 106)(v20, v23, 0) /* likely */;
                                v24 = *(float_u *)(v20->f0x150_64 + 152);
                                v25 = sub_1405e0ee0(v20, *(uint32_u *)v18) /* likely */;
                                v26 = fmodf(insert128(v25, as_u32(as_f32((uint32_t)v25) - v20->f0x140_f32), 0, 32), v24) /* likely */;
                                if (!(0.0f > as_f32((uint32_t)v26) * v14)) {
                                    sub_1405d3f10(v20, v26, a2, (uint64_t)v20 == *(uint64_u *)v9);
                                    goto continue_b31;
                                }
                                if (!(as_f32((uint32_t)v26) >= 0.0f)) {
                                    v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) + v24), 0, 32);
                                    sub_1405d3f10(v20, v27, a2, (uint64_t)v20 == *(uint64_u *)v9);
                                    goto continue_b31;
                                }
                                v28 = insert128(v26, as_u32(as_f32((uint32_t)v26) - v24), 0, 32);
                                sub_1405d3f10(v20, v28, a2, (uint64_t)v20 == *(uint64_u *)v9);
                                goto continue_b31;
                            }
                            if (v22) goto continue_b31;
                        }
                        if ((v20->f0x13c_8 & 1) == 0) goto continue_b31;
                        v29 = v11 * v20->f0x138_f32;
                        v20->f0x144_32 = v20->f0x140_32;
                        v30 = (uint128_t)as_u32(v29 * v21->f0xa0_f32);
                        sub_1405d3f10(v20, v30, a2, (uint64_t)v20 == *(uint64_u *)v9);
                    continue_b31:
                        v19 = v19 + 1;
                    } while (v19 < v17);
                    goto continue_b39;
                }
            }
        }
        if (v6 < 1) goto continue_b39;
        v31 = 0;
        do {
            v32 = *(ptr_u *)(*(uint64_u *)v4 + (v31 << 3));
            if (v32 == NULL) goto continue_b38;
            v32->f0x144_32 = v32->f0x140_32;
            v33 = (struct s_140604fc0_39 *)v32->f0x150_64;
            if (v33 != NULL && (v32->f0x13c_8 & 1) != 0) {
                sub_1405d3f10(v32, v11 * v32->f0x138_f32 * v33->f0xa0_f32, a2, (uint64_t)v32 == *(uint64_u *)v9);
            }
        continue_b38:
            v31 = v31 + 1;
        } while (v31 < v6);
    continue_b39:
        v2 = v2 + 48;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
