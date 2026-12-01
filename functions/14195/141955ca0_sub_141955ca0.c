/* sub_141955ca0 @ 0x141955ca0
 * source (likely, from 3 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcPool.h:293-295
 * 131 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141955cd5 sub_1417dc600
 *   0x141955cf3 sub_1417dc600
 *   0x141955d0a sub_1417dc600
 * tail calls:
 *   sub_14194c6f0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420907c0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141955ca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141955ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141955ca0_0) == 40, "");

// 0x141955ca0 sub_141955ca0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_141955ca0(struct s_141955ca0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            sub_1417dc600();
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x8_32);
    }
    sub_1417dc600();
    sub_1417dc600();
    sub_14194c6f0((void *)a1 + 48); return;
}
