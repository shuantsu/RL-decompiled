/* sub_14008a4c0 @ 0x14008a4c0
 * 1133 bytes, 45 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008a930, unwind sub_14008a9c0, unwind sub_14008aa50, unwind sub_14008aaf0, unwind sub_14008ab80, unwind sub_14008ac10
 * calls:
 *   0x14008a4ef (indirect)
 *   0x14008a51d sub_1400bc250
 *   0x14008a528 (indirect)
 *   0x14008a53a sub_14008d0d0
 *   0x14008a574 sub_14008fc90
 *   0x14008a5e0 memmove (import)
 *   0x14008a5f5 memcpy (import)
 *   0x14008a611 memcpy (import)
 *   0x14008a667 sub_14008e710
 *   0x14008a74f memmove (import)
 *   0x14008a77d sub_14008e710
 *   0x14008a807 memmove (import)
 *   0x14008a815 memcpy (import)
 *   0x14008a82c memcpy (import)
 *   0x14008a88f sub_14008e710
 *   0x14008a90b class_141c3bf80::class_141c3bf80 (2)
 *   0x14008a926 _CxxThrowException (import)
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ffeca0 " bytes"
 *   0x141ffeca7 " byte digest to "
 *   0x141ffecb8 "HashTransformation: can't truncate a "
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141ffecdc g_141ffecdc addr
 *   0x141ffecdd g_141ffecdd addr
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_14008a4c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008a4c0 sub_14008a4c0 (1133 bytes)
// likely: that there is no result (heuristic)
void sub_14008a4c0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41;
    uint128_t v9, v17, v32, v34, v42;
    uint64_t local_148;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if ((uint32_t)VCALL(a1, 8)(a1) /* likely */ >= a2) {
        return;
    }
    sub_1400bc250(local_a8, a2, 10);
    v1 = VCALL(a1, 8)(a1) /* likely */;
    sub_14008d0d0(&local_e8, (uint32_t)v1, 10);
    v2 = local_d8;
    v3 = local_d0;
    if (v3 - v2 > 36) {
        local_d8 = v2 + 37;
        if (v3 < 16) {
            v4 = (uint64_t)&local_e8;
        } else {
            v4 = local_e8;
        }
        if (v4 > (uint64_t)&g_141ffecdc) {
            v5 = 37;
        } else if (v4 + v2 < (uint64_t)"HashTransformation: can't truncate a ") {
            v5 = 37;
        } else if (v4 > (uint64_t)"HashTransformation: can't truncate a ") {
            v5 = v4 + 0xfffffffebe001348;
        } else {
            v5 = 0;
        }
        memmove(v4 + 37, v4, v2 + 1) /* likely */;
        memcpy(v4, "HashTransformation: can't truncate a ", v5) /* likely */;
        memcpy(v4 + v5, (void *)&g_141ffecdd + v5, 37 - v5) /* likely */;
        v6 = (uint64_t)&local_e8;
        v7 = (uint64_t)&local_d8;
        v8 = (uint64_t)&local_d0;
    } else {
        v6 = sub_14008fc90(&local_e8, 37, v2, 0, "HashTransformation: can't truncate a ", 37) /* likely */;
        v7 = v6 + 16;
        v8 = v6 + 24;
    }
    v9 = *(uint128_u *)v6;
    *(uint128_u *)local_b8 = *(uint128_u *)(v6 + 16);
    *(uint128_u *)local_c8 = v9;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v8 = 15;
    *(uint8_t *)v6 = 0;
    v10 = *(uint64_u *)local_b8;
    v11 = *(uint64_u *)&local_b8[8];
    if (v11 - v10 > 15) {
        *(uint64_u *)local_b8 = v10 + 16;
        if (v11 < 16) {
            v12 = (uint64_t)local_c8;
        } else {
            v12 = *(uint64_u *)local_c8;
        }
        v13 = v12 + v10;
        *(uint64_u *)v13 = 0x6964206574796220;
        *(uint64_u *)((void *)v13 + 8) = 0x206f742074736567;
        *(uint8_t *)(v13 + 16) = 0;
        v14 = (uint64_t)local_c8;
        v15 = (uint64_t)local_b8;
        v16 = (uint64_t)&local_b8[8];
    } else {
        v14 = sub_14008e710(local_c8, 16, __noarg, " byte digest to ", 16);
        v15 = v14 + 16;
        v16 = v14 + 24;
    }
    v17 = *(uint128_u *)v14;
    *(uint128_u *)local_58 = *(uint128_u *)(v14 + 16);
    *(uint128_u *)local_68 = v17;
    *(uint64_u *)v15 = 0;
    *(uint64_u *)v16 = 15;
    *(uint8_t *)v14 = 0;
    v18 = *(uint64_u *)local_98;
    v19 = *(uint64_u *)&local_98[8];
    v20 = *(uint64_u *)local_58;
    v21 = *(uint64_u *)&local_58[8];
    if (v18 <= v21 - v20) {
        if (v19 < 16) {
            v22 = (uint64_t)local_a8;
        } else {
            v22 = *(uint64_u *)local_a8;
        }
        v23 = v20 + v18;
        *(uint64_u *)local_58 = v23;
        if (v21 < 16) {
            v24 = (uint64_t)local_68;
        } else {
            v24 = *(uint64_u *)local_68;
        }
        memmove(v20 + v24, v22, v18) /* likely */;
        *(uint8_t *)(v24 + v23) = 0;
        v25 = (uint64_t)local_68;
        v26 = (uint64_t)local_58;
        v27 = (uint64_t)&local_58[8];
    } else {
        if (v19 - v18 >= v20) {
            if (v21 < 16) {
                v28 = (uint64_t)local_68;
            } else {
                v28 = *(uint64_u *)local_68;
            }
            *(uint64_u *)local_98 = v20 + v18;
            if (v19 < 16) {
                v29 = (uint64_t)local_a8;
            } else {
                v29 = *(uint64_u *)local_a8;
            }
            v30 = v28 + v20;
            if (v30 <= v29 || v29 + v18 < v28) {
                v31 = v20;
            } else if (v29 > v28) {
                v31 = v29 - v28;
            } else {
                v31 = 0;
            }
            memmove(v29 + v20, v29, v18 + 1) /* likely */;
            memcpy(v29, v28, v31) /* likely */;
            memcpy(v29 + v31, v30 + v31, v20 - v31) /* likely */;
            v32 = *(uint128_u *)local_98;
            *(uint128_u *)local_88 = *(uint128_u *)local_a8;
            *(uint128_u *)local_78 = v32;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 15;
            *(uint8_t *)local_a8 = 0;
            goto L_b39;
        }
        if (v19 < 16) {
            v33 = (uint64_t)local_a8;
        } else {
            v33 = *(uint64_u *)local_a8;
        }
        v25 = sub_14008e710(local_68, v18, v18, v33, v18);
        v26 = v25 + 16;
        v27 = v25 + 24;
    }
    v34 = *(uint128_u *)v25;
    *(uint128_u *)local_78 = *(uint128_u *)(v25 + 16);
    *(uint128_u *)local_88 = v34;
    *(uint64_u *)v26 = 0;
    *(uint64_u *)v27 = 15;
    *(uint8_t *)v25 = 0;
L_b39:
    v35 = *(uint64_u *)local_78;
    v36 = *(uint64_u *)&local_78[8];
    if (v36 - v35 > 5) {
        *(uint64_u *)local_78 = v35 + 6;
        if (v36 < 16) {
            v37 = (uint64_t)local_88;
        } else {
            v37 = *(uint64_u *)local_88;
        }
        v38 = v37 + v35;
        *(uint16_u *)(v38 + 4) = 0x7365;
        *(uint32_u *)v38 = 0x74796220;
        *(uint8_t *)(v38 + 6) = 0;
        v39 = (uint64_t)local_88;
        v40 = (uint64_t)local_78;
        v41 = (uint64_t)&local_78[8];
    } else {
        v39 = sub_14008e710(local_88, 6, __noarg, " bytes", 6);
        v40 = v39 + 16;
        v41 = v39 + 24;
    }
    v42 = *(uint128_u *)v39;
    local_f8 = *(uint128_u *)(v39 + 16);
    local_108 = v42;
    *(uint64_u *)v40 = 0;
    *(uint64_u *)v41 = 15;
    *(uint8_t *)v39 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_148, 1, &local_108);
    local_148 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_148, &g_14229ca10) /* likely */;
    __trap("ud");
}
