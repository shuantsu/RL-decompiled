/* ossl_pw_get_passphrase @ 0x1412663f0
 * name: ossl_pw_get_passphrase (string, likely)
 * source (likely, from 4 reporter calls): crypto\passphrase.c:256-302
 * name from strings (likely, unique): "ossl_pw_get_passphrase" in crypto\passphrase.c:256-302
 * 630 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126640f __chkstk
 *   0x141266461 memcpy (import)
 *   0x141266488 (indirect)
 *   0x14126649c sub_141215d50
 *   0x1412664ac sub_1411f1920
 *   0x1412664c4 sub_1411f1a40
 *   0x1412664ed sub_1412baac0
 *   0x141266501 sub_1411f1920
 *   0x141266519 sub_1411f1a40
 *   0x14126655f do_ui_passphrase
 *   0x141266569 sub_1412a6a60
 *   0x1412665ae sub_1411e18a0
 *   0x1412665be sub_14000b700
 *   0x1412665c3 sub_1411f1920
 *   0x1412665db sub_1411f1a40
 *   0x1412665f7 memcpy (import)
 *   0x141266612 sub_1411f1920
 *   0x14126662a sub_1411f1a40
 *   0x141266640 sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7b380 "info"
 *   0x141f91190 "crypto\\passphrase.c"
 *   0x141f91228 "ossl_pw_get_passphrase"
 *   0x141f91240 "Prompt info data type incorrect"
 *   0x141f91260 "No password method specified"
 * interface:
 *   signature: i32@rax ossl_pw_get_passphrase(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412663f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412663f0_32) == 24, "");

struct s_1412663f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412663f0_33) == 48, "");

// 0x1412663f0 ossl_pw_get_passphrase (630 bytes)
// likely: the result (heuristic)
int32_t ossl_pw_get_passphrase(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v10, v14, v17;
    struct s_1412663f0_33 *v2;
    uint64_t v4, v5, v8, v9, v12, v16, v18;
    struct s_1412663f0_32 *v6;
    void *v7, *v11, *v13, *v15;

    v1 = a5;
    v2 = (struct s_1412663f0_33 *)a6;
    __chkstk();
    v3 = v2->f0x0_32;
    if (v3 != 1) {
        if ((v2->f0x18_8 & 1) == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = v2->f0x20_64;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = v2->f0x28_64;
            }
        }
    } else {
        v4 = v2->f0x8_64;
        v5 = v2->f0x10_64;
    }
    if (v4 == 0) {
        if (v3 != 3) {
            v6 = (struct s_1412663f0_32 *)sub_141215d50(a4, "info");
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                if (v6->f0x8_32 != 4) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\passphrase.c", 256, "ossl_pw_get_passphrase");
                    v8 = (uint64_t)"Prompt info data type incorrect";
                    v9 = 0x80106;
                    sub_1411f1b40(15, v9, v8) /* likely */;
                    return 0;
                }
                v7 = (void *)v6->f0x10_64;
            }
            v10 = v2->f0x0_32;
            if (v10 != 2) {
                if (v10 == 4) {
                    v11 = (void *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v12 = v2->f0x10_64;
                        v13 = NULL;
                        goto L_b18;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\passphrase.c", 281, "ossl_pw_get_passphrase");
                v8 = (uint64_t)"No password method specified";
                v9 = 0x80106;
                sub_1411f1b40(15, v9, v8) /* likely */;
                return 0;
            }
            v11 = (void *)sub_1412baac0(v2->f0x8_64, v1);
            if (v11 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\passphrase.c", 272, "ossl_pw_get_passphrase");
                v9 = 0xc0100;
                v8 = 0;
                sub_1411f1b40(15, v9, v8) /* likely */;
                return 0;
            }
            v12 = v2->f0x10_64;
            v13 = v11;
        L_b18:
            v14 = (uint32_t)do_ui_passphrase(a1, a2, a3, v7, v1, v11, v12);
            sub_1412a6a60(v13);
        } else {
            v14 = (uint32_t)((fn_t)v2->f0x8_64)(a1, a2, a3, a4, v2->f0x10_64) /* likely */;
        }
        if (v14 == 0) {
            return v14;
        }
        if ((v2->f0x18_8 & 1) == 0) {
            return v14;
        }
        v15 = (void *)v2->f0x20_64;
        if (v15 != NULL) {
            v16 = *(uint64_u *)a3;
            if (v16 <= v2->f0x28_64) goto L_b26;
        }
        v15 = (void *)sub_1411e18a0(v15, v2->f0x28_64, *(uint64_u *)a3 + 1, "crypto\\passphrase.c", 298) /* likely */;
        if (v15 == NULL) {
            sub_14000b700(a1, *(uint64_u *)a3);
            sub_1411f1920();
            sub_1411f1a40("crypto\\passphrase.c", 302, "ossl_pw_get_passphrase");
            v9 = 0xc0100;
            v8 = 0;
            sub_1411f1b40(15, v9, v8) /* likely */;
            return 0;
        }
        v2->f0x20_64 = (uint64_t)v15;
        v16 = *(uint64_u *)a3;
    L_b26:
        memcpy(v15, a1, v16) /* likely */;
        *(uint8_t *)(v2->f0x20_64 + *(uint64_u *)a3) = 0;
        v2->f0x28_64 = *(uint64_u *)a3;
        v17 = v14;
    } else {
        v18 = v5 > a2 ? a2 : v5;
        memcpy(a1, v4, v18) /* likely */;
        *(uint64_u *)a3 = v18;
        v17 = 1;
    }
    return v17;
}
