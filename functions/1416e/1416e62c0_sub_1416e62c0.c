/* sub_1416e62c0 @ 0x1416e62c0
 * 826 bytes, 53 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e62f7 sub_1416e7440
 *   0x1416e6313 (indirect)
 *   0x1416e632b sub_1416e8fe0
 *   0x1416e6347 (indirect)
 *   0x1416e636d sub_1416fc340
 *   0x1416e6384 sub_1416fc340
 *   0x1416e63a1 sub_1416e9160
 *   0x1416e63c3 sub_1416e54c0
 *   0x1416e63cf (indirect)
 *   0x1416e63da (indirect)
 *   0x1416e63f1 sub_1416e6600
 *   0x1416e63fc (indirect)
 *   0x1416e6429 (indirect)
 *   0x1416e644e (indirect)
 *   0x1416e647c sub_1416e70f0
 *   0x1416e6487 (indirect)
 *   0x1416e64ad sub_1416e70f0
 *   0x1416e64b8 (indirect)
 *   0x1416e6560 (indirect)
 *   0x1416e65cf (indirect)
 *   0x1416e65d8 (indirect)
 * structure: 31 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060b70 "Uses proxy env variable %s == '%s'\n"
 *   0x142060c60 "memory shortage"
 *   0x142060c70 "no_proxy"
 *   0x142060c80 "NO_PROXY"
 * globals:
 *   0x142062210 g_142062210 addr|stored
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e62c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e62c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e62c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1416e62c0_32 * */
            uint8_t _pad_0x8[200];
            uint64_t f0xd0_64; /* pointer */
            uint8_t _pad_0xd8[56];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[28];
            uint32_t f0x134_32;
            uint64_t f0x138_64;
            uint64_t f0x140_64; /* struct s_1416e62c0_33 * */
            uint64_t f0x148_64;
            uint8_t _pad_0x150[28];
            uint32_t f0x16c_32;
            uint64_t f0x170_64;
            uint64_t f0x178_64; /* struct s_1416e62c0_33 * */
            uint8_t _pad_0x180[625];
            uint8_t f0x3f1_8;
            uint8_t f0x3f2_8;
            uint8_t f0x3f3_8;
            uint8_t _pad_0x3f4[1];
            uint8_t f0x3f5_8;
            uint8_t _pad_0x3f6[5];
            uint8_t f0x3fb_8;
            uint8_t _pad_0x3fc[52];
            uint64_t f0x430_64; /* struct s_1416e62c0_33 * */
            uint8_t _pad_0x438[1152];
            uint64_t f0x8b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1009];
            uint16_t f0x3f1_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1010];
            uint16_t f0x3f2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e62c0_0) == 2240, "");

struct s_1416e62c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3184];
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
    uint8_t _pad_0xc80[208];
    uint64_t f0xd50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e62c0_32) == 3416, "");

struct s_1416e62c0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[124];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e62c0_33) == 132, "");

// 0x1416e62c0 sub_1416e62c0 (826 bytes)
// likely: the result (heuristic)
int32_t sub_1416e62c0(struct s_1416e62c0_0 *a1)
{
    struct s_1416e62c0_32 *v1;
    uint32_t v2, v3, v13, v14;
    void *v4, *v5, *v8;
    uint64_t v6, v7, v9, v10, v11, v15, v16, v17;
    struct s_1416e62c0_33 *v12;
    uint8_t v18;

    v1 = (struct s_1416e62c0_32 *)a1->f0x0_64;
    if (a1->f0x3f5_8 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_1416e7440(v1, a1);
        if (v3 != 0) {
            v4 = NULL;
            v5 = NULL;
            v2 = v3;
            goto L_b52;
        }
        v2 = v3;
    }
    v6 = v1->f0xc70_64;
    if (v6 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v6) /* likely */;
        if (v5 == NULL) {
            v4 = NULL;
            sub_1416e8fe0(v1, "memory shortage") /* likely */;
            v2 = 27;
            goto L_b52;
        }
    }
    v7 = v1->f0xc78_64;
    if (v7 == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v7) /* likely */;
        if (v4 == NULL) {
            sub_1416e8fe0(v1, "memory shortage") /* likely */;
            v2 = 27;
            goto L_b52;
        }
    }
    if (v1->f0xd50_64 != 0) {
        v8 = NULL;
    } else {
        v8 = (void *)sub_1416fc2b0("no_proxy") /* likely */;
        if (v8 != NULL) {
            v9 = (uint64_t)"no_proxy";
            sub_1416e9160(a1->f0x0_64, "Uses proxy env variable %s == '%s'\n", v9, v8) /* likely */;
        } else {
            v8 = (void *)sub_1416fc2b0("NO_PROXY") /* likely */;
            if (v8 != NULL) {
                v10 = (uint64_t)"NO_PROXY";
                sub_1416e9160(a1->f0x0_64, "Uses proxy env variable %s == '%s'\n", v10, v8) /* likely */;
            }
        }
    }
    v11 = v1->f0xd50_64;
    if ((uint8_t)sub_1416e54c0(a1->f0xd0_64, v11 != 0 ? v11 : (uint64_t)v8) == 0) {
        if (v5 == NULL && v4 == NULL) {
            v5 = (void *)sub_1416e6600(a1);
        }
    } else {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
        v5 = NULL;
        v4 = NULL;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v8, /*out rax*/ &v12) /* likely */;
    if (v5 != NULL) {
        if (a1->f0x8b8_64 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5, /*out rax*/ &v12) /* likely */;
            v5 = NULL;
        } else if (*(uint8_t *)v5 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v5, /*out rax*/ &v12) /* likely */;
            v5 = NULL;
        } else {
            v12 = (struct s_1416e62c0_33 *)a1->f0x430_64;
            if ((v12->f0x80_8 & 0x10) != 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v5, /*out rax*/ &v12) /* likely */;
                v5 = NULL;
            }
        }
    }
    if (v4 != NULL) {
        if (*(uint8_t *)v4 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v4, /*out rax*/ &v12) /* likely */;
            v4 = NULL;
        } else {
            v12 = (struct s_1416e62c0_33 *)a1->f0x430_64;
            if ((v12->f0x80_8 & 0x10) != 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v4, /*out rax*/ &v12) /* likely */;
                v4 = NULL;
            }
        }
    }
    if (v5 != NULL) {
        v13 = (uint32_t)sub_1416e70f0(v1, a1, v5, a1->f0x16c_32);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5, /*out rax*/ &v12) /* likely */;
        if (v13 != 0) {
            v5 = NULL;
            v2 = v13;
            goto L_b52;
        }
        if (v4 == NULL) {
            v5 = NULL;
            v2 = v13;
            goto L_b32;
        }
        v5 = NULL;
    } else if (v4 == NULL) {
        a1->f0x3f2_16 = (uint16_t)(uint64_t)v4;
        goto L_b46;
    }
    v14 = (uint32_t)sub_1416e70f0(v1, a1, v4, a1->f0x134_32);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4, /*out rax*/ &v12) /* likely */;
    if (v14 != 0) {
        v4 = NULL;
        v2 = v14;
    } else {
        v4 = NULL;
        v2 = v14;
    L_b32:
        v15 = a1->f0x148_64;
        if (v15 == 0) {
            a1->f0x3f2_8 = 0;
            a1->f0x3fb_8 = 0;
        } else {
            v12 = (struct s_1416e62c0_33 *)a1->f0x430_64;
            if ((v12->f0x7c_8 & 3) != 0) {
                a1->f0x3f2_8 = 1;
            } else if ((v12->f0x80_32 & 0x800) == 0 || a1->f0x3fb_8 != 0) {
                a1->f0x3fb_8 = 1;
                a1->f0x3f2_8 = 1;
            } else {
                a1->f0x3f2_8 = 1;
                a1->f0x430_64 = (uint64_t)&g_142062210;
                v12 = (struct s_1416e62c0_33 *)&g_142062210;
            }
        }
        if (a1->f0x110_64 == 0) {
            a1->f0x3f3_8 = 0;
        } else if (v15 != 0) {
            a1->f0x3f3_8 = 1;
        } else if (a1->f0x138_64 != v15) {
            a1->f0x3f3_8 = 1;
        } else {
            v16 = a1->f0x170_64;
            a1->f0x170_64 = v15;
            v17 = a1->f0x140_64;
            a1->f0x138_64 = v16;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v17) /* likely */;
            v12 = (struct s_1416e62c0_33 *)a1->f0x178_64;
            a1->f0x140_64 = (uint64_t)v12;
            a1->f0x178_64 = 0;
            a1->f0x3f3_8 = 1;
        }
    L_b46:
        if (a1->f0x3f2_8 != 0 || a1->f0x3f3_8 != 0) {
            v18 = 1;
        } else {
            v18 = 0;
        }
        a1->f0x3f1_8 = v18;
        if (v18 == 0) {
            a1->f0x3f1_16 = 0;
            a1->f0x3f3_8 = v18;
            a1->f0x3f5_8 = v18;
            a1->f0x3fb_8 = v18;
        }
    }
L_b52:
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    return v2;
}
