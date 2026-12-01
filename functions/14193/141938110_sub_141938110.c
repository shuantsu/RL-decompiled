/* sub_141938110 @ 0x141938110
 * source (likely, from 3 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 108 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141938138 sub_1417dc600
 *   0x141938154 sub_1417dc600
 *   0x141938170 sub_1417dc600
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141938110(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141938110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938110_0) == 48, "");

// 0x141938110 sub_141938110 (108 bytes)
// likely: that there is no result (heuristic)
void sub_141938110(struct s_141938110_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x28_64 != 0) {
        sub_1417dc600();
    }
    if (a1->f0x18_64 != 0) {
        sub_1417dc600();
    }
    if (a1->f0x8_64 != 0) {
        sub_1417dc600();
    }
    return;
}
