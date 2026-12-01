/* sub_1411c4610 @ 0x1411c4610
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1251
 * contains code of (likely; no name: none is this function's alone): tls_parse_certificate_authorities (ssl\statem\extensions.c:1251)
 * 118 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c461b __chkstk
 *   0x1411c4629 parse_ca_names
 *   0x1411c4639 sub_1411f1920
 *   0x1411c4651 sub_1411f1a40
 *   0x1411c4664 sub_1411a0480
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61b60 "tls_parse_certificate_authorities"
 * interface:
 *   signature: i32@rax sub_1411c4610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4610_1) == 16, "");

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c4610 sub_1411c4610 (118 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4610(struct s_1411a0480_0 *a1, struct s_1411c4610_1 *a2)
{
    __chkstk();
    if ((uint32_t)parse_ca_names(a1, a2) != 0) {
        if (a2->f0x8_64 == 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 1251, "tls_parse_certificate_authorities");
        sub_1411a0480(a1, 50, 110, 0);
    }
    return 0;
}
