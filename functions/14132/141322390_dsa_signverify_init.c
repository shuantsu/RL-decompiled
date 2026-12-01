/* dsa_signverify_init @ 0x141322390
 * name: dsa_signverify_init (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\signature\dsa_sig.c:196-203
 * name from strings (likely, unique): "dsa_signverify_init" in providers\implementations\signature\dsa_sig.c:196-203
 * 470 bytes, 19 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132239a __chkstk
 *   0x1413223c0 sub_14028edf0
 *   0x1413223dd sub_1411f1920
 *   0x1413223f5 sub_1411f1a40
 *   0x141322405 sub_1411f1b40
 *   0x141322417 __security_check_cookie
 *   0x141322438 sub_14028edf0
 *   0x141322441 sub_1411f1920
 *   0x141322459 sub_1411f1a40
 *   0x14132246a sub_141239930
 *   0x141322477 sub_141239710
 *   0x141322499 sub_141215d50
 *   0x1413224e6 memset (import)
 *   0x1413224ff sub_141215d50
 *   0x141322515 sub_141215c30
 *   0x141322535 sub_141215c30
 *   0x14132254f dsa_setup_md
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141ff3448 "providers\\implementations\\signature\\dsa_sig.c"
 *   0x141ff34f0 "dsa_signverify_init"
 * interface:
 *   signature: i32@rax dsa_signverify_init(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322020_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141239710_0; /* likely: accessed elsewhere (types.h) */

struct s_141322390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141239710_0 * */
    uint8_t _pad_0x18[344];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141322390_0) == 372, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

// 0x141322390 dsa_signverify_init (470 bytes)
// likely: the result (heuristic)
int32_t dsa_signverify_init(struct s_141322390_0 *a1, struct s_141239710_0 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_141215c30_0 *v2;
    struct s_141215c30_0 *v3;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint16_t local_148;
    uint8_t local_138[256];

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        if ((uint32_t)sub_14028edf0() == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 203, "dsa_signverify_init");
            v1 = 105;
            sub_1411f1b40(57, v1, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_141239930(a2) == 0) {
            return 0;
        }
        sub_141239710(a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)a2;
    } else if (a1->f0x10_64 == (uint64_t)a2) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\dsa_sig.c", 196, "dsa_signverify_init");
        v1 = (uint32_t)((uint64_t)a2 + 114);
        sub_1411f1b40(57, v1, 0) /* likely */;
        return 0;
    }
    a1->f0x170_32 = a4;
    if (a3 == NULL) {
        return 1;
    }
    v2 = (struct s_141215c30_0 *)sub_141215d50(a3, "digest");
    if (v2 == NULL) {
        return 1;
    }
    local_178 = 0;
    local_170 = 0;
    local_168 = 0;
    local_160 = 0;
    local_158 = 0;
    local_150 = 0;
    local_148 = 0;
    local_188 = (uint64_t)&local_178;
    memset(local_138, 0, 256) /* likely */;
    local_180 = (uint64_t)local_138;
    v3 = (struct s_141215c30_0 *)sub_141215d50(a3, "properties");
    if ((uint32_t)sub_141215c30(v2, &local_188, 50) == 0) {
        return 0;
    }
    if (v3 != NULL) {
        if ((uint32_t)sub_141215c30(v3, &local_180, 256) == 0) {
            return 0;
        }
    }
    if ((uint32_t)dsa_setup_md(a1, &local_178, local_138) == 0) {
        return 0;
    }
    return 1;
}
