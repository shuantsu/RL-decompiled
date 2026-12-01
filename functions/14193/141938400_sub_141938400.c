/* sub_141938400 @ 0x141938400
 * source (likely, from 1 reporter call): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcProfiler.h:25
 * 40 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193841d sub_1417dc600
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420a37e0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141938400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141938400 sub_141938400 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141938400(void *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1417dc600();
    return;
}
