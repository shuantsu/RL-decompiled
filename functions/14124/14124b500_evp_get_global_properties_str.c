/* evp_get_global_properties_str @ 0x14124b500
 * name: evp_get_global_properties_str (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\evp_fetch.c:571-586
 * name from strings (likely, unique): "evp_get_global_properties_str" in crypto\evp\evp_fetch.c:575-585
 * 367 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b50c __chkstk
 *   0x14124b517 sub_141281f10
 *   0x14124b559 sub_141262d70
 *   0x14124b566 sub_1411f1920
 *   0x14124b57e sub_1411f1a40
 *   0x14124b58e sub_1411f1b40
 *   0x14124b5bb sub_1411e16d0
 *   0x14124b5c8 sub_1411f1920
 *   0x14124b5e0 sub_1411f1a40
 *   0x14124b5f0 sub_1411f1b40
 *   0x14124b605 sub_141262d70
 *   0x14124b60f sub_1411f1920
 *   0x14124b627 sub_1411f1a40
 *   0x14124b638 sub_1411f1b40
 *   0x14124b64d sub_1411e1720
 * tail calls:
 *   sub_1411edbf0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a620 "crypto\\evp\\evp_fetch.c"
 *   0x141f8a6e8 "evp_get_global_properties_str"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i64@rax evp_get_global_properties_str(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124b500 evp_get_global_properties_str (367 bytes)
// likely: the result (heuristic)
uint64_t evp_get_global_properties_str(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    __chkstk();
    v1 = sub_141281f10(a1, a2);
    if (v1 == 0) {
        return sub_1411edbf0(&g_141d8c2b8, "crypto\\evp\\evp_fetch.c", 571) /* likely */;
    }
    v2 = sub_141262d70(a1, *(uint64_u *)v1, 0, 0);
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_fetch.c", 575, "evp_get_global_properties_str");
        sub_1411f1b40((uint32_t)(v2 + 6), 0xc0103, 0) /* likely */;
        return 0;
    }
    v3 = (void *)sub_1411e16d0(v2);
    if (v3 != NULL) {
        if (sub_141262d70(a1, *(uint64_u *)v1, v3, v2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_fetch.c", 585, "evp_get_global_properties_str");
            sub_1411f1b40(6, 0xc0103, 0) /* likely */;
            sub_1411e1720();
            v3 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_fetch.c", 581, "evp_get_global_properties_str");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 6), 0xc0100, 0) /* likely */;
        v3 = NULL;
    }
    return (uint64_t)v3;
}
