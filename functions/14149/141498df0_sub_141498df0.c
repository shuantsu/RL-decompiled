/* sub_141498df0 @ 0x141498df0
 * 168 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498e0e sub_141495d50
 *   0x141498e17 sub_14144f7c0
 *   0x141498e22 (indirect)
 *   0x141498e32 sub_141455da0
 *   0x141498e45 (indirect)
 *   0x141498e5a sub_141455f20
 *   0x141498e69 (indirect)
 *   0x141498e76 sub_14144f660
 * tail calls:
 *   sub_1414981a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141498df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141498df0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413f0880_1 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498df0_0) == 56, "");

struct s_141455da0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

// 0x141498df0 sub_141498df0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_141498df0(struct s_141498df0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1413f0880_1 *v4;

    sub_141495d50(a1);
    v1 = (void *)a1 + 40;
    sub_14144f7c0(v1);
    sub_141455da0(v1, VCALL(a1, 5)(a1) /* likely */, a2, a3);
    v2 = a1->f0x30_64;
    v3 = a1->f0x10_64;
    sub_141455f20(v1, VCALL(a1, 5)(a1) /* likely */, v3, 0, v2);
    v4 = (struct s_1413f0880_1 *)a1->f0x10_64;
    sub_14144f660(v1, VCALL(a1, 5)(a1) /* likely */, v4);
    sub_1414981a0(a1); return;
}
