/* sub_140958c50 @ 0x140958c50
 * 223 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958c62 sub_1403ca6e0
 *   0x140958c6f sub_1403ca6e0
 *   0x140958c7c sub_1403ca6e0
 *   0x140958c89 sub_1403ca6c0
 *   0x140958c96 sub_1403ca6e0
 *   0x140958ca3 sub_1403ca6e0
 *   0x140958cb0 sub_1403ca6e0
 *   0x140958cbd sub_1403ca6e0
 *   0x140958cca sub_1403ca6e0
 *   0x140958cd7 sub_1403ca6e0
 *   0x140958ce4 sub_1403ca6e0
 *   0x140958cf1 sub_1403ca6c0
 *   0x140958cfe sub_1403ca6c0
 *   0x140958d0b sub_1403ca6c0
 *   0x140958d18 sub_1403ca6c0
 * tail calls:
 *   sub_1403ca6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140958c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140958c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958c50_0) == 88, "");

// 0x140958c50 sub_140958c50 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140958c50(struct s_140958c50_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x50_64;
    sub_1403ca6e0(v1, 136);
    sub_1403ca6e0(v1, 144);
    sub_1403ca6e0(v1, 288);
    sub_1403ca6c0(v1, 120);
    sub_1403ca6e0(v1, 152);
    sub_1403ca6e0(v1, 160);
    sub_1403ca6e0(v1, 168);
    sub_1403ca6e0(v1, 296);
    sub_1403ca6e0(v1, 400);
    sub_1403ca6e0(v1, 408);
    sub_1403ca6e0(v1, 416);
    sub_1403ca6c0(v1, 464);
    sub_1403ca6c0(v1, 912);
    sub_1403ca6c0(v1, 536);
    sub_1403ca6c0(v1, 552);
    sub_1403ca6c0(v1, 568); return;
}
