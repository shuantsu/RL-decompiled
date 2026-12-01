/* sub_141983d20 @ 0x141983d20
 * source (likely, from 2 reporter calls): ..\..\software\src\PxsFluidSpatialHash.cpp:18-19
 * 70 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141983d43 sub_1417dc600
 *   0x141983d5a sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a68c0 "..\\..\\software\\src\\PxsFluidSpatialHash.cpp"
 * interface:
 *   signature: void sub_141983d20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141983d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983d20_0) == 24, "");

// 0x141983d20 sub_141983d20 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141983d20(struct s_141983d20_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1417dc600();
    sub_1417dc600();
    return;
}
