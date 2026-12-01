/* sub_14129b360 @ 0x14129b360
 * source (likely, from 1 reporter call): crypto\x509\v3_sxnet.c:121
 * contains code of (likely; no name: none is this function's alone): SXNET_add_id_asc (crypto\x509\v3_sxnet.c:121)
 * 205 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b370 __chkstk
 *   0x14129b385 sub_1411ec540
 *   0x14129b395 sub_1411ec790
 *   0x14129b3a4 s2i_ASN1_INTEGER
 *   0x14129b3bf SXNET_add_id_INTEGER
 *   0x14129b3cd sub_1411ec540
 *   0x14129b3ee sub_1411f1920
 *   0x14129b406 sub_1411f1a40
 *   0x14129b416 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7c48 "crypto\\x509\\v3_sxnet.c"
 *   0x141fb7c60 "SXNET_add_id_asc"
 * interface:
 *   signature: i64@rax sub_14129b360(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129b360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b360_32) == 24, "");

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

// 0x14129b360 sub_14129b360 (205 bytes)
// likely: the result (heuristic)
uint64_t sub_14129b360(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    uint32_t v1;
    struct s_14129b360_32 *v2;
    void *v3;
    struct s_141243650_1 *v4;
    int32_t v5;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    if ((int32_t)sub_1411ec540(a3) < 1) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_14129b360_32 *)sub_1411ec790(a3, v1);
        v3 = (void *)v2->f0x10_64;
        v4 = (struct s_141243650_1 *)s2i_ASN1_INTEGER(0, v2->f0x8_64);
        if (v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_sxnet.c", 121, "SXNET_add_id_asc");
            sub_1411f1b40(34, 131, 0) /* likely */;
        } else if ((uint32_t)SXNET_add_id_INTEGER(&shadow_3, v4, v3, 0xffffffff) != 0) goto continue_14129b3cb;
        return 0;
    continue_14129b3cb:
        v5 = v1 + 1;
        if (v5 < (int32_t)sub_1411ec540(a3)) {
            v1 = v5;
        } else {
            break;
        }
    }
    return shadow_3;
}
