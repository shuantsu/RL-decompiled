/* sub_140fa2680 @ 0x140fa2680
 * 1101 bytes, 67 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa26b0 QueryPerformanceCounter (import)
 *   0x140fa26fc sub_140fa2d10
 *   0x140fa275e (indirect)
 *   0x140fa2771 sub_141009b80
 *   0x140fa2839 sub_140fa2dd0
 *   0x140fa2853 sub_141009b80
 *   0x140fa286c sub_140fa2ad0
 *   0x140fa287e sub_140fa2ad0
 *   0x140fa2890 sub_140fa2ad0
 *   0x140fa28a4 sub_140fa2ad0
 *   0x140fa28df QueryPerformanceCounter (import)
 *   0x140fa299f sub_140fa2dd0
 *   0x140fa2abe (indirect)
 * tail calls:
 *   SetEvent (import)
 * structure: 32 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238f280 g_14238f280 read 8
 *   0x142518150 g_142518150 read 8
 *   0x142518170 g_142518170 read 8
 *   0x142518178 g_142518178 read 8
 *   0x142518188 g_142518188 read|write|addr|indexed 4
 *   0x1425181a8 g_1425181a8 read|addr|indexed 4
 *   0x1425181b8 g_1425181b8 read|addr|indexed 8
 *   0x142518240 g_142518240 read|addr|indexed 8
 *   0x142518248 g_142518248 read|addr|indexed 8
 *   0x142518250 g_142518250 read|write|addr|indexed 8
 *   0x1425182c0 g_1425182c0 arg
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i64@rax sub_140fa2680(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa2680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140fa2680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2680_32) == 16, "");

struct s_140fa2680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2680_33) == 16, "");

// 0x140fa2680 sub_140fa2680 (1101 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa2680(void *a1, uint32_t a2)
{
    uint32_t v1, v20, v21, v30, v57;
    uint64_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v22, v28, v31, v32, v33, v35, v36, v37,
        v39, v40, v41, v43, v44, v45, v47, v48, v49, v50;
    void *v3, *v6, *v9, *v12, *v19, *v34, *v38, *v46;
    struct s_140fa2680_32 *v10, *v23;
    uint8_t v16;
    int32_t v24, v25, v26, v27, v42, v51, v52, v53, v54, v55;
    int64_t v29;
    bool v56;
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_3 = 0;
    if (a2 != 0) {
        QueryPerformanceCounter(&shadow_2) /* likely */;
        shadow_3 = f32_to_i64_trunc(*(float_u *)&g_142518a2c * 0.001f) * a2 + shadow_2;
    }
    v1 = *(uint32_u *)a1;
    shadow_2 = 0xffffffffffffffff;
    sub_140fa2d10(&shadow_2, v1);
    v2 = shadow_2;
    if (v2 != -1) {
        for (;;) {
        break_b4:
            v3 = *(ptr_u *)&g_142518178;
            v4 = (uint64_t)((uint32_t)v2 & 0xfff) * 56;
            v5 = v4 + (uint64_t)v3 + 8;
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) {
                v7 = 0xffffffffffffffff;
            } else {
                VCALL(v6, 0)(v6, local_48) /* likely */;
                v7 = local_40;
                sub_141009b80(&g_1425182c0, *(uint64_u *)v5);
                *(uint64_u *)v5 = 0;
                v3 = *(ptr_u *)&g_142518178;
            }
            v8 = v4 + (uint64_t)v3;
            *(uint64_u *)(v8 + 32) = v7;
            v9 = (void *)(v8 + 40);
            v10 = *(ptr_u *)v9;
            *(uint64_u *)v9 = *(uint64_u *)&g_14238f280;
            if (v10 != NULL) {
                while (v7 != -1) {
                    v11 = (uint64_t)((uint32_t)v7 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
                    v12 = (void *)(v11 + 40);
                    v13 = *(uint64_u *)v12;
                    *(ptr_u *)v12 = v10;
                    v14 = *(uint64_u *)&g_14238f280;
                    if (v13 != v14) {
                        v10 = v13 == 0 ? NULL : v10;
                        break;
                    }
                    *(uint64_u *)v12 = v14;
                    v7 = *(uint64_u *)(v11 + 32);
                }
            }
            *(uint64_u *)v8 = *(uint64_u *)v8 + 4095;
            *(uint128_u *)local_58 = 0;
            if (v10 == NULL) {
                v15 = 0xffffffffffffffff;
            } else {
                v15 = 0xffffffffffffffff;
                v16 = 0;
                do {
                    v17 = v10->f0x0_64;
                    v18 = (uint64_t)((uint32_t)v17 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
                    v19 = (void *)(v18 + 48);
                    v20 = *(uint32_u *)v19;
                    *(uint32_u *)v19 = v20 - 1;
                    if (v20 != 1) goto continue_b19;
                    v21 = *(uint32_u *)(v18 + 28);
                    if (v15 != -1 || v21 != v1) {
                        sub_140fa2dd0(v17, v21);
                        v22 = (uint64_t)local_78 + ((uint64_t)v21 << 2) + 32;
                        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                        v16 = 1;
                    } else {
                        v15 = v17;
                    }
                continue_b19:
                    v23 = (struct s_140fa2680_32 *)v10->f0x8_64;
                    sub_141009b80(&g_1425182c0, v10);
                    v10 = v23;
                } while (v10 != NULL);
                if (v16 != 0) {
                    v24 = *(uint32_u *)local_58;
                    if (v24 >= 1) {
                        sub_140fa2ad0(0, (uint32_t)v24);
                    }
                    v25 = *(uint32_u *)&local_58[4];
                    if (v25 >= 1) {
                        sub_140fa2ad0(1, (uint32_t)v25);
                    }
                    v26 = *(uint32_u *)&local_58[8];
                    if (v26 >= 1) {
                        sub_140fa2ad0(2, (uint32_t)v26);
                    }
                    v27 = *(uint32_u *)&local_58[12];
                    if (v27 >= 1) {
                        sub_140fa2ad0(3, (uint32_t)v27);
                    }
                }
            }
            v28 = *(uint64_u *)(shadow_0 + 8);
            if (v28 != -1 && v2 == v28) break;
            v29 = shadow_3;
            if (v29 >= 1) {
                QueryPerformanceCounter(&shadow_2) /* likely */;
                if ((int64_t)shadow_2 > v29) break;
            }
            if (v15 != -1) {
                v2 = v15;
                continue;
            }
            if (*(uint64_u *)&g_142518150 != 0) {
                v30 = v1;
            } else {
                v30 = v1 > 3 ? v1 : 3;
            }
            v31 = (uint64_t)v30 << 5;
            v32 = v31 + (uint64_t)g_142518248;
            v33 = *(uint64_u *)v32;
            v34 = *(ptr_u *)(g_142518240 + v31);
            for (;;) {
                v35 = v31 + (uint64_t)g_142518250;
                v36 = *(uint64_u *)v35;
                for (;;) {
                    v37 = ((v36 & v33) << 4) + (uint64_t)v34;
                    v38 = (void *)(v37 + 8);
                    v39 = *(uint64_u *)v38 - v36;
                    if (v39 != 1) break;
                    v40 = *(uint64_u *)v35;
                    *(uint64_u *)v35 = v36 == v40 ? v36 + 1 : v40;
                    if (v36 == v40) {
                        v2 = *(uint64_u *)v37;
                        *(uint64_u *)v38 = *(uint64_u *)v32 + 1 + v36;
                        if (v2 != -1) goto break_b4;
                        goto L_b49;
                    }
                }
                if ((int64_t)(v39 - 1) < 0) goto L_b49;
            }
        }
        if (v15 != -1) {
            sub_140fa2dd0(v15, v1);
        }
    }
L_b49:
    v41 = ((uint64_t)v1 << 2) + (uint64_t)g_142518188;
    v42 = *(uint32_u *)v41 - 1;
    *(uint32_u *)v41 = v42;
    if (v42 <= -1) {
        *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
    }
    if (*(uint64_u *)&g_142518150 != 0) {
        v43 = v1;
    } else {
        v43 = v1 > 3 ? v1 : 3;
    }
    v44 = v43 << 5;
    v45 = *(uint64_u *)(g_142518250 + v44);
    v46 = *(ptr_u *)(g_142518240 + v44);
    if ((uint8_t)((*(uint64_u *)(v46 + ((*(uint64_u *)(g_142518248 + v44) & v45) << 4) + 8) - v45 - 1) >> 63) != 0) {
        return (uint64_t)v46;
    }
    if (*(uint64_u *)&g_142518150 != 0) {
        v47 = v1;
    } else {
        v47 = v1 > 3 ? v1 : 3;
    }
    v48 = (uint32_t)v47;
    do {
        v49 = v48 << 2;
        v50 = v49 + (uint64_t)g_142518188;
        v51 = *(uint32_u *)v50;
        v52 = *(uint32_u *)(g_1425181a8 + v49);
        v53 = v51 + 1;
        v54 = v53 >= v52 ? v52 : v53;
        v55 = *(uint32_u *)v50;
        v56 = v51 == v55;
        *(uint32_u *)v50 = v56 ? v54 : v55;
    } while (v51 != v55);
    if (v51 >= v54) {
        v46 = (void *)(v56 ? (uint64_t)(uint32_t)v51 : (uint64_t)(uint32_t)v55);
    } else {
        v57 = v47 - 3;
        if (v57 <= 1) {
            return SetEvent(*(uint64_u *)(g_1425181b8 + ((uint64_t)v57 << 3)), (uint32_t)v51, (uint32_t)v54) /* likely */;
        }
        v46 = (void *)((fn_t)*(uint64_u *)&g_142518150)(sub_140fa2b70, v48, (uint32_t)(v54 - v51), *(uint64_u *)&g_142518170) /* likely */;
    }
    return (uint64_t)v46;
}
