/* evp_set_parsed_default_properties @ 0x14124b830
 * name: evp_set_parsed_default_properties (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\evp_fetch.c:467-479
 * name from strings (likely, unique): "evp_set_parsed_default_properties" in crypto\evp\evp_fetch.c:475
 * 372 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b849 __chkstk
 *   0x14124b866 sub_14120d220
 *   0x14124b873 sub_141281f10
 *   0x14124b894 sub_141281f60
 *   0x14124b8a2 sub_141281fa0
 *   0x14124b8b3 sub_141262d70
 *   0x14124b8d4 sub_1411e16d0
 *   0x14124b8ed sub_141262d70
 *   0x14124b907 sub_1411e1720
 *   0x14124b90c sub_1411f1920
 *   0x14124b91e sub_141249740
 *   0x14124b933 sub_1411e1720
 *   0x14124b93b sub_141262d40
 *   0x14124b948 sub_141282810
 *   0x14124b94f sub_1411f1920
 *   0x14124b95b sub_1411f1920
 *   0x14124b973 sub_1411f1a40
 *   0x14124b984 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a620 "crypto\\evp\\evp_fetch.c"
 *   0x141f8a668 "evp_set_parsed_default_properties"
 * globals:
 *   0x141f8a5f0 g_141f8a5f0 arg
 * interface:
 *   signature: i32@rax evp_set_parsed_default_properties(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282810_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b830 evp_set_parsed_default_properties (372 bytes)
// likely: the result (heuristic)
int32_t evp_set_parsed_default_properties(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_141282810_0 *v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    __chkstk();
    v1 = (struct s_141282810_0 *)sub_14120d220(a1, 0, &g_141f8a5f0);
    v2 = sub_141281f10(a1, a3);
    if (v2 == 0) {
        sub_1411f1920();
        v3 = 486;
    } else if (v1 == NULL) {
        sub_1411f1920();
        v3 = 486;
    } else {
        if (a4 == 0) {
            sub_141281fa0(a1);
        } else if ((uint32_t)sub_141281f60(a1) != 0) {
            return 0;
        }
        v4 = sub_141262d70(a1, a2, 0, 0);
        if (v4 == 0) {
            sub_1411f1920();
            v3 = 469;
        } else {
            v5 = (void *)sub_1411e16d0(v4);
            if (v5 == NULL) {
                sub_1411f1920();
                v3 = 469;
            } else {
                if (sub_141262d70(a1, a2, v5, v4) != 0) {
                    sub_141249740(a1, v5) /* likely */;
                    sub_1411e1720();
                    sub_141262d40(*(uint64_u *)v2) /* likely */;
                    *(ptr_u *)v2 = a2;
                    v6 = sub_141282810(v1, 0);
                    return v6;
                }
                sub_1411e1720();
                sub_1411f1920();
                v3 = 475;
            }
        }
    }
    sub_1411f1a40("crypto\\evp\\evp_fetch.c", v3, "evp_set_parsed_default_properties");
    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
    return 0;
}
