/* sub_141283b40 @ 0x141283b40
 * 164 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141283b5b __chkstk
 *   0x141283b83 sub_1411f8a00
 *   0x141283ba1 ASN1_item_verify_ctx
 *   0x141283bab sub_1403cd120
 *   0x141283bb3 sub_141218840
 *   0x141283bbb sub_1411f85e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141283b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412836a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412836a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8a00_1; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

// 0x141283b40 sub_141283b40 (164 bytes)
// likely: the result (heuristic)
int32_t sub_141283b40(uint64_t a1, struct s_1412836a0_1 *a2, struct s_1412836a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14121a190_1 *v1;
    struct s_1411f8a00_1 *v2;
    uint64_t v3, v4, v7;
    struct s_1403cd120_0 *v5;
    uint32_t v6;

    v1 = (struct s_14121a190_1 *)a6;
    v2 = (struct s_1411f8a00_1 *)a5;
    v3 = a7;
    v4 = a8;
    __chkstk();
    v5 = (struct s_1403cd120_0 *)sub_1411f8a00(v1, v2, v3, v4);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = ASN1_item_verify_ctx(a1, a2, a3, a4, v5);
        sub_141218840(sub_1403cd120(v5));
        sub_1411f85e0(v5);
        v6 = v7;
    }
    return v6;
}
