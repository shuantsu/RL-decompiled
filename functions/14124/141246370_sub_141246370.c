/* sub_141246370 @ 0x141246370
 * source (likely, from 3 reporter calls): crypto\x509\v3_info.c:82-94
 * contains code of (likely; no name: none is this function's alone): i2v_AUTHORITY_INFO_ACCESS (crypto\x509\v3_info.c:94)
 * 443 bytes, 18 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246385 __chkstk
 *   0x1412463b0 sub_1411ec540
 *   0x1412463c5 sub_1411ec790
 *   0x1412463d7 sub_141297940
 *   0x1412463ed sub_1411ec790
 *   0x141246402 sub_1412373c0
 *   0x141246448 sub_1411e16d0
 *   0x141246470 sub_1412083e0
 *   0x141246486 sub_1411e1720
 *   0x141246494 sub_1411ec540
 *   0x1412464ab sub_1411ec470
 *   0x1412464b2 sub_1411f1920
 *   0x1412464ca sub_1411f1a40
 *   0x1412464db sub_1411f1b40
 *   0x1412464f4 sub_1411ec580
 *   0x14124650b __security_check_cookie
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f89d18 "crypto\\x509\\v3_info.c"
 *   0x141f89d30 "%s - %s"
 *   0x141f89d38 "i2v_AUTHORITY_INFO_ACCESS"
 * interface:
 *   signature: i64@rax sub_141246370(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141246370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f24e0_2 * */
    uint64_t f0x8_64; /* struct s_141297940_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246370_32) == 16, "");

struct s_141297940_1; /* likely: accessed elsewhere (types.h) */

struct s_141246370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141246370_33) == 16, "");

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

// 0x141246370 sub_141246370 (443 bytes)
// likely: the result (heuristic)
uint64_t sub_141246370(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411ec580_0 *a3)
{
    struct s_1411ec580_0 *v1, *v3;
    uint32_t v2;
    struct s_141246370_32 *v4;
    struct s_141246370_33 *v5;
    void *v6;
    uint64_t v7, v8, v9, v10;
    int32_t v11;
    uint8_t local_98[80];

    __chkstk();
    if ((int32_t)sub_1411ec540(a2) < 1) {
        v1 = a3;
    } else {
        v2 = 0;
        v3 = a3;
        for (;;) {
            v4 = (struct s_141246370_32 *)sub_1411ec790(a2, v2);
            v1 = (struct s_1411ec580_0 *)sub_141297940(__noarg, v4->f0x8_64, v3);
            if (v1 != NULL) {
                v5 = (struct s_141246370_33 *)sub_1411ec790(v1, v2);
                sub_1412373c0(local_98, 80, v4->f0x0_64);
                v6 = (void *)v5->f0x8_64;
                v7 = 0xffffffffffffffff;
                do {
                    v7 = v7 + 1;
                } while (*(uint8_t *)(v6 + v7) != 0);
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(local_98 + v8) != 0);
                v9 = (int32_t)((uint32_t)v7 + ((uint32_t)v8 + 4));
                v10 = sub_1411e16d0(v9);
                if (v10 != 0) goto continue_141246455;
                v3 = v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_info.c", 94, "i2v_AUTHORITY_INFO_ACCESS");
            sub_1411f1b40(34, 0xc0100, 0) /* likely */;
            if (a3 == NULL && v3 != NULL) {
                sub_1411ec580(v3, sub_1411e9f20);
            }
            return 0;
        continue_141246455:
            sub_1412083e0(v10, v9, "%s - %s", local_98, v5->f0x8_64) /* likely */;
            sub_1411e1720();
            v5->f0x8_64 = v10;
            v11 = v2 + 1;
            if (v11 < (int32_t)sub_1411ec540(a2)) {
                v2 = v11;
                v3 = v1;
            } else {
                break;
            }
        }
    }
    if (a3 != NULL || v1 != NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1411ec580_0 *)sub_1411ec470();
    return (uint64_t)v1;
}
