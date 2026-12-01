/* sub_141983d70 @ 0x141983d70
 * source (likely, from 3 reporter calls): ..\..\software\src\PxsFluidSpatialHash.cpp:18-25
 * 89 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141983d93 sub_1417dc600
 *   0x141983da9 sub_1417dc600
 * tail calls:
 *   sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a68c0 "..\\..\\software\\src\\PxsFluidSpatialHash.cpp"
 * interface:
 *   signature: void sub_141983d70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141983d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983d70_0) == 24, "");

// 0x141983d70 sub_141983d70 (89 bytes)
// likely: that there is no result (heuristic)
void sub_141983d70(struct s_141983d70_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1417dc600();
    sub_1417dc600();
    sub_1417dc600(); return;
}
