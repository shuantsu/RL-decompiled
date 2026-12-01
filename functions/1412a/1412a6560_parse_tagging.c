/* parse_tagging @ 0x1412a6560
 * name: parse_tagging (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\asn1_gen.c:358-387
 * name from strings (likely, unique): "parse_tagging" in crypto\asn1\asn1_gen.c:358-387
 * 333 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6576 __chkstk
 *   0x1412a6598 strtoul (import)
 *   0x1412a65bb sub_1411f1920
 *   0x1412a65d3 sub_1411f1a40
 *   0x1412a65e4 sub_1411f1b40
 *   0x1412a662c sub_1411f1920
 *   0x1412a6644 sub_1411f1a40
 *   0x1412a6663 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba760 "crypto\\asn1\\asn1_gen.c"
 *   0x141fba7a0 "parse_tagging"
 *   0x141fba7b0 "Char=%c"
 * interface:
 *   signature: i32@rax parse_tagging(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a6560 parse_tagging (333 bytes)
// likely: the result (heuristic)
int32_t parse_tagging(void *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    bool v3;
    uint8_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = strtoul(a1, &shadow_0, 10) /* likely */;
    v2 = shadow_0;
    v3 = v2 == 0;
    if (!v3 && *(uint8_t *)v2 != 0) {
        if (v2 > (uint64_t)a1 + a2) {
            return 0;
        }
    }
    if ((int32_t)v1 > -1) {
        *(uint32_u *)a3 = v1;
        if (v3) {
            *(uint32_u *)a4 = 128;
            return 1;
        }
        if (a2 + ((uint32_t)(uint64_t)a1 - (uint32_t)v2) == 0) {
            *(uint32_u *)a4 = 128;
            return 1;
        }
        v4 = *(uint8_t *)v2;
        if (v4 == 65) {
            *(uint32_u *)a4 = 64;
            return 1;
        }
        if (v4 == 67) {
            *(uint32_u *)a4 = 128;
            return 1;
        }
        if (v4 == 80) {
            *(uint32_u *)a4 = 192;
            return 1;
        }
        if (v4 == 85) {
            *(uint32_u *)a4 = 0;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 387, "parse_tagging");
        sub_1411f1b40(13, 186, "Char=%c", (uint32_t)*(int8_t *)shadow_0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn1_gen.c", 358, "parse_tagging");
    sub_1411f1b40(13, 187, 0) /* likely */;
    return 0;
}
