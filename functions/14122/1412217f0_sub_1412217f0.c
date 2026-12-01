/* sub_1412217f0 @ 0x1412217f0
 * source (likely, from 1 reporter call): crypto\asn1\tasn_dec.c:115
 * contains code of (likely; no name: none is this function's alone): asn1_item_ex_d2i_intern (crypto\asn1\tasn_dec.c:115, in 3 functions)
 * 224 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412217fb __chkstk
 *   0x14122186d asn1_item_embed_d2i
 *   0x14122187e sub_14121f700
 *   0x141221895 sub_1411f1920
 *   0x1412218ad sub_1411f1a40
 *   0x1412218be sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84d30 "asn1_item_ex_d2i_intern"
 *   0x141f84d48 "crypto\\asn1\\tasn_dec.c"
 * interface:
 *   signature: i32@rax sub_1412217f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

// 0x1412217f0 sub_1412217f0 (224 bytes)
// likely: the result (heuristic)
int32_t sub_1412217f0(void *a1, void *a2, int64_t a3, struct s_14121f750_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    __chkstk();
    if (a1 == NULL || a4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\tasn_dec.c", 115, "asn1_item_ex_d2i_intern");
        sub_1411f1b40(13, 0xc0102, 0) /* likely */;
        return 0;
    }
    v7 = asn1_item_embed_d2i(a1, a2, a3, a4, v1, v2, v3, v4, 0, v5, v6);
    if ((int32_t)v7 <= 0) {
        sub_14121f700(a1, a4);
    }
    return v7;
}
