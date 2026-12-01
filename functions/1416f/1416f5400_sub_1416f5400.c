/* sub_1416f5400 @ 0x1416f5400
 * 470 bytes, 33 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f543d sub_1416ff200
 *   0x1416f545f sub_1416ff550
 *   0x1416f5481 sub_1416eb760
 *   0x1416f54a9 sub_1416f3300
 *   0x1416f54c5 sub_1416ed500
 *   0x1416f54dd sub_1416f50b0
 *   0x1416f550d sub_1416ed500
 *   0x1416f5525 (indirect)
 *   0x1416f5539 sub_1416f6900
 *   0x1416f55a4 sub_1416e9160
 * structure: 20 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb6c "Server"
 *   0x14204b8e4 "Proxy"
 *   0x1420613fc "Digest"
 *   0x142062388 "Authorization: Bearer %s\r\n"
 *   0x142062480 "Negotiate"
 *   0x14206248c "NTLM"
 *   0x142062498 "Proxy-authorization"
 *   0x1420624b0 "Authorization"
 *   0x1420624c0 "Basic"
 *   0x1420624c8 "Authorization:"
 *   0x1420624d8 "Bearer"
 *   0x1420624e0 "%s auth using %s with user '%s'\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f5400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f5400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5400_1) == 14, "");

struct s_1416f5400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9160_0 * */
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[128];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[16];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[476];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[146];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5400_0) == 1168, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f5400 sub_1416f5400 (470 bytes)
// likely: the result (heuristic)
int32_t sub_1416f5400(struct s_1416f5400_0 *a1, struct s_1416f5400_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1416e9160_0 *v3;
    uint64_t v4, v5, v6, v7;

    v1 = a5;
    v2 = a2->f0x4_32;
    v3 = (struct s_1416e9160_0 *)a1->f0x0_64;
    if (v2 != 4) {
        if (v2 != 8) {
            if (v2 != 2) {
                if (v2 != 1) {
                    v4 = 0;
                } else {
                    if (v1 == 0) {
                        if (a1->f0x3f4_8 == 0) {
                            v4 = 0;
                            goto L_b17;
                        }
                        if (sub_1416ed500(a1, "Authorization") != 0) {
                            v4 = 0;
                            goto L_b17;
                        }
                    } else {
                        if (a1->f0x3f5_8 == 0) {
                            v4 = 0;
                            goto L_b17;
                        }
                        if (sub_1416f3300(a1, "Proxy-authorization") != 0) {
                            v4 = 0;
                            goto L_b17;
                        }
                    }
                    v5 = sub_1416f50b0(a1, v1);
                    if ((uint32_t)v5 != 0) {
                        return v5;
                    }
                    v4 = (uint64_t)"Basic";
                L_b17:
                    a2->f0xc_8 = 1;
                }
            } else {
                v5 = sub_1416eb760(a1, v1, a3, a4) /* likely */;
                if ((uint32_t)v5 != 0) {
                    return v5;
                }
                v4 = (uint64_t)"Digest";
            }
        } else {
            v5 = sub_1416ff550(a1, v1);
            if ((uint32_t)v5 != 0) {
                return v5;
            }
            v4 = (uint64_t)"NTLM";
        }
    } else {
        v5 = sub_1416ff200(a1, v1);
        if ((uint32_t)v5 != 0) {
            return v5;
        }
        v4 = (uint64_t)"Negotiate";
    }
    if (a2->f0x4_32 == 64) {
        if (v1 == 0) {
            if (a1->f0x210_64 != 0) {
                if (sub_1416ed500(a1, "Authorization:") == 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x488_64) /* likely */;
                    v6 = sub_1416f6900("Authorization: Bearer %s\r\n", a1->f0x210_64) /* likely */;
                    a1->f0x488_64 = v6;
                    if (v6 == 0) {
                        return 27;
                    }
                    v4 = (uint64_t)"Bearer";
                }
            }
        }
        a2->f0xc_8 = 1;
    }
    if (v4 == 0) {
        a2->f0xd_8 = 0;
    } else {
        if (v1 == 0) {
            v7 = a1->f0x1f8_64;
        } else {
            v7 = a1->f0x170_64;
        }
        sub_1416e9160(v3, "%s auth using %s with user '%s'\n", v1 != 0 ? (uint64_t)"Proxy" : (uint64_t)"Server", v4, v7 != 0 ? v7 : (uint64_t)&g_141f45ceb) /* likely */;
        a2->f0xd_8 = a2->f0xc_8 == 0;
    }
    return 0;
}
