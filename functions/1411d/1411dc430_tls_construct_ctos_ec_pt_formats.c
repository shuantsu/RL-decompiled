/* tls_construct_ctos_ec_pt_formats @ 0x1411dc430
 * name: tls_construct_ctos_ec_pt_formats (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:164-178
 * name from strings (likely, unique): "tls_construct_ctos_ec_pt_formats" in ssl\statem\extensions_clnt.c:164-178
 * 318 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dc440 __chkstk
 *   0x1411dc45b sub_1411b18c0
 *   0x1411dc466 sub_1411f1920
 *   0x1411dc47e sub_1411f1a40
 *   0x1411dc497 sub_1411dffe0
 *   0x1411dc4c2 sub_1411adc20
 *   0x1411dc4d3 sub_1412058f0
 *   0x1411dc4e4 sub_141205b70
 *   0x1411dc500 sub_141205cf0
 *   0x1411dc50c sub_1412051a0
 *   0x1411dc52a sub_1411f1920
 *   0x1411dc542 sub_1411f1a40
 *   0x1411dc557 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f642a8 "tls_construct_ctos_ec_pt_formats"
 * interface:
 *   signature: i32@rax tls_construct_ctos_ec_pt_formats(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dc430 tls_construct_ctos_ec_pt_formats (318 bytes)
// likely: the result (heuristic)
int32_t tls_construct_ctos_ec_pt_formats(struct s_1411a0480_0 *a1, struct s_1412051a0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    __chkstk();
    v1 = (uint32_t)sub_1411b18c0(a1, &local_24, &local_28, 0);
    if (v1 == 0) {
        if ((uint32_t)sub_1411dffe0(a1, local_24, local_28) == 0) {
            return 2;
        }
        sub_1411adc20(a1, &local_18, &local_20);
        if ((uint32_t)sub_1412058f0(a2, 11, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                if ((uint32_t)sub_141205cf0(a2, local_18, local_20, 1) != 0) {
                    if ((uint32_t)sub_1412051a0(a2) != 0) {
                        return 1;
                    }
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 178, "tls_construct_ctos_ec_pt_formats");
        v2 = 0xc0103;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 164, "tls_construct_ctos_ec_pt_formats");
        v2 = v1;
    }
    sub_1411a0480(a1, 80, v2, 0);
    return 0;
}
