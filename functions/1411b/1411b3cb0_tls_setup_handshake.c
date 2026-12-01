/* tls_setup_handshake @ 0x1411b3cb0
 * name: tls_setup_handshake (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_lib.c:104-170
 * name from strings (likely, unique): "tls_setup_handshake" in ssl\statem\statem_lib.c:104-170
 * 903 bytes, 37 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b3cb7 __chkstk
 *   0x1411b3cc2 sub_1411d54c0
 *   0x1411b3cf9 sub_1411b18c0
 *   0x1411b3d02 sub_1411f1920
 *   0x1411b3d1a sub_1411f1a40
 *   0x1411b3d2d sub_1411a0480
 *   0x1411b3dbe sub_14119c4f0
 *   0x1411b3dcb sub_1411ec540
 *   0x1411b3de5 sub_1411ec790
 *   0x1411b3e7b sub_1411f1920
 *   0x1411b3e93 sub_1411f1a40
 *   0x1411b3ead sub_1411a0480
 *   0x1411b3edf sub_14119b970
 *   0x1411b3eec sub_1411f1920
 *   0x1411b3f04 sub_1411f1a40
 *   0x1411b3f19 sub_1411a0480
 *   0x1411b3f43 sub_1411ec540
 *   0x1411b3f50 sub_1411f1920
 *   0x1411b3f68 sub_1411f1a40
 *   0x1411b3f82 sub_1411a0480
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a560 "tls_setup_handshake"
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a590 "The max supported SSL/TLS version needs the MD5-SHA1 digest ..."
 *   0x141f5a638 "No ciphers enabled for max supported SSL/TLS version"
 * interface:
 *   signature: i32@rax tls_setup_handshake(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b3cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b3cb0_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[228];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[192];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[32];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[84];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[388];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1228];
    uint64_t f0x9a0_64; /* struct s_1411b3cb0_32 * */
    uint8_t _pad_0x9a8[120];
    uint64_t f0xa20_64;
    uint64_t f0xa28_64;
    uint64_t f0xa30_64;
    uint16_t f0xa38_16;
    uint8_t _pad_0xa3a[326];
    uint64_t f0xb80_64; /* struct s_1411b3cb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3cb0_0) == 2952, "");

struct s_1411b3cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[1260];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3cb0_32) == 1400, "");

struct s_1411b3cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b3cb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3cb0_33) == 200, "");

struct s_1411b3cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3cb0_34) == 97, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b3cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3cb0_35) == 60, "");

struct s_1411b3cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b3cb0_36) == 128, "");

// 0x1411b3cb0 tls_setup_handshake (903 bytes)
// likely: the result (heuristic)
int32_t tls_setup_handshake(struct s_1411b3cb0_0 *a1)
{
    int32_t v1, v3, v7, v8, v9, v12;
    int64_t v2;
    struct s_1411ec790_0 *v4;
    uint32_t v5;
    struct s_1411b3cb0_35 *v6;
    uint64_t v10, v11, v13;
    struct s_1411b3cb0_33 *v14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if ((uint32_t)sub_1411d54c0(a1) == 0) {
        return 0;
    }
    a1->f0xa20_64 = 0;
    a1->f0xa28_64 = 0;
    a1->f0xa30_64 = 0;
    a1->f0xa38_16 = 0;
    if ((uint32_t)sub_1411b18c0(a1, &shadow_1, &shadow_2, 0) == 0) {
        v1 = shadow_2;
        if (*(uint64_u *)(a1->f0x9a0_64 + 1392) == 0) {
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                if (v1 <= 770) goto L_1411b3e7b;
                if ((int32_t)shadow_1 > 770) goto L_b8;
                v2 = 771;
            } else {
                if ((v1 == 256 ? 65280 : v1) > 65278) goto L_1411b3e7b;
                v3 = shadow_1;
                if ((v3 == 256 ? 65280 : v3) <= 65277) goto L_b8;
                v2 = 0xfefd;
            }
            if ((uint32_t)sub_14119b970(a1, 123, v2, 0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_lib.c", 141, "tls_setup_handshake");
                sub_1411a0480(a1, 40, 0xc0103, 0);
                return 0;
            }
        }
    L_b8:
        if (a1->f0x38_32 != 0) {
            v4 = (struct s_1411ec790_0 *)sub_14119c4f0(a1);
            if ((int32_t)sub_1411ec540(v4) >= 1) {
                v5 = 0;
                for (;;) {
                    v6 = (struct s_1411b3cb0_35 *)sub_1411ec790(v4, v5);
                    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                        if (v1 < (int32_t)v6->f0x2c_32 || v1 > (int32_t)v6->f0x30_32) goto continue_b24;
                    } else {
                        v7 = v6->f0x34_32;
                        v8 = v1 == 256 ? 65280 : v1;
                        if (v8 > (v7 == 256 ? 65280 : v7) || (v9 = v6->f0x38_32, v8 < (v9 == 256 ? 65280 : v9))) goto continue_b24;
                    }
                    if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
                        v10 = a1->f0xb80_64 + 124;
                        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
                        return 1;
                    }
                    v11 = a1->f0x9a0_64 + 128;
                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                    a1->f0x348_32 = 0;
                    return 1;
                continue_b24:
                    v12 = v5 + 1;
                    if (v12 < (int32_t)sub_1411ec540(v4)) {
                        v5 = v12;
                    } else {
                        break;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_lib.c", 170, "tls_setup_handshake");
            sub_1411a0480(a1, 40, 181, "No ciphers enabled for max supported SSL/TLS version");
            return 0;
        }
        if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
            v13 = a1->f0xb80_64 + 112;
        } else {
            v13 = a1->f0xb80_64 + 116;
        }
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        a1->f0x160_64 = 0;
        a1->f0x168_64 = 0;
        a1->f0x170_64 = 0;
        a1->f0x178_64 = 0;
        v14 = (struct s_1411b3cb0_33 *)a1->f0x8_64;
        a1->f0x4d0_32 = 0;
        a1->f0x2f0_32 = 0;
        if ((*(uint8_t *)(v14->f0xc0_64 + 96) & 8) != 0) {
            a1->f0x78_32 = 1;
        }
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 104, "tls_setup_handshake");
    sub_1411a0480(a1, 70, 191, 0);
    return 0;
L_1411b3e7b:
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 121, "tls_setup_handshake");
    sub_1411a0480(a1, 40, 297, "The max supported SSL/TLS version needs the MD5-SHA1 digest but it is not available in the loaded providers. Use (D)TLSv1.2 or above, or load different providers");
    return 0;
}
