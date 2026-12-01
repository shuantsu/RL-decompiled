/* sub_14128d7e0 @ 0x14128d7e0
 * 1257 bytes, 44 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128d7f8 __chkstk
 *   0x14128d819 sub_140278d80
 *   0x14128d86d sub_14128de50
 *   0x14128d8a7 sub_1403e9b40
 *   0x14128d96e sub_14128dd90
 *   0x14128da0d sub_141280ac0
 *   0x14128da1f sub_14128dd90
 *   0x14128da2f sub_1412807a0
 *   0x14128da40 memcpy (import)
 *   0x14128da88 sub_141280ac0
 *   0x14128da9e sub_14128dd90
 *   0x14128dae9 sub_141280ac0
 *   0x14128db17 sub_141280b50
 *   0x14128db3e sub_140043fc0
 *   0x14128db77 sub_141280b50
 *   0x14128db85 sub_14000b700
 *   0x14128dbb9 sub_1403e9b40
 *   0x14128dc64 sub_14128dd90
 *   0x14128dca9 __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255ce38 g_14255ce38 read 1
 * interface:
 *   signature: i64@rax sub_14128d7e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_14128d7e0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14128d7e0_3) == 28, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128d7e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[460];
            uint32_t f0x1cc_32;
            uint8_t _pad_0x1d0[120];
            uint64_t f0x248_64;
            uint32_t f0x250_32;
            uint8_t _pad_0x254[4];
            uint32_t f0x258_32;
            uint8_t f0x25c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[592];
            uint64_t f0x250_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128d7e0_32) == 605, "");

struct s_14128d7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128d7e0_33) == 40, "");

// 0x14128d7e0 sub_14128d7e0 (1257 bytes)
// likely: the result (heuristic)
uint64_t sub_14128d7e0(struct s_140278d80_0 *a1, uint32_t a2, uint32_t a3, struct s_14128d7e0_3 *a4)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v3, v4, v5, v10, v21, v22, v24, v25, v31, v32, v33, v34, v35, v36, v50, v51, v57;
    struct s_14128d7e0_32 *v2;
    void *v6, *v7, *v12, *v19, *v20, *v39, *v41, *v43;
    uint32_t v8, v9, v11, v30, v37, v38, v40, v42, v52, v54, v55, v56, v58;
    uint128_t v13, v14, v15, v16, v17, v18, v23, v26, v28, v29, v44, v45, v46, v47, v48, v49;
    struct s_14128d7e0_33 *v27;
    uint8_t v53;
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
    v1 = (int32_t)a3;
    v2 = (struct s_14128d7e0_32 *)sub_140278d80(a1);
    if (a2 == 22) {
        if (a3 != 13) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        v5 = v1 + (uint64_t)a4;
        v6 = (void *)(v5 - 2);
        v7 = (void *)(v5 - 1);
        v8 = ((uint32_t)*(uint8_t *)v6 << 8) | *(uint8_t *)v7;
        if ((uint32_t)sub_1403e9b40(a1) == 0) {
            v2->f0x250_64 = a4->f0x0_64;
            v2->f0x258_32 = a4->f0x8_32;
            v2->f0x25c_8 = a4->f0xc_8;
            v2->f0x248_64 = 13;
            v3 = (uint64_t)&local_38;
            v4 = 32;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        v2->f0x248_64 = v8;
        v9 = ((uint32_t)*(uint8_t *)(v5 - 4) << 8) | *(uint8_t *)(v5 - 3);
        v2->f0x250_32 = v9;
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
        v12 = (void *)v2 + 468;
        v13 = *(uint128_u *)((void *)v2 + 260);
        *(uint128_u *)v12 = *(uint128_u *)((void *)v2 + 244);
        v14 = *(uint128_u *)((void *)v2 + 276);
        *(uint128_u *)((void *)v2 + 484) = v13;
        v15 = *(uint128_u *)((void *)v2 + 292);
        *(uint128_u *)((void *)v2 + 500) = v14;
        v16 = *(uint128_u *)((void *)v2 + 308);
        *(uint128_u *)((void *)v2 + 516) = v15;
        v17 = *(uint128_u *)((void *)v2 + 324);
        *(uint128_u *)((void *)v2 + 532) = v16;
        v18 = *(uint128_u *)((void *)v2 + 340);
        *(uint128_u *)((void *)v2 + 548) = v17;
        *(uint128_u *)((void *)v2 + 564) = v18;
        sub_14128dd90(v12, a4, 13);
        v3 = (uint64_t)&local_38;
        v4 = ((uint32_t)(v10 + 48) & 0xfffffff0) - (uint32_t)v10;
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
        if ((int32_t)a3 < 0) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        if (a3 < 65) {
            memcpy(&local_88, a4, v1) /* likely */;
            v3 = (uint64_t)&local_38;
        } else {
            v19 = (void *)v2 + 244;
            sub_141280ac0(v19);
            sub_14128dd90(v19, a4, v1);
            sub_1412807a0(&local_88, v19, /*out rbp*/ &v3);
        }
        v20 = (void *)v2 + 244;
        v21 = v3 - 80;
        v22 = v3 - 64;
        v23 = *(uint128_u *)v22 ^ u128(0x3636363636363636, 0x3636363636363636);
        *(uint128_u *)v21 = *(uint128_u *)v21 ^ u128(0x3636363636363636, 0x3636363636363636);
        v24 = v3 - 48;
        v25 = v3 - 32;
        v26 = *(uint128_u *)v25 ^ u128(0x3636363636363636, 0x3636363636363636);
        *(uint128_u *)v24 = *(uint128_u *)v24 ^ u128(0x3636363636363636, 0x3636363636363636);
        *(uint128_u *)v22 = v23;
        *(uint128_u *)v25 = v26;
        sub_141280ac0(v20);
        sub_14128dd90(v20, v21, 64);
        v27 = (void *)v2 + 356;
        v28 = *(uint128_u *)v22 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        *(uint128_u *)v21 = *(uint128_u *)v21 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        v29 = *(uint128_u *)v25 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        *(uint128_u *)v24 = *(uint128_u *)v24 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
        *(uint128_u *)v22 = v28;
        *(uint128_u *)v25 = v29;
        sub_141280ac0(v27);
        v30 = v2->f0x1cc_32;
        if (v30 == 0) {
            v31 = 64;
        } else {
            v32 = 64 - (uint64_t)v30;
            v33 = v32 < 65 ? v32 : 64;
            sub_141280b50(v27, v21, v33);
            v31 = 64 - v33;
            v21 = v21 + v33;
        }
        v34 = (uint32_t)v31 & 0x3f;
        if (v31 != v34) {
            sub_140043fc0(v27, v21, (v31 - v34) >> 6, /*out rbp*/ &v3, /*out rbx*/ &v34, /*out r14*/ &v35, /*out rsi*/ &v27, /*out rdi*/ &v36);
            v37 = v36 << 3;
            v27->f0x20_32 = v27->f0x20_32 + v37;
            v21 = v35 + v36;
            v38 = (uint32_t)(v36 >> 29) + v27->f0x24_32;
            v27->f0x24_32 = v38;
            if (v27->f0x20_32 < v37) {
                v27->f0x24_32 = v38 + 1;
            }
        }
        if (v34 != 0) {
            sub_141280b50(v27, v21, v34);
        }
        sub_14000b700(v3 - 80, 64);
        v4 = 1;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 25) {
        if ((int32_t)a3 < 0 || a3 < 32) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        v39 = (void *)a4->f0x8_64;
        v40 = ((uint32_t)*(uint8_t *)(v39 + 11) << 8) | *(uint8_t *)(v39 + 12);
        if ((uint32_t)sub_1403e9b40(a1) == 0 || (v41 = a4->f0x8_64, (((uint32_t)*(uint8_t *)(v41 + 9) << 8) | *(uint8_t *)(v41 + 10)) < 770)) {
            v3 = (uint64_t)&local_38;
            v4 = 0xffffffff;
            __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
            return v4;
        }
        if (v40 == 0) {
            if ((a4->f0x18_32 >> 2) - 1 > 1) {
                v3 = (uint64_t)&local_38;
                v4 = 0xffffffff;
                __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
                return v4;
            }
            v42 = a4->f0x10_32;
        } else {
            if (v40 < 4096) {
                v3 = (uint64_t)&local_38;
                v4 = 0;
                __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
                return v4;
            }
            if (v40 < 8192 || (*(uint8_t *)&g_14255ce38 & 0x20) == 0) {
                v42 = v40;
            } else {
                v42 = v40;
            }
        }
        v43 = (void *)v2 + 468;
        v44 = *(uint128_u *)((void *)v2 + 260);
        *(uint128_u *)v43 = *(uint128_u *)((void *)v2 + 244);
        v45 = *(uint128_u *)((void *)v2 + 276);
        *(uint128_u *)((void *)v2 + 484) = v44;
        v46 = *(uint128_u *)((void *)v2 + 292);
        *(uint128_u *)((void *)v2 + 500) = v45;
        v47 = *(uint128_u *)((void *)v2 + 308);
        *(uint128_u *)((void *)v2 + 516) = v46;
        v48 = *(uint128_u *)((void *)v2 + 324);
        *(uint128_u *)((void *)v2 + 532) = v47;
        v49 = *(uint128_u *)((void *)v2 + 340);
        *(uint128_u *)((void *)v2 + 548) = v48;
        *(uint128_u *)((void *)v2 + 564) = v49;
        sub_14128dd90(v43, a4->f0x8_64, 13, /*out r12*/ &v50, /*out r15*/ &v51);
        v52 = v51 << 2;
        v53 = (uint8_t)((uint32_t)v51 + 1) & 0x1f;
        v54 = lshr32(v42, v53);
        v55 = v54 - shl32(v54, v53) + v42;
        if (v55 <= v54 || ((v55 + 22) & 0x3f) >= v52 - 1) {
            v56 = v54;
            v57 = v55;
        } else {
            v56 = v54 + 1;
            v57 = v55 + ((uint32_t)v50 - v52);
        }
        a4->f0x18_32 = v52;
        v58 = ((v56 + 48) & 0xfffffff0) + 21;
        v3 = (uint64_t)&local_38;
        v4 = shl32(v58, v53) + ((uint32_t)(v57 + 48) & 0xfffffff0) - v58 + 21;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 26) {
        v4 = sub_14128de50(v2, a4->f0x0_64, a4->f0x8_64, a4->f0x10_64, a4->f0x18_32 >> 2);
        v3 = (uint64_t)&local_38;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    if (a2 == 28) {
        v3 = (uint64_t)&local_38;
        v4 = ((a3 + 48) & 0xfffffff0) + 21;
        __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
        return v4;
    }
    v3 = (uint64_t)&local_38;
    v4 = 0xffffffff;
    __security_check_cookie(*(uint64_u *)(v3 - 16) ^ (uint64_t)local_b8) /* likely */;
    return v4;
}
