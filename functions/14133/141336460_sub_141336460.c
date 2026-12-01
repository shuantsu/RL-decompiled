/* sub_141336460 @ 0x141336460
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2text.c:877
 * contains code of (likely; no name: none is this function's alone): ed255192text_encode (providers\implementations\encode_decode\encode_key2text.c:877)
 * 149 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141336467 __chkstk
 *   0x141336477 sub_1411f1920
 *   0x14133648f sub_1411f1a40
 *   0x1413364a0 sub_1411f1b40
 *   0x1413364b2 sub_14133bbf0
 *   0x1413364d9 ecx_to_text
 *   0x1413364e3 sub_1411e2750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffa3d0 "providers\\implementations\\encode_decode\\encode_key2text.c"
 *   0x141ffa6e0 "ed255192text_encode"
 * interface:
 *   signature: i32@rax sub_141336460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1413373d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141336460 sub_141336460 (149 bytes)
// likely: the result (heuristic)
int32_t sub_141336460(struct s_14133b960_0 *a1, uint64_t a2, struct s_1413373d0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141176570_0 *v2;
    uint64_t v3;

    v1 = a5;
    __chkstk();
    if (a4 != 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 877, "ed255192text_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_141176570_0 *)sub_14133bbf0(a1, a2);
    if (v2 != NULL) {
        v3 = ecx_to_text(v2, a3, v1);
        sub_1411e2750(v2);
        return v3;
    }
    return 0;
}
