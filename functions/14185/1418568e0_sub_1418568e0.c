/* sub_1418568e0 @ 0x1418568e0
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74
 * 181 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418568fe sub_141856db0
 *   0x141856918 sub_1417dc600
 *   0x141856922 sub_141856b60
 *   0x141856939 sub_1417dc600
 *   0x141856943 sub_141857250
 *   0x14185695a sub_1417dc600
 *   0x141856964 sub_141857000
 *   0x14185697b sub_1417dc600
 * tail calls:
 *   DeleteCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_1418568e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418568e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418568e0_0) == 144, "");

// 0x1418568e0 sub_1418568e0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1418568e0(struct s_1418568e0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141856db0((void *)a1 + 136);
    sub_1417dc600();
    sub_141856b60((void *)a1 + 104);
    sub_1417dc600();
    sub_141857250((void *)a1 + 72);
    sub_1417dc600();
    sub_141857000((void *)a1 + 40);
    sub_1417dc600();
    DeleteCriticalSection(a1) /* likely */; return;
}
