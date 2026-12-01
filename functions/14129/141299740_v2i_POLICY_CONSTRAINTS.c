/* v2i_POLICY_CONSTRAINTS @ 0x141299740
 * name: v2i_POLICY_CONSTRAINTS (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_pcons.c:76-83
 * name from strings (likely, unique): "v2i_POLICY_CONSTRAINTS" in crypto\x509\v3_pcons.c:76-83
 * 381 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129974c __chkstk
 *   0x14129975e sub_14121efa0
 *   0x14129976b sub_1411f1920
 *   0x141299781 sub_1411f1a40
 *   0x141299791 sub_1411f1b40
 *   0x1412997b8 sub_1411ec540
 *   0x1412997c6 sub_1411ec790
 *   0x1412997dc strcmp (import)
 *   0x1412997f4 strcmp (import)
 *   0x141299804 sub_1411ea1f0
 *   0x141299812 sub_1411ec540
 *   0x141299828 sub_1411f1920
 *   0x141299840 sub_1411f1a40
 *   0x141299850 sub_1411f1b40
 *   0x14129985f sub_14121f720
 *   0x141299868 sub_1411f1920
 *   0x141299880 sub_1411f1a40
 *   0x141299898 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141fb7180 "requireExplicitPolicy"
 *   0x141fb7198 "inhibitPolicyMapping"
 *   0x141fb71f8 "v2i_POLICY_CONSTRAINTS"
 *   0x141fb7210 "crypto\\x509\\v3_pcons.c"
 * globals:
 *   0x141fb7150 g_141fb7150 arg
 * interface:
 *   signature: i64@rax v2i_POLICY_CONSTRAINTS(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141299740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141299740_32) == 16, "");

// 0x141299740 v2i_POLICY_CONSTRAINTS (381 bytes)
// likely: the result (heuristic)
uint64_t v2i_POLICY_CONSTRAINTS(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_141299740_32 *v3;
    uint64_t v4;
    int32_t v6;

    __chkstk();
    v1 = (void *)sub_14121efa0(&g_141fb7150);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_pcons.c", (uint32_t)((uint64_t)v1 + 64), "v2i_POLICY_CONSTRAINTS");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a3) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (struct s_141299740_32 *)sub_1411ec790(a3, v2);
            v4 = v3->f0x8_64;
            if ((uint32_t)strcmp(v4, "requireExplicitPolicy") /* likely */ != 0) {
                if ((uint32_t)strcmp(v4, "inhibitPolicyMapping") /* likely */ != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_pcons.c", 76, "v2i_POLICY_CONSTRAINTS");
                    sub_1411f1b40(34, 106, "%s", v3->f0x8_64) /* likely */;
                    sub_14121f720(v1, &g_141fb7150);
                    return 0;
                }
                v5 = v1 + 8;
            } else {
                v5 = v1;
            }
            if ((uint32_t)sub_1411ea1f0(v3, v5) == 0) {
                sub_14121f720(v1, &g_141fb7150);
                return 0;
            }
            v6 = v2 + 1;
            if (v6 < (int32_t)sub_1411ec540(a3)) {
                v2 = v6;
            } else {
                break;
            }
        }
    }
    if (*(uint64_u *)(v1 + 8) != 0 || *(uint64_u *)v1 != 0) {
        return (uint64_t)v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_pcons.c", 83, "v2i_POLICY_CONSTRAINTS");
    sub_1411f1b40(34, 151, 0) /* likely */;
    sub_14121f720(v1, &g_141fb7150);
    return 0;
}
