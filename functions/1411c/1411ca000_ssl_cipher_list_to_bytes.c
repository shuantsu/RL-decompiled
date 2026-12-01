/* ssl_cipher_list_to_bytes @ 0x1411ca000
 * name: ssl_cipher_list_to_bytes (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_clnt.c:3676-3741
 * name from strings (likely, unique): "ssl_cipher_list_to_bytes" in ssl\statem\statem_clnt.c:3676-3741
 * 741 bytes, 32 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ca012 __chkstk
 *   0x1411ca033 sub_1411ac120
 *   0x1411ca03c sub_1411f1920
 *   0x1411ca054 sub_1411f1a40
 *   0x1411ca067 sub_1411a0480
 *   0x1411ca080 sub_1411f1920
 *   0x1411ca098 sub_1411f1a40
 *   0x1411ca0ad sub_1411a0480
 *   0x1411ca0ef sub_1411ec540
 *   0x1411ca10f sub_1411ec790
 *   0x1411ca126 sub_1411ab2d0
 *   0x1411ca144 (indirect)
 *   0x1411ca1d5 sub_1411ec540
 *   0x1411ca214 (indirect)
 *   0x1411ca21e sub_1411f1920
 *   0x1411ca22a sub_1411f1920
 *   0x1411ca242 sub_1411f1a40
 *   0x1411ca26e (indirect)
 *   0x1411ca278 sub_1411f1920
 *   0x1411ca28b sub_1411f1920
 *   0x1411ca2a3 sub_1411f1a40
 *   0x1411ca2c7 sub_1411a0480
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a638 "No ciphers enabled for max supported SSL/TLS version"
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f621d8 "ssl_cipher_list_to_bytes"
 * globals:
 *   0x14239cfb0 g_14239cfb0 arg
 *   0x14239d000 g_14239d000 arg
 * interface:
 *   signature: i32@rax ssl_cipher_list_to_bytes(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ca000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ca000_33 * */
    uint8_t _pad_0x10[984];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[1532];
    uint8_t f0x9e8_8;
    uint8_t _pad_0x9e9[431];
    uint32_t f0xb98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca000_0) == 2972, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ca000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca000_32) == 60, "");

struct s_1411ca000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* struct s_1411ca000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca000_33) == 200, "");

struct s_1411ca000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca000_34) == 97, "");

// 0x1411ca000 ssl_cipher_list_to_bytes (741 bytes)
// likely: the result (heuristic)
int32_t ssl_cipher_list_to_bytes(struct s_1411ca000_0 *a1, struct s_1411ec790_0 *a2, void *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v8, v14, v16, v17;
    struct s_1411ca000_32 *v7;
    int32_t v9, v10, v11, v12, v13, v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    __chkstk();
    v1 = a1->f0xb98_32;
    shadow_0 = v1;
    if ((uint32_t)sub_1411ac120(a1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3676, "ssl_cipher_list_to_bytes");
        sub_1411a0480(a1, 80, 191, 0);
        return 0;
    }
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3681, "ssl_cipher_list_to_bytes");
        sub_1411a0480(a1, (uint32_t)((uint64_t)a2 + 80), 0xc0103, 0);
        return 0;
    }
    v2 = v1 != 0 ? (uint32_t)0xfffe : 0xfffc;
    v3 = (int8_t)a1->f0x9e8_8 > -1 ? v2 : v2 - 2;
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            if (v4 < v3) {
                v7 = (struct s_1411ca000_32 *)sub_1411ec790(a2, v5);
                if ((uint32_t)sub_1411ab2d0(a1, v7, 0x10001, 0) != 0) goto continue_b17;
                if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(v7, shadow_2, &shadow_3) /* likely */ == 0) {
                    sub_1411f1920();
                    v8 = 3715;
                    break;
                }
                if (v6 == 0) {
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                        v9 = a1->f0x3e8_32;
                        if ((int32_t)v7->f0x30_32 >= v9) {
                            v6 = (int32_t)v7->f0x2c_32 <= v9 ? 1 : v6;
                        }
                    } else {
                        v10 = v7->f0x38_32;
                        v11 = a1->f0x3e8_32;
                        v12 = v11 == 256 ? 65280 : v11;
                        if ((v10 == 256 ? 65280 : v10) <= v12) {
                            v13 = v7->f0x34_32;
                            if ((v13 == 256 ? 65280 : v13) >= v12) {
                                v6 = 1;
                            }
                        }
                    }
                }
                v4 = v4 + shadow_3;
                goto continue_b17;
            }
        L_b18:
            if (v4 == 0 || v6 == 0) goto L_b29;
            v14 = shadow_2;
            if (shadow_0 == 0) {
                if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(&g_14239cfb0, v14, &shadow_3) /* likely */ == 0) {
                    sub_1411f1920();
                    v8 = 3752;
                    break;
                }
            }
            if ((int8_t)a1->f0x9e8_8 > -1) {
                return 1;
            }
            if ((uint32_t)((fn_t)*(uint64_u *)(a1->f0x8_64 + 152))(&g_14239d000, v14, &shadow_3) /* likely */ != 0) {
                return 1;
            }
            sub_1411f1920();
            v8 = 3761;
            break;
        continue_b17:
            v15 = v5 + 1;
            if (v15 >= (int32_t)sub_1411ec540(a2)) goto L_b18;
            v5 = v15;
        }
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", v8, "ssl_cipher_list_to_bytes");
        v16 = 0xc0103;
        v17 = 0;
        sub_1411a0480(a1, 80, v16, v17);
        return 0;
    }
    v6 = 0;
L_b29:
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3741, "ssl_cipher_list_to_bytes");
    v16 = 181;
    v17 = v6 == 0 ? (uint64_t)"No ciphers enabled for max supported SSL/TLS version" : 0;
    sub_1411a0480(a1, 80, v16, v17);
    return 0;
}
