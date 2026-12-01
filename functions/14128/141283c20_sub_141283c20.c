/* sub_141283c20 @ 0x141283c20
 * 166 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141283c2e __chkstk
 *   0x141283c69 asn1_d2i_read_bio
 *   0x141283ca0 sub_14121fc60
 *   0x141283cab sub_1411ef680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141283c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121f020_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_141283c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283c20_32) == 16, "");

// 0x141283c20 sub_141283c20 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_141283c20(struct s_14121f750_1 *a1, struct s_1411e3610_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_141283c20_32 *v2;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    if (a2 == NULL) {
        return (uint64_t)a2;
    }
    v1 = asn1_d2i_read_bio(a2, &shadow_1);
    v2 = (struct s_141283c20_32 *)shadow_1;
    if ((int32_t)v1 < 0) {
        v3 = 0;
    } else {
        local_28 = v2->f0x8_64;
        v3 = sub_14121fc60(a3, &local_28, (uint32_t)v1, a1, a4, a5);
    }
    sub_1411ef680(v2);
    return v3;
}
