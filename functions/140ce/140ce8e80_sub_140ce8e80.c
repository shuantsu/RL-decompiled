/* sub_140ce8e80 @ 0x140ce8e80
 * 835 bytes, 68 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1460
 * calls:
 *   0x140ce8eb5 strncmp (import)
 *   0x140ce8ed5 sub_140312940
 *   0x140ce8eec sub_140324820
 *   0x140ce8f1a sub_140324820
 *   0x140ce8f2a sub_140393820
 *   0x140ce8f54 _wcsicmp (import)
 *   0x140ce8f68 sub_140393820
 *   0x140ce8f85 _wcsicmp (import)
 *   0x140ce8faf sub_140324820
 *   0x140ce8fca sub_140324820
 *   0x140ce8fe3 sub_140393430
 *   0x140ce900b sub_140324c10
 *   0x140ce9027 memcpy (import)
 *   0x140ce903e sub_140324820
 *   0x140ce9057 sub_140324820
 *   0x140ce906a sub_140324820
 *   0x140ce9077 sub_140ce2110
 *   0x140ce908c sub_140324820
 *   0x140ce90b7 sub_140324820
 * structure: 34 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfbcc8 u"gfx"
 *   0x141dfbcd0 u"swf"
 *   0x141dfda40 "/ package/"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfbcd8 g_141dfbcd8 addr
 *   0x141dfbcdc g_141dfbcdc addr
 *   0x141dfbce0 g_141dfbce0 addr
 * interface:
 *   signature: i32@rax sub_140ce8e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce8e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8e80_1) == 16, "");

struct s_140ce8e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8e80_32) == 12, "");

struct s_140ce8e80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8e80_33) == 12, "");

struct s_140ce8e80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8e80_34) == 12, "");

struct s_140ce8e80_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8e80_35) == 16, "");

// 0x140ce8e80 sub_140ce8e80 (835 bytes)
// likely: the result (heuristic)
int32_t sub_140ce8e80(void *a1, struct s_140ce8e80_1 *a2)
{
    void *v1, *v21, *v25, *v28, *v32, *v35, *v39;
    uint64_t v2, v3, v5, v9, v11, v12, v15, v16, v17, v19, v20;
    struct s_140ce8e80_32 *v4;
    uint32_t v6, v10, v42;
    uint8_t v7;
    struct s_140ce8e80_33 *v8;
    struct s_140ce8e80_34 *v13;
    int32_t v14;
    struct s_140ce8e80_35 *v18;
    uint16_t v22, v23, v24, v26, v27, v29, v30, v31, v33, v34, v36, v37, v38, v40, v41;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (void *)((uint32_t)strncmp(a1, "/ package/", 10) /* likely */ != 0 ? 0 : (uint64_t)a1 + 10);
    if (v1 != NULL) {
        sub_140312940(&local_58, v1);
        if ((void *)a2 == &local_58) {
            v2 = local_58;
        } else {
            v3 = a2->f0x0_64;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            a2->f0x0_64 = local_58;
            local_58 = 0;
            a2->f0x8_32 = *(uint32_u *)local_50;
            a2->f0xc_32 = *(uint32_u *)&local_50[4];
            v2 = 0;
        }
        *(uint64_u *)local_50 = 0;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        v4 = (struct s_140ce8e80_32 *)sub_140393820(a2, &local_28, 0);
        shadow_2 = 1;
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v5, u"gfx") /* likely */ == 0) {
            v6 = 1;
            v7 = 1;
        } else {
            v8 = (struct s_140ce8e80_33 *)sub_140393820(a2, &local_48, 0);
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v9, u"swf") /* likely */ == 0) {
                v6 = 3;
                v7 = 1;
            } else {
                v6 = 3;
                v7 = 0;
            }
        }
        if (((uint8_t)v6 & 2) != 0) {
            v10 = v6 & 0xfffffffd;
            shadow_2 = v10;
            local_40 = 0;
            v11 = local_48;
            if (v11 == 0) {
                v6 = v10;
            } else {
                sub_140324820(v11) /* likely */;
                local_48 = 0;
                v6 = v10;
            }
        }
        if (((uint8_t)v6 & 1) != 0) {
            local_20 = 0;
            v12 = local_28;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
        }
        if (v7 != 0) {
            v13 = (struct s_140ce8e80_34 *)sub_140393430(a2, &local_28, 0);
            v14 = v13->f0x8_32;
            local_38 = 0;
            local_30 = v14;
            local_2c = v14;
            if (v14 < 1) {
                v15 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_38 = v15;
            }
            if (v14 != 0) {
                memcpy(v15, v13->f0x0_64, (int64_t)v14 << 1) /* likely */;
            }
            if ((void *)a2 != &local_38) {
                v16 = a2->f0x0_64;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
                a2->f0x0_64 = v15;
                a2->f0x8_32 = v14;
                a2->f0xc_32 = v14;
                v15 = 0;
            }
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            local_20 = 0;
            v17 = local_28;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
        }
        v18 = (struct s_140ce8e80_35 *)sub_140ce2110(&local_28, a2);
        if ((void *)a2 != v18) {
            v19 = a2->f0x0_64;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            a2->f0x0_64 = v18->f0x0_64;
            v18->f0x0_64 = 0;
            a2->f0x8_32 = v18->f0x8_32;
            a2->f0xc_32 = v18->f0xc_32;
            v18->f0x8_64 = 0;
        }
        local_20 = 0;
        v20 = local_28;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v21 = (void *)a2->f0x0_64;
        v22 = *(uint16_u *)v21;
        v23 = v22;
        while (v23 != 0) {
            v24 = 92;
            v25 = (void *)&g_141dfbcd8;
            do {
                if (v23 == v24) {
                    *(uint16_u *)v21 = 46;
                    break;
                }
                v25 = v25 + 2;
                v26 = *(uint16_u *)v25;
                v24 = v26;
            } while (v24 != 0);
            v21 = v21 + 2;
            v27 = *(uint16_u *)v21;
            v23 = v27;
        }
        v28 = (void *)a2->f0x0_64;
        v29 = *(uint16_u *)v28;
        v30 = v29;
        while (v30 != 0) {
            v31 = 92;
            v32 = (void *)&g_141dfbcdc;
            do {
                if (v30 == v31) {
                    *(uint16_u *)v28 = 46;
                    break;
                }
                v32 = v32 + 2;
                v33 = *(uint16_u *)v32;
                v31 = v33;
            } while (v31 != 0);
            v28 = v28 + 2;
            v34 = *(uint16_u *)v28;
            v30 = v34;
        }
        v35 = (void *)a2->f0x0_64;
        v36 = *(uint16_u *)v35;
        if (v36 == 0) {
            return 1;
        }
        v37 = v36;
        do {
            v38 = 47;
            v39 = (void *)&g_141dfbce0;
            do {
                if (v37 == v38) {
                    *(uint16_u *)v35 = 46;
                    break;
                }
                v39 = v39 + 2;
                v40 = *(uint16_u *)v39;
                v38 = v40;
            } while (v38 != 0);
            v35 = v35 + 2;
            v41 = *(uint16_u *)v35;
            v37 = v41;
        } while (v37 != 0);
        v42 = 1;
    } else {
        v42 = 0;
    }
    return v42;
}
