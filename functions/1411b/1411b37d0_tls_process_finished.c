/* tls_process_finished @ 0x1411b37d0
 * name: tls_process_finished (string, likely)
 * source (likely, from 7 reporter calls): ssl\statem\statem_lib.c:808-2386
 * name from strings (likely, unique-among): "tls_process_finished" in ssl\statem\statem_lib.c:808-836
 * also contains code of (likely, inlined): tls13_save_handshake_digest_for_pha (ssl\statem\statem_lib.c:2381-2386, in 2 functions)
 * 975 bytes, 44 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b37e6 __chkstk
 *   0x1411b3857 sub_1411d48d0
 *   0x1411b3864 sub_1411f8690
 *   0x1411b3875 sub_1411f1920
 *   0x1411b388d sub_1411f1a40
 *   0x1411b38a3 sub_1411a0480
 *   0x1411b38b9 EVP_MD_CTX_copy_ex
 *   0x1411b38c2 sub_1411f1920
 *   0x1411b38da sub_1411f1a40
 *   0x1411b38ef sub_1411a0480
 *   0x1411b38fb sub_1411f85e0
 *   0x1411b3936 sub_1411a7980
 *   0x1411b393f sub_1411f1920
 *   0x1411b3957 sub_1411f1a40
 *   0x1411b396d sub_1411a0480
 *   0x1411b39a2 sub_1411f1920
 *   0x1411b39ba sub_1411f1a40
 *   0x1411b39cf sub_1411a0480
 *   0x1411b39ee sub_1411f1920
 *   0x1411b3a06 sub_1411f1a40
 *   0x1411b3a19 sub_1411a0480
 *   0x1411b3a32 sub_14000b770
 *   0x1411b3a3b sub_1411f1920
 *   0x1411b3a53 sub_1411f1a40
 *   0x1411b3a66 sub_1411a0480
 *   0x1411b3a78 sub_1411f1920
 *   0x1411b3a90 sub_1411f1a40
 *   0x1411b3aa5 sub_1411a0480
 *   0x1411b3ac8 memcpy (import)
 *   0x1411b3add memcpy (import)
 *   0x1411b3b27 (indirect)
 *   0x1411b3b4a (indirect)
 *   0x1411b3b68 (indirect)
 *   0x1411b3b77 sub_1411cc8c0
 * structure: 25 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a748 "tls_process_finished"
 *   0x141f5a868 "tls13_save_handshake_digest_for_pha"
 * interface:
 *   signature: i32@rax tls_process_finished(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b37d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14000b770_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b37d0_1) == 16, "");

struct s_1411b37d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b37d0_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[268];
    uint64_t f0x190_64; /* struct s_1411f7f50_1 * */
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[300];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[352];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[64];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[1824];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[28];
    uint64_t f0xbc0_64; /* struct s_1411f7f50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b37d0_0) == 3016, "");

struct s_1411b37d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b37d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b37d0_32) == 200, "");

struct s_1411b37d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b37d0_33) == 97, "");

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b37d0 tls_process_finished (975 bytes)
// likely: the result (heuristic)
int32_t tls_process_finished(struct s_1411b37d0_0 *a1, struct s_1411b37d0_1 *a2)
{
    uint32_t v1;
    struct s_1411b37d0_32 *v2, *v5, *v7, *v11;
    int32_t v3, v6, v8, v13;
    struct s_1411f7f50_0 *v4;
    uint64_t v9, v14;
    void *v10;
    struct s_1411b37d0_33 *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x38_32 != 0) {
        v1 = a1->f0xba0_32;
        a1->f0x80_32 = 0;
        if (v1 != 4) {
            a1->f0x70_32 = 1;
        }
        v2 = (struct s_1411b37d0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
            v3 = v2->f0x0_32;
            if (v3 >= 772 && v3 != 65536) {
                if (a1->f0xbc0_64 == 0) {
                    if ((uint32_t)sub_1411d48d0(a1, 1) == 0) {
                        return 0;
                    }
                    v4 = (struct s_1411f7f50_0 *)sub_1411f8690();
                    a1->f0xbc0_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2381, "tls13_save_handshake_digest_for_pha");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        return 0;
                    }
                    if ((uint32_t)EVP_MD_CTX_copy_ex(v4, a1->f0x190_64) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2386, "tls13_save_handshake_digest_for_pha");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        sub_1411f85e0(a1->f0xbc0_64);
                        a1->f0xbc0_64 = 0;
                        return 0;
                    }
                }
            }
        }
    }
    v5 = (struct s_1411b37d0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v5->f0xc0_64 + 96) & 8) == 0) {
        v6 = v5->f0x0_32;
        if (v6 >= 772 && v6 != 65536) {
            if ((uint32_t)sub_1411a7980((void *)a1 + 3144) != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_lib.c", 808, "tls_process_finished");
                sub_1411a0480(a1, 10, 182, 0);
                return 0;
            }
        }
    }
    v7 = (struct s_1411b37d0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v7->f0xc0_64 + 96) & 8) == 0) {
        v8 = v7->f0x0_32;
        if (v8 >= 772 && v8 != 65536) goto L_1411b39db;
    }
    if (a1->f0x198_32 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 814, "tls_process_finished");
        sub_1411a0480(a1, 10, 154, 0);
        return 0;
    }
L_1411b39db:
    a1->f0x198_32 = 0;
    v9 = a1->f0x2c8_64;
    if (v9 != a2->f0x8_64) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 822, "tls_process_finished");
        sub_1411a0480(a1, 50, 111, 0);
        return 0;
    }
    v10 = (void *)a1 + 584;
    if ((uint32_t)sub_14000b770(a2->f0x0_64, v10, v9) != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 828, "tls_process_finished");
        sub_1411a0480(a1, 51, 149, 0);
        return 0;
    }
    if (v9 >= 65) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 836, "tls_process_finished");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if (a1->f0x38_32 == 0) {
        memcpy((void *)a1 + 1080, v10, v9) /* likely */;
        a1->f0x478_64 = v9;
    } else {
        memcpy((void *)a1 + 1008, v10, v9) /* likely */;
        a1->f0x430_64 = v9;
    }
    v11 = (struct s_1411b37d0_32 *)a1->f0x8_64;
    v12 = (struct s_1411b37d0_33 *)v11->f0xc0_64;
    if ((v12->f0x60_8 & 8) != 0) {
        return 1;
    }
    v13 = v11->f0x0_32;
    if (v13 < 772 || v13 == 65536) {
        return 1;
    }
    if (a1->f0x38_32 == 0) {
        if ((uint32_t)((fn_t)v12->f0x18_64)(a1, (void *)a1 + 1468, (void *)a1 + 1404, 0, shadow_0) /* likely */ == 0) {
            return 0;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 273) /* likely */ == 0) {
            return 0;
        }
        v14 = sub_1411cc8c0(a1);
    } else {
        if (a1->f0xba0_32 == 4) {
            return 1;
        }
        v14 = ((fn_t)v12->f0x20_64)(a1, 289) /* likely */;
    }
    if ((uint32_t)v14 == 0) {
        return 0;
    }
    return 1;
}
