/* evp_default_properties_merge @ 0x14124b160
 * name: evp_default_properties_merge (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\evp_fetch.c:522-528
 * name from strings (likely, unique): "evp_default_properties_merge" in crypto\evp\evp_fetch.c:522-528
 * 355 bytes, 10 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b170 __chkstk
 *   0x14124b192 sub_141281f10
 *   0x14124b1b9 sub_141262a00
 *   0x14124b1c6 sub_1411f1920
 *   0x14124b1de sub_1411f1a40
 *   0x14124b1ee sub_1411f1b40
 *   0x14124b20b sub_141263210
 *   0x14124b216 sub_141262d40
 *   0x14124b220 sub_1411f1920
 *   0x14124b238 sub_1411f1a40
 *   0x14124b248 sub_1411f1b40
 *   0x14124b26b evp_set_parsed_default_properties
 *   0x14124b277 sub_141262d40
 * tail calls:
 *   sub_14124b780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b10 "-fips"
 *   0x141f8a620 "crypto\\evp\\evp_fetch.c"
 *   0x141f8a6b0 "evp_default_properties_merge"
 *   0x141f8a6d8 "fips=yes"
 * interface:
 *   signature: i32@rax evp_default_properties_merge(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124b160 evp_default_properties_merge (355 bytes)
// likely: the result (heuristic)
int32_t evp_default_properties_merge(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    __chkstk();
    v1 = a2 != 0 ? (void *)"fips=yes" : (void *)"-fips";
    v2 = sub_141281f10(a1, a3);
    if (v2 == 0 || *(uint64_u *)v2 == 0) {
        return sub_14124b780(a1, v1, 0, 0);
    }
    v3 = (void *)sub_141262a00(a1, v1, 1);
    if (v3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_fetch.c", 522, "evp_default_properties_merge");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 6), 210, 0) /* likely */;
        return 0;
    }
    v4 = (void *)sub_141263210(v3, *(uint64_u *)v2);
    sub_141262d40(v3) /* likely */;
    if (v4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_fetch.c", 528, "evp_default_properties_merge");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 6), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)evp_set_parsed_default_properties(a1, v4, 0, 0) != 0) {
        return 1;
    }
    sub_141262d40(v4) /* likely */;
    return 0;
}
