/* sub_141959b90 @ 0x141959b90
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h:15-47
 * 135 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141959bc8 sub_1417dc5f0
 *   0x141959be4 memcpy (import)
 *   0x141959c03 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141959b90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959b90_0) == 32, "");

// 0x141959b90 sub_141959b90 (135 bytes)
// likely: that there is no result (heuristic)
void sub_141959b90(struct s_141959b90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = (a2 < 16 ? 16 : a2) * 3 + ((uint64_t)a1->f0xc_32 << 1);
    a1->f0xc_32 = v1;
    v2 = sub_1417dc5f0((uint64_t)v1 + 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v3 = (void *)((v2 + 24) & 0xfffffffffffffff0);
    *(uint64_u *)(v3 - 8) = v2;
    memcpy(v3, a1->f0x18_64, a1->f0x8_32) /* likely */;
    if (a1->f0x18_64 != 0) {
        sub_1417dc600();
    }
    a1->f0x18_64 = (uint64_t)v3;
    return;
}
