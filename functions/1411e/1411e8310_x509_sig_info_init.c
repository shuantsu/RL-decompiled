/* x509_sig_info_init @ 0x1411e8310
 * name: x509_sig_info_init (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\x509_set.c:209-255
 * name from strings (likely, unique): "x509_sig_info_init" in crypto\x509\x509_set.c:209-255
 * 427 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8320 __chkstk
 *   0x1411e8343 sub_1411f2410
 *   0x1411e8354 sub_1412444d0
 *   0x1411e8395 sub_1411f2340
 *   0x1411e839d sub_1411f9a40
 *   0x1411e83a7 sub_1411f1920
 *   0x1411e83bf sub_1411f1a40
 *   0x1411e83d1 sub_1411f3b90
 *   0x1411e841a sub_1412099d0
 *   0x1411e8439 (indirect)
 *   0x1411e8457 sub_1411f1920
 *   0x1411e846f sub_1411f1a40
 *   0x1411e847b sub_1411f1920
 *   0x1411e8493 sub_1411f1a40
 *   0x1411e84a4 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f652b8 "x509_sig_info_init"
 *   0x141f652d0 "crypto\\x509\\x509_set.c"
 * interface:
 *   signature: i32@rax x509_sig_info_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e8310_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e8310_0) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e8310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e8310_32) == 224, "");

// 0x1411e8310 x509_sig_info_init (427 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t x509_sig_info_init(struct s_1411e8310_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v7, v8, v10;
    struct s_1411e8310_32 *v4;
    struct s_1411f3b90_0 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    a1->f0x8_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    v1 = sub_1411f2410(*(uint64_u *)a2);
    if ((uint32_t)sub_1412444d0((uint32_t)v1, &shadow_0, &shadow_1) != 0) {
        v2 = shadow_1;
        if (v2 != 0) {
            v3 = shadow_0;
            a1->f0x0_32 = v3;
            a1->f0x4_32 = v2;
            if (v3 == 0) {
                v4 = (struct s_1411e8310_32 *)sub_1412099d0(0, v2);
                if (v4 != NULL) {
                    v5 = v4->f0xd8_64;
                    if (v5 != 0) {
                        if ((uint32_t)((fn_t)v5)(a1, a2, a3) /* likely */ != 0) goto L_b17;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_set.c", 221, "x509_sig_info_init");
                v6 = 142;
                sub_1411f1b40(11, v6, 0) /* likely */;
                return 0;
            }
            if (v3 == 4) {
                a1->f0x8_32 = 39;
                v7 = v3;
                goto L_b18;
            }
            if (v3 == 64) {
                a1->f0x8_32 = 63;
                v8 = a1->f0xc_32 | 2;
                a1->f0xc_32 = v8 | 1;
                return 1;
            }
            if (v3 == 809) {
                a1->f0x8_32 = 105;
                v7 = v3;
                goto L_b18;
            }
            v9 = (struct s_1411f3b90_0 *)sub_1411f9a40(sub_1411f2340(v3));
            if (v9 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\x509_set.c", 255, "x509_sig_info_init");
                v6 = 141;
                sub_1411f1b40(11, v6, 0) /* likely */;
                return 0;
            }
            a1->f0x8_32 = (uint32_t)sub_1411f3b90(v9) << 2;
        L_b17:
            v10 = shadow_0;
            if (v10 == 64) {
                v8 = a1->f0xc_32 | 2;
                a1->f0xc_32 = v8 | 1;
                return 1;
            }
            v7 = v10;
        L_b18:
            if (v7 - 672 < 3) {
                v8 = a1->f0xc_32 | 2;
                a1->f0xc_32 = v8 | 1;
                return 1;
            }
            v8 = a1->f0xc_32;
            a1->f0xc_32 = v8 | 1;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_set.c", 209, "x509_sig_info_init");
    v6 = 144;
    sub_1411f1b40(11, v6, 0) /* likely */;
    return 0;
}
