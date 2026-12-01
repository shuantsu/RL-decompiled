/* sub_1413d4760 @ 0x1413d4760
 * 1106 bytes, 16 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d47db (indirect)
 *   0x1413d4802 (indirect)
 *   0x1413d4875 sub_14142ffa0
 *   0x1413d4888 (indirect)
 *   0x1413d48e1 sub_14142ffa0
 *   0x1413d49ad sub_14142fde0
 *   0x1413d4acf sub_14142fb50
 *   0x1413d4ae2 (indirect)
 *   0x1413d4b00 (indirect)
 *   0x1413d4b0e (indirect)
 *   0x1413d4b38 (indirect)
 *   0x1413d4b5b sub_1414317f0
 *   0x1413d4b6a __security_check_cookie
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413d4760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d4760_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4760_3) == 32, "");

struct s_1413d4760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4760_1) == 56, "");

struct s_1413d4760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4760_32) == 176, "");

// 0x1413d4760 sub_1413d4760 (1106 bytes)
// likely: the result (heuristic)
int32_t sub_1413d4760(void *a1, struct s_1413d4760_1 *a2, uint32_t a3, struct s_1413d4760_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6;
    uint64_t v7, v15;
    uint32_t v8, v9;
    uint8_t v10;
    float v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint32_t local_c8;

    v1 = (void *)(a5 + 168);
    VCALL(v1, 1)(v1) /* likely */;
    v2 = *(uint128_u *)a2;
    v3 = (void *)a2 + 16;
    v4 = *(uint128_u *)v3;
    v5 = (void *)a2 + 32;
    v6 = *(uint128_u *)v5;
    v7 = a2->f0x30_64;
    v8 = (uint32_t)VCALL(a1, 8)(a1, a2, &local_e8, local_d0) /* likely */;
    v9 = v8;
    v10 = 1;
    while (v8 != 0) {
        if (v9 == 2 && v10 == 0) break;
        if (local_c8 != a3) {
            VCALL(a1, 10)(a1, a2) /* likely */;
        } else {
            v11 = as_f32(local_e8);
            v12 = as_f32(local_e4);
            v13 = v11 * a4->f0x0_f32 + v12 * a4->f0x4_f32 + a4->f0xc_f32;
            v14 = v12 * a4->f0x14_f32 + v11 * a4->f0x10_f32 + a4->f0x1c_f32;
            local_e8 = as_u32(v13);
            local_e4 = as_u32(v14);
            sub_14142ffa0(v1, v13, v14, 1);
            v15 = VCALL(a1, 9)(a1, a2, &local_e8) /* likely */;
            while ((uint32_t)v15 != 0) {
                if ((uint32_t)v15 != 1) {
                    if ((uint32_t)v15 != 2) {
                        if ((uint32_t)v15 == 3) {
                            v16 = as_f32(local_e8);
                            v17 = a4->f0x4_f32;
                            v18 = a4->f0x0_f32;
                            v19 = a4->f0x14_f32;
                            v20 = a4->f0x10_f32;
                            v21 = as_f32(local_d8);
                            v22 = v19 * as_f32(local_d4);
                            v23 = v19 * as_f32(local_dc);
                            v24 = a4->f0x1c_f32;
                            v25 = a4->f0xc_f32;
                            v26 = as_f32(local_e0);
                            v27 = v18 * v16 + v17 * as_f32(local_e4) + v25;
                            v28 = v18 * v26 + v17 * as_f32(local_dc);
                            v29 = v19 * as_f32(local_e4) + v20 * v16 + v24;
                            v30 = v18 * v21 + v17 * as_f32(local_d4);
                            local_e8 = as_u32(v27);
                            local_e4 = as_u32(v29);
                            v31 = v28 + v25;
                            v32 = v30 + v25;
                            v33 = v23 + v20 * v26 + v24;
                            local_e0 = as_u32(v31);
                            local_d8 = as_u32(v32);
                            v34 = v22 + v20 * v21 + v24;
                            local_dc = as_u32(v33);
                            local_d4 = as_u32(v34);
                            sub_14142fb50(v1, v27, v29, v31, v33, v32, v34);
                        }
                    } else {
                        v35 = as_f32(local_e8);
                        v36 = a4->f0x4_f32;
                        v37 = a4->f0x0_f32;
                        v38 = as_f32(local_e0);
                        v39 = a4->f0x14_f32;
                        v40 = a4->f0x10_f32;
                        v41 = v37 * v35 + v36 * as_f32(local_e4) + a4->f0xc_f32;
                        v42 = v37 * v38 + v36 * as_f32(local_dc) + a4->f0xc_f32;
                        v43 = v40 * v35 + v39 * as_f32(local_e4);
                        v44 = v40 * v38 + v39 * as_f32(local_dc);
                        local_e8 = as_u32(v41);
                        local_e0 = as_u32(v42);
                        v45 = v43 + a4->f0x1c_f32;
                        v46 = v44 + a4->f0x1c_f32;
                        local_e4 = as_u32(v45);
                        local_dc = as_u32(v46);
                        sub_14142fde0(v1, v41, v45, v42, v46);
                    }
                } else {
                    v47 = as_f32(local_e8);
                    v48 = as_f32(local_e4);
                    v49 = v47 * a4->f0x0_f32 + v48 * a4->f0x4_f32 + a4->f0xc_f32;
                    v50 = v48 * a4->f0x14_f32 + v47 * a4->f0x10_f32 + a4->f0x1c_f32;
                    local_e8 = as_u32(v49);
                    local_e4 = as_u32(v50);
                    sub_14142ffa0(v1, v49, v50, (uint8_t)v15);
                }
                v15 = VCALL(a1, 9)(a1, a2, &local_e8) /* likely */;
            }
            VCALL(v1, 6)(v1, 0, 0, 0, 0) /* likely */;
        }
        v2 = *(uint128_u *)a2;
        v4 = *(uint128_u *)v3;
        v6 = *(uint128_u *)v5;
        v7 = a2->f0x30_64;
        v8 = (uint32_t)VCALL(a1, 8)(a1, a2, &local_e8, local_d0) /* likely */;
        v9 = v8;
        v10 = 0;
    }
    *(uint128_u *)a2 = v2;
    *(uint128_u *)v3 = v4;
    *(uint128_u *)v5 = v6;
    a2->f0x30_64 = v7;
    sub_1414317f0(v1);
    return v9;
}
