/* sub_1416dfb40 @ 0x1416dfb40
 * 1050 bytes, 65 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dfb6a sub_1416d77b0
 *   0x1416dfbaa sub_1416e1600
 *   0x1416dfbd0 sub_1416dfa50
 *   0x1416dfbe4 sub_1416dfa50
 *   0x1416dfbf5 sub_1416dfa50
 *   0x1416dfc4c sub_1416e1600
 *   0x1416dfc91 sub_1416ec1d0
 *   0x1416dfcb7 sub_1416ec290
 *   0x1416dfcf9 sub_1416e0900
 *   0x1416dfd32 sub_1416ec160
 *   0x1416dfd6e sub_1416e0900
 *   0x1416dfdfa sub_1416df900
 *   0x1416dfe09 (indirect)
 *   0x1416dfe17 (indirect)
 *   0x1416dfe61 sub_1416df900
 *   0x1416dfe7b sub_1416e1600
 *   0x1416dfebc sub_1416df900
 *   0x1416dff0c sub_1416ec160
 *   0x1416dff3b sub_1416dfb40
 * structure: 36 ifs, 0 switches, 1 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420602d0 "8bit"
 *   0x142060370 "text/plain"
 *   0x1420603d0 "Content-Type"
 *   0x142060418 "; boundary="
 *   0x142060428 "Content-Type: %s%s%s"
 *   0x142060440 "multipart/mixed"
 *   0x142060450 "application/octet-stream"
 *   0x142060470 "Content-Disposition"
 *   0x142060488 "multipart/"
 *   0x142060498 "attachment"
 *   0x1420604a8 "; filename=\""
 *   0x1420604b8 "; name=\""
 *   0x1420604c8 "Content-Disposition: %s%s%s%s%s%s%s"
 *   0x1420604f0 "Content-Transfer-Encoding"
 *   0x142060510 "Content-Transfer-Encoding: %s"
 *   0x142060530 "multipart/form-data"
 *   (1 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142001809 g_142001809 addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416dfb40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dfb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_1416dfb40_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1416d77b0_0 * */
    uint64_t f0x58_64; /* struct s_1416e1600_0 * */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dfb40_0) == 168, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e1600_0; /* likely: accessed elsewhere (types.h) */

struct s_1416dfb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416dfb40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dfb40_32) == 24, "");

struct s_1416dfb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416dfb40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dfb40_33) == 24, "");

// 0x1416dfb40 sub_1416dfb40 (1050 bytes)
// likely: the result (heuristic)
uint64_t sub_1416dfb40(struct s_1416dfb40_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1416d77b0_0 *v1;
    uint32_t v2, v4, v7, v9;
    void *v3, *v10, *v11, *v15, *v21;
    uint64_t v5, v8, v12, v13, v14, v16, v20, v22, v23;
    struct s_1416dfb40_32 *v6;
    bool v17, v18, v19;
    struct s_1416dfb40_33 *v24;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1416d77b0_0 *)a1->f0x50_64;
    local_30 = 0;
    local_38 = 0;
    sub_1416d77b0(v1);
    v2 = a1->f0x88_32;
    a1->f0x50_64 = 0;
    if (v2 == 1) {
        a1->f0x88_32 = 1;
        a1->f0x90_64 = 0;
        a1->f0x98_64 = 0;
    }
    v3 = (void *)a1->f0x60_64;
    if (v3 != NULL) {
        a2 = v3;
    } else {
        v3 = (void *)sub_1416e1600(a1->f0x58_64, "Content-Type");
        if (v3 != NULL) {
            a2 = v3;
        }
    }
    if (a2 == NULL) {
        v4 = a1->f0x18_32;
        if (v4 == 2) {
            a2 = (void *)sub_1416dfa50(a1->f0x68_64);
            if (a2 == NULL) {
                a2 = (void *)sub_1416dfa50(a1->f0x20_64);
                if (a2 == NULL) {
                    a2 = a1->f0x68_64 == 0 ? a2 : (void *)"application/octet-stream";
                }
            }
        } else if (v4 == 4) {
            a2 = (void *)"multipart/mixed";
        } else {
            a2 = (void *)sub_1416dfa50(a1->f0x68_64);
        }
    }
    if (a1->f0x18_32 != 4) {
        if (a2 == NULL) {
            v5 = 0;
            v6 = NULL;
            v7 = a4;
        } else if (v3 != NULL) {
            v5 = 0;
            v6 = NULL;
            v7 = a4;
        } else {
            v8 = sub_1416ec160(a2, "text/plain");
            v7 = a4;
            if ((uint32_t)v8 == 0 || (a4 != 0 && a1->f0x68_64 != 0)) {
                v5 = 0;
                v6 = NULL;
            } else {
                a2 = NULL;
                v5 = 0;
                v6 = NULL;
            }
        }
    } else {
        v6 = (struct s_1416dfb40_32 *)a1->f0x40_64;
        local_30 = (uint64_t)v6;
        v5 = v6 == NULL ? 0 : (uint64_t)v6 + 32;
        local_38 = v5;
        v7 = a4;
    }
    if (sub_1416e1600(a1->f0x58_64, "Content-Disposition") != 0) {
        v9 = 0;
    } else {
        if (a3 != NULL) {
            v10 = a3;
        } else {
            if (a1->f0x68_64 == 0 && a1->f0x70_64 == 0) {
                if (a2 == NULL) {
                    v9 = 0;
                    goto L_b46;
                }
                if ((uint32_t)sub_1416ec1d0(a2, "multipart/", (uint32_t)((uint64_t)a3 + 10)) != 0) {
                    v9 = 0;
                    goto L_b44;
                }
            }
            a3 = (void *)"attachment";
            v10 = (void *)"attachment";
        }
        if ((uint32_t)sub_1416ec160(a3, "attachment") == 0 || a1->f0x70_64 != 0 || a1->f0x68_64 != 0) {
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = (void *)a1->f0x70_64;
                if (v11 == NULL) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v12 = sub_1416e0900(v11);
                    if (v12 == 0) {
                        v9 = v12 + 27;
                        v14 = 0;
                        goto L_b42;
                    }
                    v13 = v12;
                }
                v15 = (void *)a1->f0x68_64;
                if (v15 == NULL) {
                    v14 = 0;
                    v16 = 0;
                } else {
                    v14 = sub_1416e0900(v15);
                    if (v14 == 0) {
                        v9 = v14 + 27;
                        v12 = v13;
                        goto L_b42;
                    }
                    v16 = v14;
                }
                v17 = v14 != 0;
                v18 = v12 != 0;
                v9 = (uint32_t)sub_1416df900((void *)a1 + 80, "Content-Disposition: %s%s%s%s%s%s%s", v10, v18 ? (uint64_t)"; name=\"" : (uint64_t)&g_141f45ceb, v18 ? v12 : (uint64_t)&g_141f45ceb, v18 ? (uint64_t)&g_142001809 : (uint64_t)&g_141f45ceb, v17 ? (uint64_t)"; filename=\"" : (uint64_t)&g_141f45ceb, v17 ? v14 : (uint64_t)&g_141f45ceb, v17 ? (uint64_t)&g_142001809 : (uint64_t)&g_141f45ceb) /* likely */;
                v14 = v16;
                v12 = v13;
            L_b42:
                ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
                if (v9 != 0) {
                    return v9;
                }
            }
        } else {
            v9 = 0;
        }
    }
L_b44:
    if (a2 != NULL) {
        v19 = v5 != 0;
        v20 = sub_1416df900((void *)a1 + 80, "Content-Type: %s%s%s", a2, v19 ? (uint64_t)"; boundary=" : (uint64_t)&g_141f45ceb, v19 ? v5 : (uint64_t)&g_141f45ceb) /* likely */;
        if ((uint32_t)v20 != 0) {
            return v20;
        }
        v9 = v20;
    }
L_b46:
    if (sub_1416e1600(a1->f0x58_64, "Content-Transfer-Encoding") == 0) {
        v21 = (void *)a1->f0xa0_64;
        if (v21 == NULL) {
            if (a2 == NULL || v7 != 0 || a1->f0x18_32 == 4) goto L_b55;
            v22 = (uint64_t)"8bit";
        } else {
            v22 = *(uint64_u *)v21;
            if (v22 == 0) goto L_b55;
        }
        v20 = sub_1416df900((void *)a1 + 80, "Content-Transfer-Encoding: %s", v22) /* likely */;
        if ((uint32_t)v20 != 0) {
            return v20;
        }
        v9 = v20;
    }
L_b55:
    if (a1->f0x88_32 == 1) {
        a1->f0x90_64 = a1->f0x50_64;
        a1->f0x98_64 = 0;
        a1->f0x88_32 = 1;
    }
    if (a1->f0x18_32 != 4 || v6 == NULL) {
        return v9;
    }
    v23 = sub_1416ec160(a2, "multipart/form-data");
    v24 = (struct s_1416dfb40_33 *)v6->f0x10_64;
    if (v24 == NULL) {
        return v9;
    }
    for (;;) {
        v20 = sub_1416dfb40(v24, 0, (uint32_t)v23 == 0 ? 0 : (uint64_t)"form-data", v7) /* likely */;
        if ((uint32_t)v20 != 0) {
            return v20;
        }
        v24 = (struct s_1416dfb40_33 *)v24->f0x10_64;
        if (v24 == NULL) {
            v9 = v20;
            return v9;
        }
    }
}
