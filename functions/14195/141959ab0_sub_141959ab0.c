/* sub_141959ab0 @ 0x141959ab0
 * source (likely, from 1 reporter call): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h:47
 * 50 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141959ad7 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141959ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959ab0_0) == 32, "");

// 0x141959ab0 sub_141959ab0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141959ab0(struct s_141959ab0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x18_64 != 0) {
        sub_1417dc600();
    }
    return;
}
