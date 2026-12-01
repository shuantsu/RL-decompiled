/* v2i_EXTENDED_KEY_USAGE @ 0x14129af70
 * name: v2i_EXTENDED_KEY_USAGE (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_extku.c:95
 * name from strings (likely, unique): "v2i_EXTENDED_KEY_USAGE" in crypto\x509\v3_extku.c:95
 * 297 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129af81 __chkstk
 *   0x14129af8f sub_1411ec540
 *   0x14129af9a sub_1411ec4b0
 *   0x14129afa7 sub_1411f1920
 *   0x14129afbd sub_1411f1a40
 *   0x14129afcd sub_1411f1b40
 *   0x14129afd4 sub_1411ec2e0
 *   0x14129b005 sub_1411ec790
 *   0x14129b01c OBJ_txt2obj
 *   0x14129b02c sub_1411ec620
 *   0x14129b05c sub_1411ec580
 *   0x14129b061 sub_1411f1920
 *   0x14129b079 sub_1411f1a40
 *   0x14129b090 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141fb7930 "v2i_EXTENDED_KEY_USAGE"
 *   0x141fb7948 "crypto\\x509\\v3_extku.c"
 * interface:
 *   signature: i64@rax v2i_EXTENDED_KEY_USAGE(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec4b0_16; /* likely: accessed elsewhere (types.h) */

struct s_14129af70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129af70_32) == 24, "");

// 0x14129af70 v2i_EXTENDED_KEY_USAGE (297 bytes)
// likely: the result (heuristic)
uint64_t v2i_EXTENDED_KEY_USAGE(uint64_t a1, uint64_t a2, struct s_1411ec790_0 *a3)
{
    uint64_t v1, v6;
    struct s_1411ec4b0_16 *v2;
    uint32_t v3;
    struct s_14129af70_32 *v4;
    void *v5;
    int32_t v7;

    __chkstk();
    v1 = sub_1411ec540(a3);
    v2 = (struct s_1411ec4b0_16 *)sub_1411ec4b0(0, (uint32_t)v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_extku.c", (uint32_t)((uint64_t)v2 + 82), "v2i_EXTENDED_KEY_USAGE");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        sub_1411ec2e0(0);
        return 0;
    }
    if ((int32_t)v1 < 1) {
        return (uint64_t)v2;
    }
    v3 = 0;
    do {
        v4 = (struct s_14129af70_32 *)sub_1411ec790(a3, v3);
        v5 = (void *)v4->f0x10_64;
        if (v5 == NULL) {
            v5 = (void *)v4->f0x8_64;
        }
        v6 = OBJ_txt2obj(v5, 0);
        if (v6 == 0) {
            sub_1411ec580(v2, sub_141236b60);
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_extku.c", 95, "v2i_EXTENDED_KEY_USAGE");
            sub_1411f1b40(34, 110, "%s", v5) /* likely */;
            return 0;
        }
        sub_1411ec620(v2, v6);
        v7 = v3 + 1;
        v3 = v7;
    } while ((int32_t)v3 < (int32_t)v1);
    return (uint64_t)v2;
}
