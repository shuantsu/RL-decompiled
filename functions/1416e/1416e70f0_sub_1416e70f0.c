/* sub_1416e70f0 @ 0x1416e70f0
 * 848 bytes, 42 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e7129 sub_1416fcfb0
 *   0x1416e7143 sub_1416fd710
 *   0x1416e715d sub_1416fd130
 *   0x1416e717b sub_1416ec160
 *   0x1416e7199 sub_1416ec160
 *   0x1416e71b7 sub_1416ec160
 *   0x1416e71d2 sub_1416ec160
 *   0x1416e71ed sub_1416ec160
 *   0x1416e7201 sub_1416ec160
 *   0x1416e7215 sub_1416ec160
 *   0x1416e722b sub_1416e8fe0
 *   0x1416e725e sub_1416e8fe0
 *   0x1416e72a1 sub_1416fd130
 *   0x1416e72b7 sub_1416fd130
 *   0x1416e72cc (indirect)
 *   0x1416e72de (indirect)
 *   0x1416e72f8 (indirect)
 *   0x1416e7325 sub_1416fd130
 *   0x1416e7339 strtol (import)
 *   0x1416e7345 (indirect)
 *   0x1416e73a2 sub_1416fd130
 *   0x1416e73b2 (indirect)
 *   0x1416e73e8 sub_1416e8340
 *   0x1416e7404 sub_1416e8fe0
 *   0x1416e7412 (indirect)
 *   0x1416e741b sub_1416fcfc0
 * structure: 20 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205fa48 "http"
 *   0x14205fa50 "https"
 *   0x142060b98 "socks5h"
 *   0x142060ba0 "socks5"
 *   0x142060ba8 "socks4a"
 *   0x142060bb0 "socks4"
 *   0x142060bb8 "socks"
 *   0x142060bc0 "Unsupported proxy scheme for '%s'"
 *   0x142060be8 "Unsupported proxy syntax in '%s'"
 *   0x142060c10 "Unsupported proxy '%s', libcurl is built without the HTTPS-p..."
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e70f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e70f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[104];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[625];
    uint8_t f0x3f5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e70f0_1) == 1014, "");

struct s_1416e70f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1664];
    uint32_t f0x680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e70f0_0) == 1668, "");

struct s_1416fd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e70f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e70f0_32) == 17, "");

// 0x1416e70f0 sub_1416e70f0 (848 bytes)
// likely: the result (heuristic)
int32_t sub_1416e70f0(struct s_1416e70f0_0 *a1, struct s_1416e70f0_1 *a2, void *a3, uint32_t a4)
{
    struct s_1416fd130_0 *v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v8, v9, v10, v14, v15;
    bool v4;
    void *v6, *v7, *v13;
    int32_t v12;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0;
    local_38 = 0;
    local_48 = 0;
    v1 = (struct s_1416fd130_0 *)sub_1416fcfb0();
    local_50 = 0;
    if ((uint32_t)sub_1416fd710(v1, 0, a3, 520) != 0) {
        sub_1416e8fe0(a1, "Unsupported proxy syntax in '%s'", a3) /* likely */;
        v2 = 5;
    } else if ((uint32_t)sub_1416fd130(v1, 1, &local_50, 0) == 0) {
        if ((uint32_t)sub_1416ec160("https", local_50) == 0) {
            if ((uint32_t)sub_1416ec160("socks5h", local_50) == 0) {
                if ((uint32_t)sub_1416ec160("socks5", local_50) == 0) {
                    if ((uint32_t)sub_1416ec160("socks4a", local_50) == 0) {
                        if ((uint32_t)sub_1416ec160("socks4", local_50) != 0) {
                            v3 = 4;
                        } else if ((uint32_t)sub_1416ec160("socks", local_50) != 0) {
                            v3 = 4;
                        } else {
                            if ((uint32_t)sub_1416ec160("http", local_50) == 0) {
                                sub_1416e8fe0(a1, "Unsupported proxy scheme for '%s'", a3) /* likely */;
                                v2 = 7;
                                goto L_b41;
                            }
                            v3 = a4;
                        }
                    } else {
                        v3 = 6;
                    }
                } else {
                    v3 = 5;
                }
            } else {
                v3 = 7;
            }
        } else {
            v3 = 2;
        }
        if ((*(uint8_t *)(*(uint64_u *)&g_1423a8828 + 16) & 0x10) != 0 || (uint32_t)v3 != 2) {
            v4 = (uint32_t)(v3 - 4) < 4;
            local_58 = v4;
            v5 = (v4 ? (uint32_t)272 : 328) + (uint64_t)a2;
            *(uint32_u *)(v5 + 36) = v3;
            sub_1416fd130(v1, 2, &local_38, 64);
            sub_1416fd130(v1, 3, &local_48, 64);
            if (local_38 != 0 || local_48 != 0) {
                v6 = (void *)(v5 + 40);
                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v6) /* likely */;
                v7 = (void *)(v5 + 48);
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v6 = local_38;
                ((fn_t)*(uint64_u *)&g_1423a8758)(v8) /* likely */;
                v9 = local_48;
                *(uint64_u *)v7 = 0;
                if (v9 == 0) {
                    v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb) /* likely */;
                    local_48 = v9;
                    if (v9 == 0) {
                        v2 = 27;
                        goto L_b41;
                    }
                }
                *(uint64_u *)v7 = v9;
                a2->f0x3f5_8 = 1;
            }
            sub_1416fd130(v1, 6, &local_30, 0);
            v10 = local_30;
            if (v10 == 0) {
                v11 = a1->f0x680_32;
                if (v11 == 0) {
                    v12 = (uint32_t)v3 == 2 ? (uint32_t)443 : 1080;
                    goto L_b30;
                }
                v12 = v11;
            } else {
                v12 = (uint32_t)strtol(v10, 0, 10) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423a8758)(local_30) /* likely */;
            }
            if (v12 >= 0) {
            L_b30:
                *(uint32_u *)(v5 + 32) = v12;
                if ((int32_t)a2->f0x180_32 < 0 || local_58 != 0 || a2->f0x110_64 == 0) {
                    a2->f0x180_32 = v12;
                }
            }
            if ((uint32_t)sub_1416fd130(v1, 5, &local_40, 64) != 0) {
                v2 = 27;
            } else {
                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v5) /* likely */;
                v13 = (void *)local_40;
                *(ptr_u *)v5 = v13;
                if (*(uint8_t *)v13 == 91) {
                    v14 = 0xffffffffffffffff;
                    for (;;) {
                        v15 = v14 + 1;
                        if (*(uint8_t *)(v13 + v14 + 1) != 0) {
                            v14 = v15;
                        } else {
                            break;
                        }
                    }
                    *(uint8_t *)(v13 + v15 - 1) = 0;
                    local_40 = local_40 + 1;
                    sub_1416e8340(v1, a2);
                    v13 = (void *)local_40;
                }
                *(ptr_u *)(v5 + 16) = v13;
                v2 = 0;
            }
        } else {
            sub_1416e8fe0(a1, "Unsupported proxy '%s', libcurl is built without the HTTPS-proxy support.", a3) /* likely */;
            v2 = v3 + 2;
        }
    } else {
        v2 = 27;
    }
L_b41:
    ((fn_t)*(uint64_u *)&g_1423a8758)(local_50) /* likely */;
    sub_1416fcfc0(v1);
    return v2;
}
