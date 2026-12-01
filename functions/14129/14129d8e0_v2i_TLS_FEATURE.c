/* v2i_TLS_FEATURE @ 0x14129d8e0
 * name: v2i_TLS_FEATURE (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_tlsf.c:119-128
 * name from strings (likely, unique): "v2i_TLS_FEATURE" in crypto\x509\v3_tlsf.c:119-128
 * 555 bytes, 23 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d8e9 __chkstk
 *   0x14129d8f4 sub_1411ec470
 *   0x14129d901 sub_1411f1920
 *   0x14129d919 sub_1411f1a40
 *   0x14129d92b sub_1411f1b40
 *   0x14129d95e sub_1411ec540
 *   0x14129d977 sub_1411ec790
 *   0x14129d997 sub_14122e040
 *   0x14129d9bf strtol (import)
 *   0x14129d9ea sub_1411f0de0
 *   0x14129d9fc sub_141243820
 *   0x14129da0b sub_1411ec620
 *   0x14129da19 sub_1411ec540
 *   0x14129da69 sub_1411f1920
 *   0x14129da81 sub_1411f1a40
 *   0x14129da92 sub_1411f1b40
 *   0x14129da99 sub_1411f1920
 *   0x14129dab1 sub_1411f1a40
 *   0x14129dac1 sub_1411f1b40
 *   0x14129dae6 sub_1411e8610
 *   0x14129daf7 sub_1411ec580
 *   0x14129daff sub_1411f0cf0
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65ac0 ", value="
 *   0x141f65acc "name="
 *   0x141fb8c60 "v2i_TLS_FEATURE"
 *   0x141fb8c70 "crypto\\x509\\v3_tlsf.c"
 * globals:
 *   0x14239eaa8 g_14239eaa8 read|addr|indexed 4
 *   0x14239eab0 g_14239eab0 addr
 * interface:
 *   signature: i64@rax v2i_TLS_FEATURE(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14129d8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d8e0_32) == 24, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129d8e0 v2i_TLS_FEATURE (555 bytes)
// likely: the result (heuristic)
uint64_t v2i_TLS_FEATURE(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    struct s_1411ec580_0 *v1;
    uint32_t v2, v6, v7;
    struct s_14129d8e0_32 *v3;
    void *v4, *v8;
    uint64_t v5;
    struct s_141242ee0_0 *v9;
    int32_t v10;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1411ec580_0 *)sub_1411ec470();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_tlsf.c", (uint32_t)((uint64_t)v1 + 99), "v2i_TLS_FEATURE");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a3) < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_14129d8e0_32 *)sub_1411ec790(a3, v2);
        v4 = (void *)v3->f0x10_64;
        if (v4 == NULL) {
            v4 = (void *)v3->f0x8_64;
        }
        v5 = 0;
        for (;;) {
            if ((uint32_t)sub_14122e040() != 0) goto continue_14129d9a4;
            if (v5 <= 1) {
                v6 = *(uint32_u *)(g_14239eaa8 + (v5 << 4));
                break;
            }
        L_14129d9b1:
            v7 = (uint32_t)strtol(v4, &shadow_3, 10) /* likely */;
            v8 = (void *)shadow_3;
            if (*(uint8_t *)v8 == 0 && v4 != v8 && v7 <= 0xffff) {
                v6 = v7;
                break;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_tlsf.c", 119, "v2i_TLS_FEATURE");
            sub_1411f1b40(34, 143, 0) /* likely */;
            sub_1411e8610(4, "name=", v3->f0x8_64, ", value=", v3->f0x10_64) /* likely */;
            v9 = NULL;
            goto break_b22;
        continue_14129d9a4:
            v5 = v5 + 1;
            if (v5 >= 2) goto L_14129d9b1;
        }
        v9 = (struct s_141242ee0_0 *)sub_1411f0de0();
        if (v9 != NULL) {
            if ((uint32_t)sub_141243820(v9, v6) != 0) {
                if ((int32_t)sub_1411ec620(v1, v9) >= 1) goto continue_14129da17;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_tlsf.c", 128, "v2i_TLS_FEATURE");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        break;
    continue_14129da17:
        v10 = v2 + 1;
        if (v10 >= (int32_t)sub_1411ec540(a3)) {
            return (uint64_t)v1;
        }
        v2 = v10;
    }
break_b22:
    sub_1411ec580(v1, sub_1411f0cf0);
    sub_1411f0cf0(v9);
    return 0;
}
