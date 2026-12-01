/* int_ctx_new @ 0x14121a190
 * name: int_ctx_new (string, likely)
 * source (likely, from 9 reporter calls): crypto\evp\pmeth_lib.c:216-337
 * name from strings (likely, unique): "int_ctx_new" in crypto\evp\pmeth_lib.c:216-322
 * 1137 bytes, 69 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a1ac __chkstk
 *   0x14121a1e2 sub_14028ee20
 *   0x14121a1ef sub_14122e130
 *   0x14121a1f7 sub_1411fc680
 *   0x14121a216 sub_1411f1920
 *   0x14121a22e sub_1411f1a40
 *   0x14121a23f sub_1411f1b40
 *   0x14121a26a sub_1411f2340
 *   0x14121a28b sub_141239cb0
 *   0x14121a2a1 sub_141239c40
 *   0x14121a2bb sub_1411f1920
 *   0x14121a2d3 sub_1411f1a40
 *   0x14121a2e3 sub_1411f1b40
 *   0x14121a2f0 ENGINE_init
 *   0x14121a2f9 sub_1411f1920
 *   0x14121a311 sub_1411f1a40
 *   0x14121a322 sub_1411f1b40
 *   0x14121a356 sub_1411ec200
 *   0x14121a368 sub_1411ec790
 *   0x14121a3ae sub_1411f1f70
 *   0x14121a3c0 (indirect)
 *   0x14121a3cd sub_14121a110
 *   0x14121a3f5 sub_14120a150
 *   0x14121a3fe sub_1411f1920
 *   0x14121a416 sub_1411f1a40
 *   0x14121a43e sub_141217980
 *   0x14121a468 sub_141217a70
 *   0x14121a490 sub_1411f1920
 *   0x14121a4a8 sub_1411f1a40
 *   0x14121a4b9 sub_1411f1b40
 *   0x14121a4c1 sub_1412179d0
 *   0x14121a4df sub_1411e1a00
 *   0x14121a4ec sub_1411f1920
 *   0x14121a504 sub_1411f1a40
 *   0x14121a514 sub_1411f1b40
 *   0x14121a528 ENGINE_finish
 *   0x14121a552 sub_1411edbf0
 *   0x14121a570 sub_1411e1720
 *   0x14121a578 sub_1412179d0
 *   0x14121a5b6 sub_1411fbb30
 *   0x14121a5cc (indirect)
 *   0x14121a5d9 sub_141218840
 * structure: 39 ifs, 0 switches, 0 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84720 "int_ctx_new"
 * globals:
 *   0x14239d9c0 g_14239d9c0 arg
 *   0x14251a3b0 g_14251a3b0 read 8
 * interface:
 *   signature: i64@rax int_ctx_new(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
    uint64_t f0x18_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0x20[44];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[19];
    uint64_t f0x60_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a190_1) == 104, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a190_32) == 16, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14028ee20_0 * */
    uint8_t _pad_0x28[76];
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* struct s_14121a190_32 * */
    uint64_t f0x80_64; /* struct s_141228be0_0 * */
    uint64_t f0x88_64; /* struct s_14121a190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a190_33) == 144, "");

// 0x14121a190 int_ctx_new (1137 bytes)
// likely: the result (heuristic)
uint64_t int_ctx_new(uint64_t a1, struct s_14121a190_1 *a2, struct s_141228be0_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v14;
    struct s_14028ee20_0 *v3, *v8, *v13;
    struct s_14121a190_32 *v5;
    uint64_t v6, v10, v11, v12, v16, v17, v18;
    bool v7;
    struct s_1411ec200_0 *v9;
    struct s_14121a190_33 *v15;
    uint64_t local_238;
    uint32_t local_228;
    uint32_t local_128;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    __chkstk();
    v1 = a6;
    if (v1 != -1) {
        v2 = v1;
    } else {
        if (a2 != NULL) {
            v3 = (struct s_14028ee20_0 *)a2->f0x60_64;
            if (v3 == NULL) {
                v2 = a2->f0x0_32;
                goto L_b7;
            }
            a4 = sub_14028ee20(v3);
        }
        if (a4 == 0) {
            v2 = v1;
        } else {
            sub_14122e130();
            v4 = (uint32_t)sub_1411fc680(a4);
            v2 = v4 == 0 ? 0xffffffff : v4;
        }
    L_b7:
        if (v2 == -1) {
            if (a3 == NULL) {
                v5 = NULL;
                goto L_b38;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 216, "int_ctx_new");
            v6 = 156;
            sub_1411f1b40(6, v6, 0) /* likely */;
            return 0;
        }
    }
    a4 = a3 == NULL ? a4 : 0;
    if (a3 == NULL) {
        v7 = a2 == NULL;
        if (v7 || (a2->f0x4c_8 & 1) == 0) {
            a4 = sub_1411f2340(v2);
        }
        if (!v7) {
            a3 = (struct s_141228be0_0 *)a2->f0x18_64;
            if (a3 != NULL) goto L_b25;
            a3 = (struct s_141228be0_0 *)a2->f0x10_64;
            if (a3 != NULL) goto L_b25;
        }
        a3 = (struct s_141228be0_0 *)sub_141239cb0(v2);
        goto L_b20;
    }
L_b25:
    if ((uint32_t)ENGINE_init(a3) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 243, "int_ctx_new");
        sub_1411f1b40(6, 0x80026, 0) /* likely */;
        return 0;
    }
L_b20:
    if (a3 != NULL) {
        v5 = (struct s_14121a190_32 *)sub_141239c40(a3, v2) /* likely */;
        v8 = NULL;
        goto L_b22;
    }
    if (a2 == NULL || (a2->f0x4c_8 & 1) == 0) {
        v5 = (struct s_14121a190_32 *)sub_14121a110(v2);
        if (v5 != NULL) {
            v8 = NULL;
            goto L_b52;
        }
    } else {
        v9 = *(ptr_u *)&g_14251a3b0;
        if (v9 == NULL) {
            v5 = NULL;
        } else {
            local_228 = v2;
            v10 = sub_1411ec200(v9, &local_228);
            if ((int32_t)v10 < 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_14121a190_32 *)sub_1411ec790(*(uint64_u *)&g_14251a3b0, (uint32_t)v10);
            }
        }
        local_238 = (uint64_t)v5;
        if (v5 == NULL) {
            local_128 = v2;
            local_238 = (uint64_t)&local_128;
            v11 = sub_1411f1f70(&local_238, &g_14239d9c0, (uint32_t)((uint64_t)v5 + 10), (uint32_t)(uint64_t)&v5->f0x8_64, sub_14121a610);
            if (v11 == 0) {
                v5 = NULL;
            } else {
                v12 = *(uint64_u *)v11;
                if (v12 == 0) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_14121a190_32 *)((fn_t)v12)() /* likely */;
                }
            }
        }
    }
L_b38:
    if (a4 == 0) {
        v8 = NULL;
    } else {
        if (a2 == NULL) {
            v8 = (struct s_14028ee20_0 *)sub_141217980(shadow_0, a4, a5);
        } else {
            v13 = (struct s_14028ee20_0 *)a2->f0x60_64;
            if (v13 == NULL) {
                v8 = (struct s_14028ee20_0 *)sub_141217980(shadow_0, a4, a5);
            } else {
                if ((uint32_t)sub_14120a150(v13) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 278, "int_ctx_new");
                    v6 = 134;
                    sub_1411f1b40(6, v6, 0) /* likely */;
                    return 0;
                }
                v8 = (struct s_14028ee20_0 *)a2->f0x60_64;
            }
        }
        if (v8 == NULL) {
            return 0;
        }
        a6 = 0;
        sub_141217a70(v8, sub_14121a160, &a6) /* likely */;
        v14 = a6;
        if (v14 != 0) {
            if (v2 != -1) {
                if (v2 != v14) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 307, "int_ctx_new");
                    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
                    sub_1412179d0(v8);
                    return 0;
                }
            } else {
                v2 = v14;
            }
        }
    }
L_b22:
    if (v5 == NULL && v8 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 318, "int_ctx_new");
        sub_1411f1b40((uint32_t)((uint64_t)v5 + 6), 156, 0) /* likely */;
        v15 = NULL;
        goto L_b55;
    }
L_b52:
    v15 = (struct s_14121a190_33 *)sub_1411e1a00(176);
    if (v15 != NULL) {
        if (v5 != NULL) goto L_b57;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 322, "int_ctx_new");
        sub_1411f1b40((uint32_t)((uint64_t)v15 + 6), 0xc0100, 0) /* likely */;
    }
L_b55:
    if (a3 != NULL) {
        ENGINE_finish(a3);
    }
L_b57:
    if (v15 == NULL) {
        sub_1412179d0(v8);
        return 0;
    }
    if (a5 != 0) {
        v16 = sub_1411edbf0(a5, "crypto\\evp\\pmeth_lib.c", 335) /* likely */;
        v15->f0x10_64 = v16;
        if (v16 == 0) {
            sub_1411e1720();
            sub_1412179d0(v8);
            return 0;
        }
    }
    v17 = shadow_0;
    v15->f0x74_32 = v2;
    v15->f0x8_64 = v17;
    v15->f0x18_64 = a4;
    v15->f0x20_64 = (uint64_t)v8;
    v15->f0x80_64 = (uint64_t)a3;
    v15->f0x78_64 = (uint64_t)v5;
    v15->f0x0_32 = 0;
    v15->f0x88_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1411fbb30(a2);
    }
    if (v5 != NULL) {
        v18 = v5->f0x8_64;
        if (v18 != 0) {
            if ((int32_t)((fn_t)v18)(v15) /* likely */ <= 0) {
                v15->f0x78_64 = 0;
                sub_141218840(v15);
                return 0;
            }
        }
    }
    return (uint64_t)v15;
}
