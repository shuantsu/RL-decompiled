/* sub_14121fc60 @ 0x14121fc60
 * source (likely, from 1 reporter call): crypto\asn1\tasn_dec.c:115
 * contains code of (likely; no name: none is this function's alone): asn1_item_ex_d2i_intern (crypto\asn1\tasn_dec.c:115, in 3 functions)
 * 238 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121fc68 __chkstk
 *   0x14121fce9 asn1_item_embed_d2i
 *   0x14121fcf8 sub_14121f700
 *   0x14121fd04 sub_1411f1920
 *   0x14121fd1c sub_1411f1a40
 *   0x14121fd2d sub_1411f1b40
 *   0x14121fd3f __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f84d30 "asn1_item_ex_d2i_intern"
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 * interface:
 *   signature: i64@rax sub_14121fc60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x14121fc60 sub_14121fc60 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_14121fc60(uint64_t a1, void *a2, int64_t a3, struct s_14121f750_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint64_t local_48;
    uint8_t local_40;

    __chkstk();
    v1 = a5;
    v2 = a6;
    local_48 = 0;
    v3 = a1 != 0 ? a1 : (uint64_t)&local_48;
    local_40 = 0;
    if (v3 == 0 || a4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 115, "asn1_item_ex_d2i_intern");
        sub_1411f1b40(13, 0xc0102, 0) /* likely */;
    } else {
        if ((int32_t)asn1_item_embed_d2i(v3, a2, a3, a4, 0xffffffff, 0, 0, &local_40, 0, v1, v2) > 0) {
            return *(uint64_u *)v3;
        }
        sub_14121f700(v3, a4);
    }
    return 0;
}
