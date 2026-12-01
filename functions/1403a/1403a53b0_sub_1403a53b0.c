/* sub_1403a53b0 @ 0x1403a53b0
 * 785 bytes, 40 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5425 (indirect)
 *   0x1403a54bf (indirect)
 *   0x1403a54e7 (indirect)
 *   0x1403a5517 lstrlenW (import)
 *   0x1403a553b sub_140324960
 *   0x1403a554b memset (import)
 *   0x1403a556f WideCharToMultiByte (import)
 *   0x1403a558c lstrlenA (import)
 *   0x1403a55a5 (indirect)
 *   0x1403a55d2 sub_140324820
 *   0x1403a5601 sub_140324c10
 *   0x1403a566a (indirect)
 *   0x1403a5676 sub_140324820
 *   0x1403a568a (indirect)
 *   0x1403a56a1 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 * interface:
 *   signature: i32@rax sub_1403a53b0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403a53b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403a53b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a53b0_0) == 12, "");

// 0x1403a53b0 sub_1403a53b0 (785 bytes)
// likely: the result (heuristic)
int32_t sub_1403a53b0(struct s_1403a53b0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v10, v14, v16, v19, v25, v33, v35;
    int32_t v2, v20, v27;
    void *v4, *v11, *v12, *v28, *v37;
    bool v6, v17, v26;
    uint64_t v7, v8, v9, v15, v18, v21, v22, v23, v24, v30, v31, v32, v34, v36, v38;
    uint16_t v13, v29;
    uint16_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = a1->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 == 0) {
        return 0;
    }
    v3 = a5;
    a5 = -v3;
    v4 = (void *)VCALL(a4, 3)(a4, a2, (uint32_t)-(int32_t)(v3 != 0) & 8, *(uint64_u *)&g_1422b1418, ((int64_t)v2 << 1) + 2) /* likely */;
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1->f0x8_32;
    v6 = v5 == 0;
    v7 = 0;
    v8 = 0;
    v9 = __clobbered_rdx;
    for (;;) {
        if ((int32_t)v7 >= (int32_t)(v6 ? 0 : v5 - 1)) {
            v10 = 0;
        } else {
            if (v6) {
                v11 = (void *)&g_141a682c0;
                v12 = (void *)&g_141a682c0;
            } else {
                v11 = (void *)a1->f0x0_64;
                v12 = v11;
            }
            v13 = *(uint16_u *)(v11 + v8);
            v14 = v13 < 256 ? (uint32_t)(uint8_t)v13 : 127;
            if (*(uint16_u *)(v12 + v8) == (uint16_t)v14) goto continue_1403a548f;
            if (a3 == 0) {
                local_f8 = 0xfeff;
                VCALL(v4, 1)(v4, &local_f8, 2, v8) /* likely */;
                v15 = *(uint64_u *)(*(uint64_u *)v4 + 8);
                v16 = a1->f0x8_32;
                v17 = v16 == 0;
                if (v17) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = a1->f0x0_64;
                }
                ((fn_t)v15)(v4, v18, v17 ? 0 : (uint32_t)(((uint64_t)v16 << 1) - 2)) /* likely */;
                break;
            }
            v10 = 1;
            v9 = v14;
        }
        v19 = a1->f0x8_32;
        if (v10 == 0) {
            v20 = v19 == 0 ? 0 : v19 - 1;
            local_f0 = 0;
            local_e8 = v20;
            local_e4 = v20;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v21 = sub_140324c10(0, (uint32_t)v20, 8) /* likely */;
                local_f0 = v21;
            }
            v22 = 0;
            v23 = 0;
            v24 = v21;
            for (;;) {
                v25 = a1->f0x8_32;
                v26 = v25 == 0;
                v27 = v26 ? 0 : v25 - 1;
                if ((int32_t)v22 >= v27) break;
                if (v26) {
                    v28 = (void *)&g_141a682c0;
                } else {
                    v28 = (void *)a1->f0x0_64;
                }
                v29 = *(uint16_u *)(v28 + v23);
                *(uint8_t *)v24 = v29 < 256 ? (uint32_t)(uint8_t)v29 : 127;
                v22 = (uint32_t)v22 + 1;
                v23 = v23 + 2;
                v24 = v24 + 1;
            }
            VCALL(v4, 1)(v4, v21, (uint32_t)v27, v22) /* likely */;
            if (v21 == 0) break;
            sub_140324820(v21) /* likely */;
            break;
        }
        local_d8 = 0;
        if (v19 == 0) {
            v30 = (uint64_t)&g_141a682c0;
        } else {
            v30 = a1->f0x0_64;
            if (v30 == 0) {
                v31 = 0;
                goto L_b22;
            }
        }
        v32 = lstrlenW(v30, v9, v7, v8) /* likely */;
        v33 = (v32 << 1) + 2;
        if (v33 < 129) {
            v31 = (uint64_t)local_d4;
        } else {
            v31 = sub_140324960(v33, 8) /* likely */;
        }
        memset(v31, 0, v33) /* likely */;
        WideCharToMultiByte(local_d8, 0, v30, (uint32_t)v32, v31, v33, 0, 0) /* likely */;
    L_b22:
        local_50 = v31;
        v34 = *(uint64_u *)(*(uint64_u *)v4 + 8);
        if (v31 == 0) {
            v35 = 0;
        } else {
            lstrlenA(v31, /*out rax*/ &v36) /* likely */;
            v35 = v36;
            v31 = local_50;
        }
        ((fn_t)v34)(v4, v31, v35) /* likely */;
        v37 = (void *)local_50;
        if (v37 == NULL) break;
        *(uint8_t *)v37 = 0;
        v38 = local_50;
        if (v38 == (uint64_t)local_d4) break;
        sub_140324820(v38) /* likely */;
        break;
    continue_1403a548f:
        v7 = (uint32_t)v7 + 1;
        v8 = v8 + 2;
        v9 = v14;
    }
    VCALL(v4, 0)(v4, 1) /* likely */;
    return 1;
}
