/* sub_140d78f50 @ 0x140d78f50
 * 856 bytes, 42 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d78f85 EOS_ProductUserId_IsValid (import)
 *   0x140d78fbb (indirect)
 *   0x140d78fce sub_140324820
 *   0x140d78fe3 sub_140d69da0
 *   0x140d78ffb sub_140d6d060
 *   0x140d7901b (indirect)
 *   0x140d7902d sub_140324820
 *   0x140d79044 sub_140d6fa30
 *   0x140d79057 sub_1402d2f10
 *   0x140d79077 (indirect)
 *   0x140d79089 sub_140324820
 *   0x140d790a3 sub_1402ec510
 *   0x140d790df sub_140d64ad0
 *   0x140d79116 (indirect)
 *   0x140d79134 sub_140324820
 *   0x140d79173 (indirect)
 *   0x140d791aa (indirect)
 *   0x140d791c7 (indirect)
 *   0x140d791e7 sub_1402d7bd0
 *   0x140d79208 sub_140324c10
 *   0x140d7923f (indirect)
 *   0x140d7925b (indirect)
 *   0x140d79271 (indirect)
 *   0x140d7927f __security_check_cookie
 *   0x140d79296 void std::_Xbad_function_call(void) (import)
 *   0x140d7929c void std::_Xbad_function_call(void) (import)
 *   0x140d792a2 void std::_Xbad_function_call(void) (import)
 * structure: 21 ifs, 0 switches, 1 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 * interface:
 *   signature: void sub_140d78f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d78f50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d78f50_2) == 64, "");

struct s_140d78f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[208];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d78f50_0) == 352, "");

struct s_140d78f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d78f50_32) == 16, "");

struct s_140d78f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d78f50_33) == 16, "");

struct s_140d78f50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d78f50_34) == 16, "");

// 0x140d78f50 sub_140d78f50 (856 bytes)
// likely: that there is no result (heuristic)
void sub_140d78f50(struct s_140d78f50_0 *a1, uint64_t a2, struct s_140d78f50_2 *a3)
{
    void *v1, *v3, *v12, *v14, *v15, *v22, *v23, *v24, *v26, *v28, *v30;
    struct s_140d78f50_32 *v2;
    uint64_t v4, v5, v6, v10, v11, v13, v19, v20, v21, v27, v29;
    struct s_140d78f50_34 *v7;
    int32_t v8, v9, v16, v17, v18;
    struct s_140d78f50_33 *v25;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[56];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[56];
    uint64_t local_58;

    local_a8 = (uint64_t)a3;
    if ((uint32_t)EOS_ProductUserId_IsValid(a2) /* likely */ == 1) {
        v1 = (void *)a1 + 264;
        if ((uint32_t)sub_140d69da0(v1, a2) != 0) {
            v2 = (struct s_140d78f50_32 *)sub_140d6d060(v1, &local_110, a2);
            *(ptr_u *)local_118 = v2;
            v3 = (void *)a3->f0x38_64;
            if (v3 == NULL) {
                std__Xbad_function_call() /* likely */;
                __trap("bp");
            }
            VCALL(v3, 2)(v3, v2) /* likely */;
            v2->f0x8_64 = 0;
            v4 = v2->f0x0_64;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
                v2->f0x0_64 = 0;
            }
            v5 = 0;
            goto L_b36;
        }
        v6 = sub_140d6fa30(a1->f0x80_64, a2);
        if (v6 == 0) {
            v7 = (struct s_140d78f50_34 *)sub_1402ec510((void *)a1 + 344, a2);
            if (v7 == NULL) {
                local_100 = a2;
                local_f8 = 0;
                local_110 = 0;
                *(uint64_u *)local_f0 = 0;
                local_108 = 0;
                sub_140d64ad0((void *)a1 + 344, local_118, &local_100, 0);
                v8 = *(uint32_u *)local_f0;
                if (v8 >= 1) {
                    v9 = 0;
                    v10 = 0;
                    v11 = v8;
                    do {
                        v12 = (void *)local_f8;
                        ((fn_t)*(uint64_u *)*(uint64_u *)(v12 + v10))(v12 + (int64_t)v9 * 72, 0) /* likely */;
                        v9 = v9 + 1;
                        v10 = v10 + 72;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                }
                *(uint64_u *)local_f0 = 0;
                v13 = local_f8;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
                v7 = (struct s_140d78f50_34 *)(a1->f0x158_64 + (((int64_t)*(int32_u *)local_118 << 5) + 8));
            }
            *(ptr_u *)local_118 = local_e8;
            local_b0 = 0;
            v14 = (void *)a3->f0x38_64;
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (void *)VCALL(v14, 0)(v14, local_e8) /* likely */;
                local_b0 = (uint64_t)v15;
            }
            *(ptr_u *)local_118 = local_e8;
            local_98 = (uint64_t)&g_141e2a168;
            local_110 = (uint64_t)local_90;
            local_58 = 0;
            if (v15 != NULL) {
                local_58 = VCALL(v15, 0)(v15, local_90) /* likely */;
                v15 = (void *)local_b0;
            }
            if (v15 != NULL) {
                VCALL(v15, 4)(v15, (void *)v15 != local_e8) /* likely */;
                local_b0 = 0;
            }
            v16 = v7->f0x8_32;
            v17 = v16 + 1;
            v7->f0x8_32 = v17;
            v18 = v7->f0xc_32;
            if (v17 > v18) {
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 72);
                v7->f0xc_32 = v19;
                v20 = v7->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    v7->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 9) << 3, 8) /* likely */;
                }
            }
            v21 = v7->f0x0_64 + (int64_t)v16 * 72;
            local_110 = v21;
            *(ptr_u *)v21 = (void *)&g_141e2a168;
            v22 = (void *)(v21 + 8);
            *(ptr_u *)local_118 = v22;
            v23 = (void *)(v21 + 64);
            *(uint64_u *)v23 = 0;
            v24 = (void *)local_58;
            if (v24 != NULL) {
                *(uint64_u *)v23 = VCALL(v24, 0)(v24, v22) /* likely */;
                v24 = (void *)local_58;
            }
            if (v24 == NULL) {
                v5 = 0;
                goto L_b36;
            }
            VCALL(v24, 4)(v24, (void *)v24 != local_90) /* likely */;
            v5 = 0;
            goto L_b36;
        }
        v25 = (struct s_140d78f50_33 *)sub_1402d2f10(&local_110, v6 + 48);
        *(ptr_u *)local_118 = v25;
        v26 = (void *)a3->f0x38_64;
        if (v26 != NULL) {
            VCALL(v26, 2)(v26, v25) /* likely */;
            v25->f0x8_64 = 0;
            v27 = v25->f0x0_64;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                v25->f0x0_64 = 0;
            }
            v5 = 0;
            goto L_b36;
        }
        std__Xbad_function_call(v26) /* likely */;
    } else {
        local_110 = 0;
        local_108 = 0;
        *(ptr_u *)local_118 = &local_110;
        v28 = (void *)a3->f0x38_64;
        if (v28 != NULL) {
            VCALL(v28, 2)(v28, &local_110) /* likely */;
            local_108 = 0;
            v29 = local_110;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            v5 = 0;
            goto L_b36;
        }
    }
    std__Xbad_function_call() /* likely */;
    std__Xbad_function_call() /* likely */;
    __trap("bp");
L_b36:
    v30 = (void *)a3->f0x38_64;
    if (v30 != NULL) {
        VCALL(v30, 4)(v30, v30 != a3) /* likely */;
        a3->f0x38_64 = v5;
    }
    return;
}
