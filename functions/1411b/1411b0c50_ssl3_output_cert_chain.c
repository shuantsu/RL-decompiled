/* ssl3_output_cert_chain @ 0x1411b0c50
 * name: ssl3_output_cert_chain (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_lib.c:1021-1029
 * name from strings (likely, unique): "ssl3_output_cert_chain" in ssl\statem\statem_lib.c:1021-1029
 * 235 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b0c60 __chkstk
 *   0x1411b0c77 sub_141205b70
 *   0x1411b0c80 sub_1411f1920
 *   0x1411b0c98 sub_1411f1a40
 *   0x1411b0cad sub_1411a0480
 *   0x1411b0ccd ssl_add_cert_chain
 *   0x1411b0cd9 sub_1412051a0
 *   0x1411b0ce2 sub_1411f1920
 *   0x1411b0cfa sub_1411f1a40
 *   0x1411b0d0f sub_1411a0480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a7b8 "ssl3_output_cert_chain"
 * interface:
 *   signature: i32@rax ssl3_output_cert_chain(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b0da0_2; /* likely: accessed elsewhere (types.h) */

// 0x1411b0c50 ssl3_output_cert_chain (235 bytes)
// likely: the result (heuristic)
int32_t ssl3_output_cert_chain(struct s_1411a0480_0 *a1, struct s_1412051a0_0 *a2, struct s_1411b0da0_2 *a3)
{
    __chkstk();
    if ((uint32_t)sub_141205b70(a2, 3) != 0) {
        if ((uint32_t)ssl_add_cert_chain(a1, a2, a3) != 0) {
            if ((uint32_t)sub_1412051a0(a2) != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_lib.c", 1029, "ssl3_output_cert_chain");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 1021, "ssl3_output_cert_chain");
        sub_1411a0480(a1, 80, 0xc0103, 0);
    }
    return 0;
}
