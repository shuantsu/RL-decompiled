/* sub_140e6ab00 @ 0x140e6ab00
 * 657 bytes, 41 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6ab45 sub_140e0b330
 *   0x140e6ab71 sub_140d701d0
 *   0x140e6ab7d sub_140d73770
 *   0x140e6abe3 sub_140e0b330
 *   0x140e6ac37 lstrlenW (import)
 *   0x140e6ac5c sub_14038f5c0
 *   0x140e6ac6c memset (import)
 *   0x140e6ac93 WideCharToMultiByte (import)
 *   0x140e6aca0 EOS_EpicAccountId_FromString (import)
 *   0x140e6acc3 sub_14038f780
 *   0x140e6ace7 sub_1402d7bd0
 *   0x140e6ad0b sub_140324c10
 *   0x140e6ad42 sub_140e0b330
 *   0x140e6ad58 (indirect)
 *   0x140e6ad6d sub_140324820
 *   0x140e6ad7a __security_check_cookie
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2a178 u"OnlineSubsystemEOS"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f030 g_14250f030 read|write 8
 * interface:
 *   signature: void sub_140e6ab00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6ab00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e6ab00_36 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ab00_1) == 12, "");

struct s_140e6ab00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e6ab00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ab00_32) == 128, "");

struct s_140e6ab00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e6ab00_34 * */
    uint8_t _pad_0x58[912];
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ab00_33) == 1008, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e6ab00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e6ab00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ab00_34) == 136, "");

struct s_140e6ab00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ab00_35) == 408, "");

struct s_140e6ab00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ab00_36) == 12, "");

// 0x140e6ab00 sub_140e6ab00 (657 bytes)
// likely: that there is no result (heuristic)
void sub_140e6ab00(struct s_140e0b330_0 *a1, struct s_140e6ab00_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140e6ab00_32 *v1;
    struct s_140e6ab00_33 *v2;
    void *v3, *v13, *v17;
    struct s_140e6ab00_34 *v4;
    uint64_t v5, v7, v8, v9, v10, v12, v18, v20;
    struct s_140e6ab00_36 *v6;
    uint32_t v11;
    int32_t v14, v15, v16;
    struct s_140e6ab00_35 *v19;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_e8;
    uint8_t local_e4[132];
    uint64_t local_60;

    if (a1 == NULL) {
        return;
    }
    local_f8 = a4;
    local_100 = (uint64_t)a1;
    v1 = (struct s_140e6ab00_32 *)sub_140e0b330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e6ab00_33 *)v1->f0x78_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14250f030;
        if (v3 == NULL) {
            *(uint64_u *)&g_14250f030 = sub_140d701d0(u"OnlineSubsystemEOS");
            sub_140d73770();
            v3 = *(ptr_u *)&g_14250f030;
            if (v3 == NULL) goto L_b10;
        }
        v4 = (struct s_140e6ab00_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_140e6ab00_34 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
L_b10:
    if (v2 == NULL) {
        return;
    }
    v5 = v2->f0x3e8_64;
    if (v5 == 0) {
        return;
    }
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    if (a3 == 0) {
        v6 = (struct s_140e6ab00_36 *)a2->f0x0_64;
        v7 = (int64_t)(int32_t)a2->f0x8_32 * 56 + (uint64_t)v6;
        if ((uint64_t)v6 != v7) {
            local_108 = v5;
            for (;;) {
                local_e8 = 0;
                if (v6->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = v6->f0x0_64;
                    if (v8 == 0) {
                        local_60 = 0;
                        v9 = 0;
                        goto L_b24;
                    }
                }
                v10 = lstrlenW(v8, 0) /* likely */;
                v11 = (v10 << 1) + 2;
                if (v11 < 129) {
                    v9 = (uint64_t)local_e4;
                } else {
                    v9 = sub_14038f5c0(v11) /* likely */;
                }
                memset(v9, 0, v11) /* likely */;
                WideCharToMultiByte(local_e8, 0, v8, (uint32_t)v10, v9, v11, 0, 0) /* likely */;
                local_60 = v9;
            L_b24:
                v12 = EOS_EpicAccountId_FromString(v9) /* likely */;
                v13 = (void *)local_60;
                if (v13 != NULL) {
                    *(uint8_t *)v13 = 0;
                    if (local_60 != (uint64_t)local_e4) {
                        sub_14038f780();
                    }
                }
                if (v12 != 0) {
                    v14 = *(uint32_u *)local_110;
                    v15 = v14 + 1;
                    *(uint32_u *)local_110 = v15;
                    v16 = *(uint32_u *)&local_110[4];
                    if (v15 <= v16) {
                        v17 = (void *)local_118;
                    } else {
                        v18 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
                        *(uint32_u *)&local_110[4] = v18;
                        v17 = (void *)local_118;
                        if (v17 != NULL || (int32_t)v18 >= 1) {
                            v17 = (void *)sub_140324c10(v17, (uint32_t)(v18 << 3), 8) /* likely */;
                            local_118 = (uint64_t)v17;
                        }
                    }
                    *(uint64_u *)(v17 + ((int64_t)v14 << 3)) = v12;
                }
                v6 = (void *)v6 + 56;
                if ((uint64_t)v6 == v7) break;
            }
            a1 = (struct s_140e0b330_0 *)local_100;
            v5 = local_108;
            a4 = local_f8;
        }
        v19 = (struct s_140e6ab00_35 *)sub_140e0b330(a1);
        a3 = 0;
    } else {
        v19 = (struct s_140e6ab00_35 *)sub_140e0b330(a1);
    }
    ((fn_t)a4)(v5, v19->f0x194_32, &local_118, a3) /* likely */;
    *(uint64_u *)local_110 = 0;
    v20 = local_118;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
