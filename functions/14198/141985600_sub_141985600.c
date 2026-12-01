/* sub_141985600 @ 0x141985600
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 877 bytes, 43 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141985811 sub_1417dc5f0
 *   0x141985826 memcpy (import)
 *   0x14198583b sub_1417dc600
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141985600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141985600_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141985600_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141985600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_2) == 16, "");

struct s_141985600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_1) == 16, "");

struct s_141985600_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_3) == 16, "");

struct s_141985600_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_0) == 16, "");

struct s_141985600_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[42];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[7];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_32) == 56, "");

struct s_141985600_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_33) == 4, "");

struct s_141985600_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985600_34) == 8, "");

// 0x141985600 sub_141985600 (877 bytes)
// likely: that there is no result (heuristic)
void sub_141985600(struct s_141985600_0 *a1, struct s_141985600_1 *a2, struct s_141985600_2 *a3, struct s_141985600_3 *a4)
{
    uint64_t v1, v2, v3, v6, v38, v45, v46, v48;
    struct s_141985600_32 *v4, *v44;
    uint32_t v5, v8, v31, v36, v37, v41;
    struct s_141985600_33 *v7;
    void *v9, *v26, *v39, *v40, *v42, *v47;
    float v10, v11, v13, v15, v17, v19, v21;
    int32_t v12, v16, v20;
    bool v14, v18, v22;
    int16_t v23, v24, v25;
    uint8_t v27;
    uint16_t v28, v29, v30, v32, v33, v35, v43;
    struct s_141985600_34 *v34;

    v1 = 0;
    v2 = 512;
    for (;;) {
        v1 = v1 + 20;
        *(uint16_u *)(v1 + a1->f0x8_64 - 14) = 0xffff;
        *(uint16_u *)(v1 + a1->f0x8_64 - 4) = 0xffff;
        v3 = v2 - 1;
        if (v2 != 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    v4 = (struct s_141985600_32 *)a3->f0x8_64;
    v5 = v3;
    v6 = ((uint64_t)a3->f0x2_16 << 6) + (uint64_t)v4;
    v7 = (void *)v4 + 52;
    v8 = v5;
    while ((uint64_t)v4 < v6) {
        v9 = (void *)v7 - 6;
        if ((*(uint8_t *)v9 & 8) == 0) {
            v10 = a1->f0x0_f32;
            v11 = v10 * v4->f0x0_f32;
            v12 = f32_to_i32_trunc(v11);
            if (v12 == INT32_MIN) {
                v13 = v11;
            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12)), v11)) {
                v13 = v11;
            } else {
                v14 = (int32_t)as_u32(v11) < 0;
                v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v12 - ((uint32_t)(((uint8_t)v14 << 1) | v14) & 1))));
            }
            v15 = v10 * *(float_u *)((void *)v7 - 48);
            v16 = f32_to_i32_trunc(v15);
            if (v16 == INT32_MIN) {
                v17 = v15;
            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16)), v15)) {
                v17 = v15;
            } else {
                v18 = (int32_t)as_u32(v15) < 0;
                v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v16 - ((uint32_t)(((uint8_t)v18 << 1) | v18) & 1))));
            }
            v19 = v10 * *(float_u *)((void *)v7 - 44);
            v20 = f32_to_i32_trunc(v19);
            if (v20 == INT32_MIN) {
                v21 = v19;
            } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v20)), v19)) {
                v21 = v19;
            } else {
                v22 = (int32_t)as_u32(v19) < 0;
                v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v20 - ((uint32_t)(((uint8_t)v22 << 1) | v22) & 1))));
            }
            v23 = f32_to_i32_trunc(v13);
            *(uint16_u *)((void *)v7 - 4) = v23;
            v24 = f32_to_i32_trunc(v17);
            *(uint16_u *)((void *)v7 - 2) = v24;
            v25 = f32_to_i32_trunc(v21);
            v7->f0x0_16 = v25;
            v26 = (void *)a1->f0x8_64;
            v27 = (uint8_t)a1->f0x4_32 & 0x1f;
            v28 = ashr16((uint16_t)v24, v27);
            v29 = ashr16((uint16_t)v23, v27);
            v30 = ashr16((uint16_t)v25, v27);
            v31 = (uint32_t)v28 * 101;
            v32 = ((uint16_t)v31 - v30 * 273 + v29) & 0x3ff;
            v33 = v32;
            v34 = v26 + (uint64_t)v32 * 10;
            if (v34->f0x6_16 != 0xffff) {
                while (v29 != v34->f0x0_16 || v28 != v34->f0x2_16 || v30 != v34->f0x4_16) {
                    v35 = (v33 + 1) & 0x3ff;
                    v33 = v35;
                    v34 = v26 + (uint64_t)v35 * 10;
                    if (v34->f0x6_16 == 0xffff) break;
                }
            }
            v7->f0x2_16 = v33;
            if (v34->f0x6_16 == 0xffff) {
                if (v8 >= 924) {
                    *(uint16_u *)v9 = *(uint16_u *)v9 | 8;
                    v36 = a4->f0x8_32;
                    if (v36 <= a4->f0xc_32) {
                        v37 = ((uint64_t)v36 << 1) + 1;
                        if (v36 < v37) {
                            v38 = sub_1417dc5f0((uint64_t)v37 << 1, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                            memcpy(v38, a4->f0x0_64, (uint64_t)a4->f0xc_32 << 1) /* likely */;
                            sub_1417dc600();
                            a4->f0x0_64 = v38;
                            a4->f0x8_32 = v37;
                        }
                    }
                    *(uint16_u *)(a4->f0x0_64 + ((uint64_t)a4->f0xc_32 << 1)) = *(uint16_u *)((void *)v7 - 8);
                    a4->f0xc_32 = a4->f0xc_32 + 1;
                    v5 = v5 + 1;
                    v3 = 0;
                    goto continue_b32;
                }
                v34->f0x0_16 = v29;
                v34->f0x2_16 = v28;
                v34->f0x4_16 = v30;
                v34->f0x6_16 = 0;
                v8 = v8 + 1;
            }
            v34->f0x6_16 = v34->f0x6_16 + 1;
            v3 = 0;
        } else {
            v5 = v5 + 1;
        }
    continue_b32:
        v4 = (void *)v4 + 64;
        v7 = (void *)v7 + 64;
    }
    v39 = (void *)a1->f0x8_64;
    v40 = v39;
    v41 = v3;
    for (; (uint64_t)v40 < (uint64_t)v39 + 0x2800; v40 = (uint64_t)v40 + 10) {
        v42 = v40 + 6;
        v43 = *(uint16_u *)v42;
        if (v43 != 0xffff) {
            *(uint16_u *)(v40 + 8) = v41;
            *(uint16_u *)v42 = v3;
            v41 = v41 + v43;
        }
    }
    a2->f0x2_16 = a3->f0x2_16 - (uint16_t)v5;
    v44 = (struct s_141985600_32 *)a3->f0x8_64;
    v45 = ((uint64_t)a3->f0x2_16 << 6) + (uint64_t)v44;
    for (; (uint64_t)v44 < v45; v44 = (uint64_t)v44 + 64) {
        if ((v44->f0x2e_8 & 8) == 0) {
            v46 = a1->f0x8_64 + (uint64_t)v44->f0x36_16 * 10;
            v47 = (void *)(v46 + 6);
            v48 = ((uint64_t)(uint16_t)(*(uint16_u *)(v46 + 8) + *(uint16_u *)v47) << 6) + a2->f0x8_64;
            *(uint128_u *)v48 = *(uint128_u *)v44;
            *(uint128_u *)(v48 + 16) = *(uint128_u *)((void *)v44 + 16);
            *(uint128_u *)(v48 + 32) = *(uint128_u *)((void *)v44 + 32);
            *(uint128_u *)(v48 + 48) = *(uint128_u *)((void *)v44 + 48);
            *(uint16_u *)v47 = *(uint16_u *)v47 + 1;
        }
    }
    return;
}
