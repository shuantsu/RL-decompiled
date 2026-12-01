/* sub_1409f78d0 @ 0x1409f78d0
 * 1358 bytes, 40 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f7918 (indirect)
 *   0x1409f7929 (indirect)
 *   0x1409f7936 (indirect)
 *   0x1409f79a6 (indirect)
 *   0x1409f79ca sub_140430230
 *   0x1409f7a16 sub_140430230
 *   0x1409f7a2c sub_1409aac40
 *   0x1409f7a42 sub_1409aac40
 *   0x1409f7a57 __security_check_cookie
 *   0x1409f7ad8 (indirect)
 *   0x1409f7b18 (indirect)
 *   0x1409f7b64 (indirect)
 *   0x1409f7bab (indirect)
 *   0x1409f7bf2 (indirect)
 *   0x1409f7c3d (indirect)
 *   0x1409f7c8e (indirect)
 *   0x1409f7cd5 (indirect)
 *   0x1409f7d10 (indirect)
 *   0x1409f7d57 (indirect)
 *   0x1409f7d92 (indirect)
 *   0x1409f7dd4 (indirect)
 *   0x1409f7e13 (indirect)
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141d0ea88 g_141d0ea88 stored
 *   0x141d0eb68 g_141d0eb68 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142500f70 g_142500f70 stored
 * interface:
 *   signature: void sub_1409f78d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409f78d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409f78d0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[24];
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f78d0_0) == 66, "");

struct s_1409f78d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4116];
    uint32_t f0x12c0_32;
    uint32_t f0x12c4_32;
    uint32_t f0x12c8_32;
    uint8_t _pad_0x12cc[24];
    union { uint32_t f0x12e4_32; float f0x12e4_f32; };
    uint8_t f0x12e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f78d0_32) == 4841, "");

// 0x1409f78d0 sub_1409f78d0 (1358 bytes)
// likely: that there is no result (heuristic)
void sub_1409f78d0(struct s_1409f78d0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1409f78d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v8, v9, v14, v17, v20, v23, v26, v29, v31, v34, v37, v40, v43, v46, v49;
    uint16_t v4, v7, v13, v16, v19, v22, v25, v30, v33, v36, v39, v42, v45, v48;
    void *v6, *v12, *v15, *v18, *v21, *v24, *v27, *v32, *v35, *v38, *v41, *v44, *v47, *v50;
    uint128_t v10, v11;
    float v28;
    uint32_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_1409f78d0_32 *)a5;
    v2 = a7;
    if (a6 != 0) {
        if ((uint32_t)VCALL(a4, 13)(a4) /* likely */ != 0) {
            if ((uint32_t)VCALL(a2, 12)(a2) /* likely */ != 0) {
                if ((uint32_t)VCALL(a2, 11)(a2) /* likely */ != 0) goto L_b25;
            }
            if ((v1->f0x12e8_8 & 1) == 0) {
                v3 = 0;
            } else {
                v3 = 0x3f800000;
            }
            v4 = a1->f0x4_16;
            local_68 = v3;
            v5 = v4 > 3 ? 4 : (uint32_t)v4;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_1424f43b0;
                VCALL(v6, 141)(v6, v2, a1->f0x0_16, a1->f0x2_16, v5, &local_68, 0xffffffff) /* likely */;
            }
            if ((v1->f0x12e8_8 & 1) == 0) {
                v7 = a1->f0x2e_16;
                v8 = v1->f0x2a8_32;
                v9 = v7 > 15 ? 16 : (uint32_t)v7;
                v10 = ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8));
                v11 = v_fadd32x4(*(uint128_u *)((void *)v1 + 4656), v10);
                *(uint128_u *)local_58 = v_fadd32x4(*(uint128_u *)((void *)v1 + 4640), v10);
                local_48 = v11;
                if (v9 != 0) {
                    v12 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v12, 141)(v12, v2, a1->f0x2a_16, a1->f0x2c_16, v9, local_58, 0xffffffff) /* likely */;
                }
                v13 = a1->f0x34_16;
                v14 = v13 > 15 ? 16 : (uint32_t)v13;
                if (v14 != 0) {
                    v15 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v15, 141)(v15, v2, a1->f0x30_16, a1->f0x32_16, v14, &local_48, 0xffffffff) /* likely */;
                }
                v16 = a1->f0x3a_16;
                v17 = v16 > 63 ? 64 : (uint32_t)v16;
                if (v17 != 0) {
                    v18 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v18, 141)(v18, v2, a1->f0x36_16, a1->f0x38_16, v17, (void *)v1 + 4704, 0xffffffff) /* likely */;
                }
                v19 = a1->f0x22_16;
                v20 = v19 > 15 ? 16 : (uint32_t)v19;
                if (v20 != 0) {
                    v21 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v21, 141)(v21, v2, a1->f0x1e_16, a1->f0x20_16, v20, (void *)v1 + 4672, 0xffffffff) /* likely */;
                }
                v22 = a1->f0x28_16;
                v23 = v22 > 15 ? 16 : (uint32_t)v22;
                if (v23 != 0) {
                    v24 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v24, 141)(v24, v2, a1->f0x24_16, a1->f0x26_16, v23, (void *)v1 + 4688, 0xffffffff) /* likely */;
                }
                v25 = a1->f0x40_16;
                v26 = v25 > 15 ? 16 : (uint32_t)v25;
                if (v26 != 0) {
                    v27 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v27, 141)(v27, v2, a1->f0x3c_16, a1->f0x3e_16, v26, (void *)v1 + 4768, 0xffffffff) /* likely */;
                }
            } else {
                sub_140430230(v2, (void *)a1 + 6, (void *)v1 + 4784, 0);
                v28 = 1.0f - v1->f0x12e4_f32;
                v29 = v1->f0x12c4_32;
                *(uint32_u *)local_58 = v1->f0x12c0_32;
                *(uint32_u *)&local_58[8] = v1->f0x12c8_32;
                *(float_u *)&local_58[12] = v28;
                *(uint32_u *)&local_58[4] = v29;
                sub_140430230(v2, (void *)a1 + 12, local_58, 0);
                sub_1409aac40(v2, (void *)a1 + 18, (void *)v1 + 4812, 0);
                sub_1409aac40(v2, (void *)a1 + 24, (void *)v1 + 4824, 0);
            }
            return;
        }
    }
L_b25:
    v30 = a1->f0x4_16;
    local_68 = 0;
    v31 = v30 > 3 ? 4 : (uint32_t)v30;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1424f43b0;
        VCALL(v32, 141)(v32, v2, a1->f0x0_16, a1->f0x2_16, v31, &local_68, 0xffffffff) /* likely */;
    }
    v33 = a1->f0x2e_16;
    v34 = v33 > 15 ? 16 : (uint32_t)v33;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 141)(v35, v2, a1->f0x2a_16, a1->f0x2c_16, v34, &g_141d0ea88, 0xffffffff) /* likely */;
    }
    v36 = a1->f0x34_16;
    v37 = v36 > 15 ? 16 : (uint32_t)v36;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 141)(v38, v2, a1->f0x30_16, a1->f0x32_16, v37, &g_141d0ea88, 0xffffffff) /* likely */;
    }
    v39 = a1->f0x3a_16;
    v40 = v39 > 63 ? 64 : (uint32_t)v39;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 141)(v41, v2, a1->f0x36_16, a1->f0x38_16, v40, &g_142500f70, 0xffffffff) /* likely */;
    }
    v42 = a1->f0x22_16;
    v43 = v42 > 15 ? 16 : (uint32_t)v42;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 141)(v44, v2, a1->f0x1e_16, a1->f0x20_16, v43, &g_141d0ea88, 0xffffffff) /* likely */;
    }
    v45 = a1->f0x28_16;
    v46 = v45 > 15 ? 16 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 141)(v47, v2, a1->f0x24_16, a1->f0x26_16, v46, &g_141d0eb68, 0xffffffff) /* likely */;
    }
    v48 = a1->f0x40_16;
    v49 = v48 > 15 ? 16 : (uint32_t)v48;
    if (v49 == 0) {
        return;
    }
    v50 = *(ptr_u *)&g_1424f43b0;
    VCALL(v50, 141)(v50, v2, a1->f0x3c_16, a1->f0x3e_16, v49, &g_141d0ea88, 0xffffffff) /* likely */;
    return;
}
