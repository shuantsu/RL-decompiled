/* sub_1411b7f30 @ 0x1411b7f30
 * source (likely, from 3 reporter calls): ssl\statem\statem_srvr.c:2733-2735
 * contains code of (likely; no name: none is this function's alone): tls_construct_certificate_request (ssl\statem\statem_srvr.c)
 * 649 bytes, 28 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b7f40 __chkstk
 *   0x1411b7f9c sub_1411e1720
 *   0x1411b7fbe sub_1411e16d0
 *   0x1411b7fd6 sub_1411f1920
 *   0x1411b7ffc sub_141203d00
 *   0x1411b801c sub_141205cf0
 *   0x1411b8028 tls13_restore_handshake_digest_for_pha
 *   0x1411b804d tls_construct_extensions
 *   0x1411b8057 sub_1411f1920
 *   0x1411b806f sub_1412058f0
 *   0x1411b8078 sub_1411f1920
 *   0x1411b808f sub_141205b70
 *   0x1411b80a2 sub_1411c22f0
 *   0x1411b80b2 sub_1412051a0
 *   0x1411b80dd sub_1411acb10
 *   0x1411b80ed sub_141205b70
 *   0x1411b80fe sub_141205ab0
 *   0x1411b8115 sub_1411ac9d0
 *   0x1411b8121 sub_1412051a0
 *   0x1411b812a sub_1411f1920
 *   0x1411b8139 sub_1411b06b0
 *   0x1411b8147 construct_ca_names
 *   0x1411b8175 sub_1411f1920
 *   0x1411b818d sub_1411f1a40
 *   0x1411b81a2 sub_1411a0480
 * structure: 17 ifs, 0 switches, 0 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ae60 "tls_construct_certificate_request"
 * interface:
 *   signature: i32@rax sub_1411b7f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b7f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b7f30_32 * */
    uint8_t _pad_0x10[824];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[1620];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[504];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[4];
    uint64_t f0xba8_64;
    uint64_t f0xbb0_64;
    uint32_t f0xbb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7f30_0) == 3004, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b7f30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b7f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7f30_32) == 200, "");

struct s_1411b7f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7f30_33) == 97, "");

struct s_141205ab0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b7f30 sub_1411b7f30 (649 bytes)
// likely: the result (heuristic)
int32_t sub_1411b7f30(struct s_1411b7f30_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411b7f30_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411b7f30_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            if (a1->f0xba0_32 == 3) {
                sub_1411e1720();
                a1->f0xbb0_64 = 32;
                v3 = sub_1411e16d0(32);
                a1->f0xba8_64 = v3;
                if (v3 == 0) {
                    a1->f0xbb0_64 = v3;
                    sub_1411f1920();
                    v4 = 2737;
                    goto L_b26;
                }
                if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, v3, a1->f0xbb0_64, 0) /* likely */ >= 1) {
                    if ((uint32_t)sub_141205cf0(a2, a1->f0xba8_64, a1->f0xbb0_64, 1) != 0) {
                        if ((uint32_t)tls13_restore_handshake_digest_for_pha(a1) != 0) goto L_b9;
                        return 0;
                    }
                }
                sub_1411f1920();
                v4 = 2744;
                goto L_b26;
            }
            if ((uint32_t)sub_1412058f0(a2, 0, 1) == 0) {
                sub_1411f1920();
                v4 = 2754;
                goto L_b26;
            }
        L_b9:
            v5 = tls_construct_extensions(a1, a2, 0x4000, 0, 0);
            goto L_b23;
        }
    }
    if ((uint32_t)sub_141205b70(a2, 1) != 0) {
        if ((uint32_t)sub_1411c22f0(a1, a2) != 0) {
            if ((uint32_t)sub_1412051a0(a2) != 0) {
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) != 0) {
                    v6 = sub_1411acb10(a1, 1, &shadow_0);
                    if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                        if ((uint32_t)sub_141205ab0(a2, 1) != 0) {
                            if ((uint32_t)sub_1411ac9d0(a1, a2, shadow_0, v6) != 0) {
                                if ((uint32_t)sub_1412051a0(a2) != 0) goto L_b22;
                            }
                        }
                    }
                    sub_1411f1920();
                    v4 = 2783;
                    goto L_b26;
                }
            L_b22:
                v5 = construct_ca_names(a1, sub_1411b06b0(a1), a2);
                goto L_b23;
            }
        }
    }
    sub_1411f1920();
    v4 = 2771;
L_b26:
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v4, "tls_construct_certificate_request");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
L_b23:
    if ((uint32_t)v5 == 0) {
        return 0;
    }
    a1->f0xbb8_32 = a1->f0xbb8_32 + 1;
    a1->f0x348_32 = 1;
    return 1;
}
