/* sub_140778250 @ 0x140778250
 * 91 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140778266 sub_1403ca6e0
 *   0x140778279 sub_1403cb020
 *   0x140778285 sub_1403ca6e0
 *   0x140778292 sub_1403ca6e0
 * tail calls:
 *   sub_1403cb060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140778250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140778250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403cb060_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140778250_0) == 88, "");

struct s_1403cb060_0; /* likely: accessed elsewhere (types.h) */

// 0x140778250 sub_140778250 (91 bytes)
// likely: that there is no result (heuristic)
void sub_140778250(struct s_140778250_0 *a1)
{
    struct s_1403cb060_0 *v1;
    uint64_t v2;

    v1 = (struct s_1403cb060_0 *)a1->f0x50_64;
    sub_1403ca6e0(v1, 96);
    v2 = sub_1403cb020(v1, 200, 96);
    sub_1403ca6e0(v1, 0);
    sub_1403ca6e0(v1, 32);
    sub_1403cb060(v1, (uint32_t)v2); return;
}
