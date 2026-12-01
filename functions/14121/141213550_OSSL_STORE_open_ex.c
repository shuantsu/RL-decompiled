/* OSSL_STORE_open_ex @ 0x141213550
 * name: OSSL_STORE_open_ex (string, likely)
 * source (likely, from 7 reporter calls): crypto\store\store_lib.c:166-522
 * name from strings (likely, unique): "OSSL_STORE_open_ex" in crypto\store\store_lib.c:168-175
 * 1049 bytes, 39 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213562 __chkstk
 *   0x1412135e8 sub_1411ee140
 *   0x1412135f8 strchr (import)
 *   0x141213618 sub_14122e040
 *   0x141213634 strncmp (import)
 *   0x141213655 sub_1411e9000
 *   0x141213673 ossl_store_get0_loader_int
 *   0x1412136b0 (indirect)
 *   0x1412136c5 (indirect)
 *   0x1412136d8 sub_141265450
 *   0x1412136e8 sub_141265510
 *   0x1412136f0 sub_14121b090
 *   0x141213700 (indirect)
 *   0x14121371c sub_141213970
 *   0x141213728 (indirect)
 *   0x141213731 sub_1412654a0
 *   0x141213772 sub_1411edbf0
 *   0x14121379a sub_1411e1a00
 *   0x1412137ab sub_1411f1920
 *   0x1412137c3 sub_1411f1a40
 *   0x1412137d5 sub_1411f1b40
 *   0x1412137da sub_1411e88f0
 *   0x1412137f6 memset (import)
 *   0x14121381b (indirect)
 *   0x14121383f (indirect)
 *   0x141213851 sub_1411ec580
 *   0x14121385e sub_1412654a0
 *   0x141213878 sub_1411e1720
 *   0x141213885 sub_141266370
 *   0x14121388d sub_1412654a0
 *   0x1412138a4 sub_1411e1720
 *   0x1412138b9 sub_1411e1720
 *   0x1412138cb __security_check_cookie
 *   0x1412138f5 sub_141266910
 *   0x141213902 sub_1412663e0
 *   0x14121390b sub_1411f1920
 *   0x141213923 sub_1411f1a40
 *   0x14121395c sub_1411e8dd0
 * structure: 19 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f84318 "file"
 *   0x141f84320 "//"
 *   0x141f84328 "crypto\\store\\store_lib.c"
 *   0x141f84348 "OSSL_STORE_open_ex"
 * interface:
 *   signature: i64@rax OSSL_STORE_open_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213550_32) == 200, "");

struct s_14124a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213550_32 * */
    uint64_t f0x8_64; /* struct s_141213550_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213550_33) == 56, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1412654a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141213550 OSSL_STORE_open_ex (1049 bytes)
// likely: the result (heuristic)
void *OSSL_STORE_open_ex(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v7, *v12;
    uint64_t v2, v3, v4, v8, v9, v10, v13, v14, v15;
    struct s_141213550_32 *v5, *v6, *v16;
    struct s_141213550_33 *v11;
    uint8_t local_258[48];
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_198;
    uint8_t local_190[56];
    uint8_t local_158[256];

    __chkstk();
    local_218 = a5;
    local_1f0 = a6;
    local_200 = a2;
    local_1e8 = (uint64_t)"file";
    *(uint64_u *)local_220 = 1;
    local_208 = 1;
    local_228 = a4;
    local_210 = 0;
    sub_1411ee140(local_158, a1, 256);
    v1 = (void *)strchr(local_158, 58) /* likely */;
    local_1f8 = (uint64_t)v1;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        if ((uint32_t)sub_14122e040() != 0) {
            v2 = (uint32_t)strncmp(local_1f8 + 1, "//", 2) /* likely */ != 0;
            *(ptr_u *)(local_258 + (v2 << 3) + 112) = local_158;
            local_208 = v2 + 1;
        }
    }
    sub_1411e9000();
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    v6 = NULL;
    while (v3 < local_208) {
        v7 = *(ptr_u *)(local_258 + (v3 << 3) + 112);
        v6 = (struct s_141213550_32 *)ossl_store_get0_loader_int(v7);
        if (v6 == NULL) {
            v5 = (struct s_141213550_32 *)sub_141265450(local_200, v7, a3);
            if (v5 != NULL) {
                v8 = sub_14121b090(sub_141265510(v5));
                *(uint32_u *)local_220 = 0;
                v4 = ((fn_t)v5->f0x90_64)(v8, a1) /* likely */;
                if (v4 == 0) {
                    sub_1412654a0(v5);
                    v5 = NULL;
                    v6 = v5;
                } else {
                    if ((uint32_t)sub_141213970(v5, v4, local_1f0, a3) == 0) {
                        ((fn_t)v5->f0xc0_64)(v4) /* likely */;
                        sub_1412654a0(v5);
                        v5 = NULL;
                    }
                    v6 = v5;
                }
            }
            a4 = local_228;
        } else {
            v9 = v6->f0x58_64;
            a4 = local_228;
            *(uint32_u *)local_220 = 0;
            if (v9 == 0) {
                v4 = ((fn_t)v6->f0x10_64)(v6, a1, a4, local_218) /* likely */;
            } else {
                v4 = ((fn_t)v9)(v6, a1, local_200, a3, a4, local_218) /* likely */;
            }
        }
        if (v4 != 0) break;
        v3 = v3 + 1;
    }
    if (*(uint32_u *)local_220 == 0 && v4 != 0) {
        if (a3 == NULL) {
            v10 = 0;
        } else {
            v10 = sub_1411edbf0(a3, "crypto\\store\\store_lib.c", 166) /* likely */;
            local_210 = v10;
            if (v10 == 0) goto L_b24;
        }
        v11 = (struct s_141213550_33 *)sub_1411e1a00(120);
        if (v11 != NULL) {
            if (a4 != 0) {
                v12 = (void *)v11 + 72;
                if ((uint32_t)sub_141266910(v12, a4, local_218) != 0) {
                    if ((uint32_t)sub_1412663e0(v12) != 0) goto L_b38;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\store\\store_lib.c", 175, "OSSL_STORE_open_ex");
                v13 = 0x8000f;
                sub_1411f1b40(44, v13, 0) /* likely */;
                goto L_b26;
            }
        L_b38:
            v11->f0x18_64 = a7;
            v11->f0x20_64 = a8;
            v11->f0x30_64 = v10;
            v11->f0x8_64 = (uint64_t)v5;
            v11->f0x0_64 = (uint64_t)v6;
            v11->f0x10_64 = v4;
            sub_1411e8dd0();
            return (void *)v11;
        }
    L_b24:
        sub_1411f1920();
        sub_1411f1a40("crypto\\store\\store_lib.c", 168, "OSSL_STORE_open_ex");
        v14 = 0xc0100;
        sub_1411f1b40(44, v14, 0) /* likely */;
    }
L_b26:
    sub_1411e88f0();
    if (v4 != 0) {
        memset(&local_1d0, 0, 112) /* likely */;
        local_1d0 = (uint64_t)v5;
        local_1d8 = (uint64_t)v6;
        local_1c8 = v4;
        if (v5 == NULL) {
            ((fn_t)v6->f0x50_64)(v4) /* likely */;
        } else {
            ((fn_t)v6->f0xc0_64)(v4) /* likely */;
            if (local_1d0 == 0) {
                v15 = local_1c8;
                v16 = (struct s_141213550_32 *)local_1d8;
                ((fn_t)v16->f0x50_64)(v15) /* likely */;
            }
        }
        sub_1411ec580(local_198, sub_141212ad0);
        sub_1412654a0(local_1d0);
        sub_1411e1720();
        sub_141266370(local_190);
    }
    sub_1412654a0(v5);
    sub_1411e1720();
    sub_1411e1720();
    return NULL;
}
