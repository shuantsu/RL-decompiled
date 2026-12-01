/* sub_14128c080 @ 0x14128c080
 * 1218 bytes, 42 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128c098 __chkstk
 *   0x14128c0b9 sub_140278d80
 *   0x14128c10d sub_14128c650
 *   0x14128c13e sub_1403e9b40
 *   0x14128c1f9 sub_14128c590
 *   0x14128c28f sub_141280270
 *   0x14128c2a1 sub_14128c590
 *   0x14128c2b1 sub_1412800e0
 *   0x14128c2c2 memcpy (import)
 *   0x14128c30a sub_141280270
 *   0x14128c320 sub_14128c590
 *   0x14128c36b sub_141280270
 *   0x14128c399 sub_1412802f0
 *   0x14128c3c0 sub_14003f300
 *   0x14128c3f9 sub_1412802f0
 *   0x14128c407 sub_14000b700
 *   0x14128c43d sub_1403e9b40
 *   0x14128c4dd sub_14128c590
 *   0x14128c522 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255ce38 g_14255ce38 read 1
 * interface:
 *   signature: i64@rax sub_14128c080(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_14128c080_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c080_3) == 28, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128c080_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[432];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[100];
            uint64_t f0x218_64;
            uint32_t f0x220_32;
            uint8_t _pad_0x224[4];
            uint32_t f0x228_32;
            uint8_t f0x22c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[544];
            uint64_t f0x220_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c080_32) == 557, "");

struct s_14128c080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128c080_33) == 28, "");

// 0x14128c080 sub_14128c080 (1218 bytes)
// likely: the result (heuristic)
uint64_t sub_14128c080(struct s_140278d80_0 *a1, uint32_t a2, int32_t a3, struct s_14128c080_3 *a4)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v3, v4, v10, v20, v21, v23, v24, v30, v31, v32, v33, v34, v35, v48, v54;
    struct s_14128c080_32 *v2;
    void *v5, *v6, *v7, *v12, *v18, *v19, *v38, *v40, *v42;
    uint32_t v8, v9, v11, v29, v36, v37, v39, v41, v49, v51, v52, v53, v55;
    uint128_t v13, v14, v15, v16, v17, v22, v25, v27, v28, v43, v44, v45, v46, v47;
    struct s_14128c080_33 *v26;
    uint8_t v50;
    uint8_t local_b8[48];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = r15;
    __chkstk();
    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    v1 = a3;
    v2 = (struct s_14128c080_32 *)sub_140278d80(a1);
    if (a2 == 22) {
        if (a3 != 13) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        v5 = (void *)a4 + v1;
        v6 = v5 - 2;
        v7 = v5 - 1;
        v8 = ((uint32_t)*(uint8_t *)v6 << 8) | *(uint8_t *)v7;
        if ((uint32_t)sub_1403e9b40(a1) == 0) {
            v2->f0x220_64 = a4->f0x0_64;
            v2->f0x228_32 = a4->f0x8_32;
            v2->f0x22c_8 = a4->f0xc_8;
            v2->f0x218_64 = 13;
            v3 = (uint64_t)&local_38;
            v4 = 20;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        v2->f0x218_64 = v8;
        v9 = ((uint32_t)*(uint8_t *)(v5 - 4) << 8) | *(uint8_t *)(v5 - 3);
        v2->f0x220_32 = v9;
        if (v9 < 770) {
            v10 = v8;
        } else {
            if (v8 <= 15) {
                v3 = (uint64_t)&local_38;
                v4 = 0;
                __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
                return v4;
            }
            v11 = v8 - 16;
            *(uint8_t *)v7 = v11;
            *(uint8_t *)v6 = (uint8_t)(v11 >> 8);
            v10 = v11;
        }
        v12 = (void *)v2 + 436;
        v13 = *(uint128_u *)((void *)v2 + 260);
        *(uint128_u *)v12 = *(uint128_u *)((void *)v2 + 244);
        v14 = *(uint128_u *)((void *)v2 + 276);
        *(uint128_u *)((void *)v2 + 452) = v13;
        v15 = *(uint128_u *)((void *)v2 + 292);
        *(uint128_u *)((void *)v2 + 468) = v14;
        v16 = *(uint128_u *)((void *)v2 + 308);
        *(uint128_u *)((void *)v2 + 484) = v15;
        v17 = *(uint128_u *)((void *)v2 + 324);
        *(uint128_u *)((void *)v2 + 500) = v16;
        *(uint128_u *)((void *)v2 + 516) = v17;
        sub_14128c590(v12, a4, 13);
        v3 = (uint64_t)&local_38;
        v4 = ((uint32_t)(v10 + 36) & 0xfffffff0) - (uint32_t)v10;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 23) {
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        if (a3 < 65) {
            memcpy(&local_88, a4, v1) /* likely */;
            v3 = (uint64_t)&local_38;
        } else {
            v18 = (void *)v2 + 244;
            sub_141280270(v18);
            sub_14128c590(v18, a4, v1);
            sub_1412800e0(&local_88, v18, /*out rbp*/ &v3);
        }
        v19 = (void *)v2 + 244;
        v20 = v3 - 80;
        v21 = v3 - 64;
        v22 = *(uint128_u *)v21 ^ u128(0x3636363636363636, 0x3636363636363636);
        *(uint128_u *)v20 = *(uint128_u *)v20 ^ u128(0x3636363636363636, 0x3636363636363636);
        v23 = v3 - 48;
        v24 = v3 - 32;
        v25 = *(uint128_u *)v24 ^ u128(0x3636363636363636, 0x3636363636363636);
        *(uint128_u *)v23 = *(uint128_u *)v23 ^ u128(0x3636363636363636, 0x3636363636363636);
        *(uint128_u *)v21 = v22;
        *(uint128_u *)v24 = v25;
        sub_141280270(v19);
        sub_14128c590(v19, v20, 64);
        v26 = (void *)v2 + 340;
        v27 = *(uint128_u *)v21 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        *(uint128_u *)v20 = *(uint128_u *)v20 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        v28 = *(uint128_u *)v24 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        *(uint128_u *)v23 = *(uint128_u *)v23 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        *(uint128_u *)v21 = v27;
        *(uint128_u *)v24 = v28;
        sub_141280270(v26);
        v29 = v2->f0x1b0_32;
        if (v29 == 0) {
            v30 = 64;
        } else {
            v31 = 64 - (uint64_t)v29;
            v32 = v31 < 65 ? v31 : 64;
            sub_1412802f0(v26, v20, v32);
            v30 = 64 - v32;
            v20 = v20 + v32;
        }
        v33 = (uint32_t)v30 & 0x3f;
        if (v30 != v33) {
            sub_14003f300(v26, v20, (v30 - v33) >> 6, /*out rbp*/ &v3, /*out rbx*/ &v33, /*out r14*/ &v34, /*out rsi*/ &v26, /*out rdi*/ &v35);
            v36 = v35 << 3;
            v26->f0x14_32 = v26->f0x14_32 + v36;
            v20 = v34 + v35;
            v37 = (uint32_t)(v35 >> 29) + v26->f0x18_32;
            v26->f0x18_32 = v37;
            if (v26->f0x14_32 < v36) {
                v26->f0x18_32 = v37 + 1;
            }
        }
        if (v33 != 0) {
            sub_1412802f0(v26, v20, v33);
        }
        sub_14000b700(v3 - 80, 64);
        v4 = 1;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 25) {
        if (a3 < 32) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        v38 = (void *)a4->f0x8_64;
        v39 = ((uint32_t)*(uint8_t *)(v38 + 11) << 8) | *(uint8_t *)(v38 + 12);
        if ((uint32_t)sub_1403e9b40(a1) == 0 || (v40 = a4->f0x8_64, (((uint32_t)*(uint8_t *)(v40 + 9) << 8) | *(uint8_t *)(v40 + 10)) < 770)) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        if (v39 == 0) {
            if ((a4->f0x18_32 >> 2) - 1 > 1) {
                v3 = (uint64_t)&local_38;
                v4 = 0xffffffff;
                __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
                return v4;
            }
            v41 = a4->f0x10_32;
        } else {
            if (v39 < 4096) {
                v3 = (uint64_t)&local_38;
                v4 = 0;
                __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
                return v4;
            }
            if (v39 < 8192 || (*(uint8_t *)&g_14255ce38 & 0x20) == 0) {
                v41 = v39;
            } else {
                v41 = v39;
            }
        }
        v42 = (void *)v2 + 436;
        v43 = *(uint128_u *)((void *)v2 + 260);
        *(uint128_u *)v42 = *(uint128_u *)((void *)v2 + 244);
        v44 = *(uint128_u *)((void *)v2 + 276);
        *(uint128_u *)((void *)v2 + 452) = v43;
        v45 = *(uint128_u *)((void *)v2 + 292);
        *(uint128_u *)((void *)v2 + 468) = v44;
        v46 = *(uint128_u *)((void *)v2 + 308);
        *(uint128_u *)((void *)v2 + 484) = v45;
        v47 = *(uint128_u *)((void *)v2 + 324);
        *(uint128_u *)((void *)v2 + 500) = v46;
        *(uint128_u *)((void *)v2 + 516) = v47;
        sub_14128c590(v42, a4->f0x8_64, 13, /*out r14*/ &v48);
        v49 = v48 << 2;
        v50 = (uint8_t)((uint32_t)v48 + 1) & 0x1f;
        v51 = lshr32(v41, v50);
        v52 = v51 - shl32(v51, v50) + v41;
        if (v52 <= v51 || ((v52 + 22) & 0x3f) >= v49 - 1) {
            v53 = v51;
            v54 = v52;
        } else {
            v53 = v51 + 1;
            v54 = v52 + (1 - v49);
        }
        a4->f0x18_32 = v49;
        v55 = ((v53 + 36) & 0xfffffff0) + 21;
        v3 = (uint64_t)&local_38;
        v4 = shl32(v55, v50) + ((uint32_t)(v54 + 36) & 0xfffffff0) - v55 + 21;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 26) {
        v4 = sub_14128c650(v2, a4->f0x0_64, a4->f0x8_64, a4->f0x10_64, a4->f0x18_32 >> 2);
        v3 = (uint64_t)&local_38;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 28) {
        v3 = (uint64_t)&local_38;
        v4 = ((uint32_t)(a3 + 36) & 0xfffffff0) + 21;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    v3 = (uint64_t)&local_38;
    v4 = 0xffffffff;
    __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
    return v4;
}
