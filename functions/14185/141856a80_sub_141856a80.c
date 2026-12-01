/* sub_141856a80 @ 0x141856a80
 * source (likely, from 1 reporter call): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcPool.h:156
 * 110 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141856a9d sub_1417dc5f0
 *   0x141856ab5 sub_1418574a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420907c0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141856a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141856a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856a80_0) == 32, "");

// 0x141856a80 sub_141856a80 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141856a80(struct s_141856a80_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_1417dc5f0(a1->f0x14_32, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcPool.h", 156) /* likely */;
    shadow_0 = v1;
    sub_1418574a0(a1, &shadow_0, 0);
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)((uint32_t)(((uint64_t)a1->f0x10_32 << 2) - 4) + v1);
    if ((uint64_t)v3 >= v1) {
        for (;;) {
            *(ptr_u *)v3 = v2;
            v4 = v3 - 4;
            if ((uint64_t)v4 >= v1) {
                v2 = v3;
                v3 = v4;
            } else {
                v2 = v3;
                break;
            }
        }
    }
    a1->f0x18_64 = (uint64_t)v2;
    return;
}
