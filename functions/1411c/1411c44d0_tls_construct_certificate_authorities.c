/* tls_construct_certificate_authorities @ 0x1411c44d0
 * name: tls_construct_certificate_authorities (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions.c:1227-1237
 * name from strings (likely, unique): "tls_construct_certificate_authorities" in ssl\statem\extensions.c:1227-1237
 * 317 bytes, 11 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c44e0 __chkstk
 *   0x1411c44ee sub_1411b06b0
 *   0x1411c4502 sub_1411ec540
 *   0x1411c451b sub_1412058f0
 *   0x1411c4530 sub_141205b70
 *   0x1411c4542 construct_ca_names
 *   0x1411c4552 sub_1412051a0
 *   0x1411c455b sub_1411f1920
 *   0x1411c4573 sub_1411f1a40
 *   0x1411c4588 sub_1411a0480
 *   0x1411c45b4 sub_1411f1920
 *   0x1411c45cc sub_1411f1a40
 *   0x1411c45e1 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61b38 "tls_construct_certificate_authorities"
 * interface:
 *   signature: i32@rax tls_construct_certificate_authorities(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c44d0 tls_construct_certificate_authorities (317 bytes)
// likely: the result (heuristic)
int32_t tls_construct_certificate_authorities(struct s_1411a0480_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411ec790_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_1411b06b0(a1);
    if (v1 == NULL) {
        return 2;
    }
    if ((uint32_t)sub_1411ec540(v1) == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 47, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)construct_ca_names(a1, v1, a2) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1412051a0(a2) != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 1237, "tls_construct_certificate_authorities");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions.c", 1227, "tls_construct_certificate_authorities");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
