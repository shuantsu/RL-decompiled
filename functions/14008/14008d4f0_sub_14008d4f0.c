/* sub_14008d4f0 @ 0x14008d4f0
 * 998 bytes, 54 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008d8e0, unwind sub_14008d910, unwind sub_14008d940, unwind sub_14008d970, unwind sub_14008d9a0, unwind sub_14008da30, unwind sub_14008dac0, unwind sub_14008db50
 * calls:
 *   0x14008d52c sub_1400bc250
 *   0x14008d542 sub_14008e2d0
 *   0x14008d5ad memmove (import)
 *   0x14008d5d9 sub_14008e710
 *   0x14008d65d memmove (import)
 *   0x14008d66b memcpy (import)
 *   0x14008d682 memcpy (import)
 *   0x14008d6dc sub_14008e710
 *   0x14008d762 class_141c3bf80::class_141c3bf80 (2)
 *   0x14008d7ab sub_1417096b8
 *   0x14008d802 sub_1417096b8
 *   0x14008d855 sub_1417096b8
 *   0x14008d890 sub_1417096b8
 *   0x14008d8b6 _invalid_parameter_noinfo_noreturn (import)
 *   0x14008d8be _invalid_parameter_noinfo_noreturn (import)
 *   0x14008d8c6 _invalid_parameter_noinfo_noreturn (import)
 *   0x14008d8ce _invalid_parameter_noinfo_noreturn (import)
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ffeef6 ": "
 *   0x141fff080 " is not a valid derived key length"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141ffeeb0 g_141ffeeb0 stored
 * interface:
 *   signature: i64@rax sub_14008d4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008e2d0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ffeeb0; /* likely: a class, its layout is in types.h */

// 0x14008d4f0 sub_14008d4f0 (998 bytes)
// likely: the result (heuristic)
struct class_141ffeeb0 *sub_14008d4f0(struct class_141ffeeb0 *a1, struct s_14008e2d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22,
        v23, v24, v26, v28, v31, v33, v36, v38, v41, v43;
    uint128_t v15, v17, v25;
    void *v27, *v29, *v30, *v32, *v34, *v35, *v37, *v39, *v40, *v42, *v44, *v45;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    sub_1400bc250(local_88, a3, 10);
    sub_14008e2d0(&local_a8, a2, ": ");
    v1 = *(uint64_u *)local_78;
    v2 = *(uint64_u *)&local_78[8];
    v3 = local_98;
    v4 = local_90;
    if (v1 <= v4 - v3) {
        local_d0 = (uint64_t)a1;
        if (v2 < 16) {
            v5 = (uint64_t)local_88;
        } else {
            v5 = *(uint64_u *)local_88;
        }
        v6 = v3 + v1;
        local_98 = v6;
        if (v4 < 16) {
            v7 = (uint64_t)&local_a8;
        } else {
            v7 = local_a8;
        }
        memmove(v3 + v7, v5, v1) /* likely */;
        *(uint8_t *)(v7 + v6) = 0;
        v8 = (uint64_t)&local_a8;
        v9 = (uint64_t)&local_98;
        v10 = (uint64_t)&local_90;
        a1 = (struct class_141ffeeb0 *)local_d0;
    } else {
        if (v2 - v1 >= v3) {
            if (v4 < 16) {
                v11 = (uint64_t)&local_a8;
            } else {
                v11 = local_a8;
            }
            *(uint64_u *)local_78 = v3 + v1;
            if (v2 < 16) {
                v12 = (uint64_t)local_88;
            } else {
                v12 = *(uint64_u *)local_88;
            }
            v13 = v11 + v3;
            if (v13 <= v12 || v12 + v1 < v11) {
                v14 = v3;
            } else if (v12 > v11) {
                v14 = v12 - v11;
            } else {
                v14 = 0;
            }
            memmove(v12 + v3, v12, v1 + 1) /* likely */;
            memcpy(v12, v11, v14) /* likely */;
            memcpy(v12 + v14, v13 + v14, v3 - v14) /* likely */;
            v15 = *(uint128_u *)local_78;
            *(uint128_u *)local_68 = *(uint128_u *)local_88;
            *(uint128_u *)local_58 = v15;
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[8] = 15;
            *(uint8_t *)local_88 = 0;
            goto L_b23;
        }
        if (v2 < 16) {
            v16 = (uint64_t)local_88;
        } else {
            v16 = *(uint64_u *)local_88;
        }
        v8 = sub_14008e710(&local_a8, v1, v1, v16, v1);
        v9 = v8 + 16;
        v10 = v8 + 24;
    }
    v17 = *(uint128_u *)v8;
    *(uint128_u *)local_58 = *(uint128_u *)(v8 + 16);
    *(uint128_u *)local_68 = v17;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)v10 = 15;
    *(uint8_t *)v8 = 0;
L_b23:
    v18 = *(uint64_u *)local_58;
    v19 = *(uint64_u *)&local_58[8];
    if (v19 - v18 > 33) {
        *(uint64_u *)local_58 = v18 + 34;
        if (v19 < 16) {
            v20 = (uint64_t)local_68;
        } else {
            v20 = *(uint64_u *)local_68;
        }
        v21 = v20 + v18;
        *(uint64_u *)(v21 + 16) = 0x2064657669726564;
        *(uint64_u *)((void *)(v21 + 16) + 8) = 0x676e656c2079656b;
        *(uint64_u *)v21 = 0x20746f6e20736920;
        *(uint64_u *)((void *)v21 + 8) = 0x2064696c61762061;
        *(uint16_u *)(v21 + 32) = 0x6874;
        *(uint8_t *)(v21 + 34) = 0;
        v22 = (uint64_t)local_68;
        v23 = (uint64_t)local_58;
        v24 = (uint64_t)&local_58[8];
    } else {
        v22 = sub_14008e710(local_68, 34, __noarg, " is not a valid derived key length", 34);
        v23 = v22 + 16;
        v24 = v22 + 24;
    }
    v25 = *(uint128_u *)v22;
    *(uint128_u *)local_b8 = *(uint128_u *)(v22 + 16);
    *(uint128_u *)local_c8 = v25;
    *(uint64_u *)v23 = 0;
    *(uint64_u *)v24 = 15;
    *(uint8_t *)v22 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)a1, 1, local_c8);
    a1->vt = (void *)&g_141c3bf80;
    v26 = *(uint64_u *)&local_b8[8];
    if (v26 >= 16) {
        v27 = *(ptr_u *)local_c8;
        v28 = v26 + 1;
        if (v28 >= 4096) {
            v29 = v27 - 8;
            v30 = v29 - *(uint64_u *)v29;
            if ((uint64_t)v30 > 31) {
                _invalid_parameter_noinfo_noreturn(v30, v28) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 15;
    *(uint8_t *)local_c8 = 0;
    v31 = *(uint64_u *)&local_58[8];
    if (v31 >= 16) {
        v32 = *(ptr_u *)local_68;
        v33 = v31 + 1;
        if (v33 >= 4096) {
            v34 = v32 - 8;
            v35 = v34 - *(uint64_u *)v34;
            if ((uint64_t)v35 > 31) {
                _invalid_parameter_noinfo_noreturn(v35, v33) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 15;
    *(uint8_t *)local_68 = 0;
    v36 = local_90;
    if (v36 >= 16) {
        v37 = (void *)local_a8;
        v38 = v36 + 1;
        if (v38 >= 4096) {
            v39 = v37 - 8;
            v40 = v39 - *(uint64_u *)v39;
            if ((uint64_t)v40 > 31) {
                _invalid_parameter_noinfo_noreturn(v40, v38) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    v41 = *(uint64_u *)&local_78[8];
    if (v41 < 16) {
        a1->vt = (void *)&g_141ffeeb0;
        return a1;
    }
    v42 = *(ptr_u *)local_88;
    v43 = v41 + 1;
    if (v43 >= 4096) {
        v44 = v42 - 8;
        v45 = v44 - *(uint64_u *)v44;
        if ((uint64_t)v45 > 31) {
            _invalid_parameter_noinfo_noreturn(v45, v43) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    a1->vt = (void *)&g_141ffeeb0;
    return a1;
}
