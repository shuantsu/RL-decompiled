/* sub_14093dab0 @ 0x14093dab0
 * 709 bytes, 44 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093daf3 sub_140934ae0
 *   0x14093db10 sub_1403a3420
 *   0x14093dbba sub_1402d7bd0
 *   0x14093dbdc sub_140324c10
 *   0x14093dc9c sub_140324c10
 *   0x14093dcda sub_1402d7bd0
 *   0x14093dcfd sub_140324c10
 *   0x14093dd49 sub_140324820
 *   0x14093dd56 __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14093dab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14093dab0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093dab0_2) == 16, "");

struct s_14093dab0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093dab0_1) == 12, "");

struct s_14093dab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093dab0_0) == 76, "");

// 0x14093dab0 sub_14093dab0 (709 bytes)
// likely: the result (heuristic)
uint64_t sub_14093dab0(struct s_14093dab0_0 *a1, struct s_14093dab0_1 *a2, struct s_14093dab0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v19, v20, v33, v38, v41;
    uint32_t v4, v6, v10, v25, v32;
    int32_t v5, v16, v17, v18, v31, v34, v35, v37;
    void *v7, *v9, *v21, *v22, *v24, *v39;
    float v8, v11, v12, v13, v14, v15, v23, v26, v27, v28, v29, v30;
    int64_t v36;
    uint128_t v40;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;

    local_38 = a4;
    v1 = sub_140934ae0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    if (a1->f0x48_32 != 0) {
        v2 = sub_1403a3420(a2, 12, 0);
        v3 = a1->f0x40_64;
        v1 = (int32_t)v2;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 56 : 0) | v3) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v1) << 2));
        if (v4 == -1) {
            v5 = v4;
            v6 = v4;
        } else {
            v7 = (void *)a1->f0x0_64;
            v8 = a2->f0x0_f32;
            v5 = v4;
            for (;;) {
                v1 = (int64_t)v5 << 5;
                v9 = v7 + v1;
                v10 = *(uint32_u *)(v9 + 24);
                v11 = *(float_u *)v9;
                if (f32_unordered(v11, v8) || f32_lessgreater(v11, v8)) goto continue_b9;
                v12 = *(float_u *)(v9 + 4);
                v13 = a2->f0x4_f32;
                if (f32_unordered(v12, v13) || f32_lessgreater(v12, v13)) goto continue_b9;
                v14 = *(float_u *)(v9 + 8);
                v15 = a2->f0x8_f32;
                if (!f32_unordered(v14, v15) && !f32_lessgreater(v14, v15)) {
                    v6 = v10;
                    break;
                }
            continue_b9:
                if (v10 == -1) {
                    v5 = v10;
                    v6 = v10;
                    break;
                }
                v5 = v10;
            }
        }
        while (v5 != -1) {
            v16 = a3->f0x8_32;
            v17 = v16 + 1;
            a3->f0x8_32 = v17;
            v18 = a3->f0xc_32;
            if (v17 > v18) {
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                a3->f0xc_32 = v19;
                v20 = a3->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                }
            }
            v1 = a3->f0x0_64;
            v21 = (void *)(v1 + ((int64_t)v16 << 3));
            if (v21 != NULL) {
                v1 = a1->f0x0_64;
                *(uint64_u *)v21 = *(uint64_u *)(((int64_t)v5 << 5) + v1 + 16);
            }
            v5 = v6;
            if (v6 == -1) continue;
            v22 = (void *)a1->f0x0_64;
            v23 = a2->f0x0_f32;
            for (;;) {
                v1 = (int64_t)v5 << 5;
                v24 = v22 + v1;
                v25 = *(uint32_u *)(v24 + 24);
                v26 = *(float_u *)v24;
                if (f32_unordered(v26, v23) || f32_lessgreater(v26, v23)) goto continue_b26;
                v27 = *(float_u *)(v24 + 4);
                v28 = a2->f0x4_f32;
                if (f32_unordered(v27, v28) || f32_lessgreater(v27, v28)) goto continue_b26;
                v29 = *(float_u *)(v24 + 8);
                v30 = a2->f0x8_f32;
                if (!f32_unordered(v29, v30) && !f32_lessgreater(v29, v30)) {
                    v6 = v25;
                    break;
                }
            continue_b26:
                if (v25 == -1) {
                    v5 = v25;
                    v6 = v25;
                    break;
                }
                v5 = v25;
            }
        }
    }
    if (local_38 == 0) {
        return v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[12] = 0;
    v31 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = 0;
    if (v31 == 0) {
        v32 = 0;
        v33 = 0;
    } else {
        *(uint32_u *)&local_48[12] = v31;
        if (v31 < 1) {
            v32 = v31;
            v33 = 0;
        } else {
            v33 = sub_140324c10(0, (uint32_t)(v31 << 3), 8) /* likely */;
            *(uint64_u *)local_48 = v33;
            v32 = v31;
        }
    }
    v34 = a3->f0x8_32 - 1;
    if (v34 >= 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = v35 + 1;
            *(uint32_u *)&local_48[8] = v37;
            if (v37 > (int32_t)v32) {
                v38 = sub_1402d7bd0((uint32_t)v37, v32, 8);
                v32 = v38;
                *(uint32_u *)&local_48[12] = v38;
                if (v33 != 0 || (int32_t)v38 >= 1) {
                    v33 = sub_140324c10(v33, (uint32_t)(v38 << 3), 8) /* likely */;
                    *(uint64_u *)local_48 = v33;
                }
            }
            v39 = (void *)(v33 + ((int64_t)v35 << 3));
            if (v39 != NULL) {
                *(uint64_u *)v39 = *(uint64_u *)(a3->f0x0_64 + (v36 << 3));
            }
            v36 = v36 - 1;
            v35 = v37;
        } while (v36 > -1);
    }
    v1 = *(uint32_u *)local_58;
    v40 = *(uint128_u *)local_48;
    *(uint128_u *)local_58 = v40;
    v41 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v40;
    if (v41 != 0) {
        v1 = sub_140324820(v41) /* likely */;
    }
    return v1;
}
