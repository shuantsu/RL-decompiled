/* i2b_PVK @ 0x14134b370
 * name: i2b_PVK (string, likely)
 * source (likely, from 4 reporter calls): crypto\pem\pvkfmt.c:1022-1096
 * name from strings (likely, unique): "i2b_PVK" in crypto\pem\pvkfmt.c:1024-1063
 * 956 bytes, 35 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134b37f __chkstk
 *   0x14134b3e1 sub_14134ad80
 *   0x14134b43c sub_1411e16d0
 *   0x14134b44c sub_1411f1920
 *   0x14134b464 sub_1411f1a40
 *   0x14134b474 sub_1411f1b40
 *   0x14134b486 sub_1411f53d0
 *   0x14134b4a6 sub_14119d490
 *   0x14134b530 sub_141203d00
 *   0x14134b558 sub_14134ad80
 *   0x14134b588 (indirect)
 *   0x14134b58c sub_141206760
 *   0x14134b595 sub_1411f1920
 *   0x14134b5ad sub_1411f1a40
 *   0x14134b5bc sub_1411f1b40
 *   0x14134b5f7 sub_14134a3e0
 *   0x14134b615 sub_1411f5860
 *   0x14134b663 sub_1411f6640
 *   0x14134b679 sub_14000b700
 *   0x14134b697 sub_1411f6680
 *   0x14134b6b0 EVP_EncryptFinal_ex
 *   0x14134b6c8 sub_1411f5350
 *   0x14134b6d0 sub_1411f58b0
 *   0x14134b6f3 sub_1411e1720
 *   0x14134b716 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f59124 "RC4"
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe390 "i2b_PVK"
 * interface:
 *   signature: i32@rax i2b_PVK(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fa590_0; /* likely: accessed elsewhere (types.h) */

struct s_14134b370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint16_t f0xd_16;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint16_t f0x11_16;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134b370_32) == 24, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14134b370 i2b_PVK (956 bytes)
// likely: the result (heuristic)
int32_t i2b_PVK(void *a1, struct s_1411fa590_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v3;
    bool v2, v12;
    struct s_14134b370_32 *v4, *v5;
    uint32_t v6, v13, v18;
    struct s_1411f54b0_0 *v7;
    struct s_1411f58b0_0 *v8;
    void *v9, *v11, *v15, *v17;
    uint8_t v10;
    uint64_t v14, v16;
    uint32_t local_4a8;
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_470;
    uint8_t local_468[5];
    uint64_t local_463;
    uint16_t local_45b;
    uint8_t local_459;
    uint8_t local_448[1024];

    __chkstk();
    local_470 = a4;
    local_488 = a5;
    local_498 = a6;
    local_480 = a7;
    *(ptr_u *)local_4a0 = a2;
    v1 = (uint32_t)sub_14134ad80(0, a2, 0);
    local_4a8 = v1;
    if (v1 > -1) {
        v2 = a3 == 0;
        v3 = (v2 ? (uint32_t)24 : 40) + v1;
        if (a1 != NULL) {
            v4 = *(ptr_u *)a1;
            if (v4 != NULL) {
                v5 = NULL;
            } else {
                v4 = (struct s_14134b370_32 *)sub_1411e16d0((int64_t)v3);
                if (v4 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pvkfmt.c", 1024, "i2b_PVK");
                    sub_1411f1b40((uint32_t)(uint64_t)&v4->f0x9_8, 0xc0100, 0) /* likely */;
                    v6 = 0xffffffff;
                    return v6;
                }
                v5 = v4;
            }
            v7 = (struct s_1411f54b0_0 *)sub_1411f53d0();
            if (v7 == NULL) {
                v8 = NULL;
                v6 = 0xffffffff;
            } else {
                v9 = *(ptr_u *)local_4a0;
                v4->f0x0_32 = 0xb0b5f11e;
                v4->f0x4_32 = 0;
                if ((uint32_t)sub_14119d490(v9) == 6) {
                    v10 = 1;
                } else {
                    v10 = 2;
                }
                v4->f0x8_8 = v10;
                v4->f0x9_8 = 0;
                v4->f0xa_8 = 0;
                v11 = (void *)v4 + 24;
                v4->f0xb_8 = 0;
                v12 = a3 != 0;
                v4->f0xc_8 = v12;
                v4->f0xd_16 = 0;
                v4->f0xf_8 = 0;
                local_490 = (uint64_t)v11;
                v4->f0x10_8 = -(int32_t)v12 & 0x10;
                v13 = local_4a8;
                v4->f0x11_16 = 0;
                v4->f0x13_8 = 0;
                v4->f0x14_8 = v13;
                v4->f0x15_8 = (uint8_t)(v13 >> 8);
                v4->f0x16_8 = (uint8_t)(v13 >> 16);
                v4->f0x17_8 = (uint8_t)(v13 >> 24);
                if (v2) {
                    v11 = NULL;
                } else {
                    if ((int32_t)sub_141203d00(local_498, v11, 16, 0) /* likely */ < 1) {
                        v8 = NULL;
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                    local_490 = (uint64_t)v4 + 40;
                }
                sub_14134ad80(&local_490, *(uint64_u *)local_4a0, 0);
                if (v2) {
                    v8 = NULL;
                } else {
                    v14 = local_470;
                    v15 = (void *)local_488;
                    if (v14 == 0) {
                        v16 = sub_141206760(local_448, 1024, 1, v15);
                    } else {
                        v16 = ((fn_t)v14)(local_448, 1024, 1, v15) /* likely */;
                    }
                    if ((int32_t)v16 <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 1063, "i2b_PVK");
                        sub_1411f1b40(9, 104, 0) /* likely */;
                        v8 = NULL;
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                    if ((uint32_t)sub_14134a3e0(local_468, v11, 16, local_448, (uint32_t)v16, local_498, local_480) == 0) {
                        v8 = NULL;
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                    v8 = (struct s_1411f58b0_0 *)sub_1411f5860(local_498, "RC4", local_480);
                    if (v8 == NULL) {
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                    if (a3 == 1) {
                        local_463 = 0;
                        local_45b = 0;
                        local_459 = 0;
                    }
                    v17 = v11 + 24;
                    if ((uint32_t)sub_1411f6640(v7, v8, 0, local_468, 0) == 0) {
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                    sub_14000b700(local_468, 20);
                    if ((uint32_t)sub_1411f6680(v7, v17, local_4a0, v17, local_4a8 - 8) == 0) {
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                    if ((uint32_t)EVP_EncryptFinal_ex(v7, v17 + *(int32_u *)local_4a0, local_4a0) == 0) {
                        v6 = 0xffffffff;
                        goto L_b30;
                    }
                }
                if (*(uint64_u *)a1 == 0) {
                    *(ptr_u *)a1 = v5;
                }
                v6 = v3;
            }
        L_b30:
            sub_1411f5350(v7);
            sub_1411f58b0(v8);
            if (*(uint64_u *)a1 != 0) {
                return v6;
            }
            sub_1411e1720();
            return v6;
        }
        v18 = v3;
    } else {
        v18 = 0xffffffff;
    }
    return v18;
}
