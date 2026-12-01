/* sub_141959af0 @ 0x141959af0
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h:15-47
 * 154 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141959b26 sub_1417dc600
 *   0x141959b3c sub_1417dc5f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141959af0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959af0_0) == 32, "");

// 0x141959af0 sub_141959af0 (154 bytes)
void sub_141959af0(struct s_141959af0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 <= a1->f0xc_32) {
        a1->f0x8_32 = 0;
        a1->f0x10_64 = (uint64_t)a3;
        return;
    }
    if (a1->f0x18_64 != 0) {
        sub_1417dc600();
    }
    v1 = sub_1417dc5f0((uint64_t)a2 + 24, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v2 = (v1 + 24) & 0xfffffffffffffff0;
    *(uint64_u *)(v2 - 8) = v1;
    a1->f0x18_64 = v2;
    a1->f0xc_32 = a2;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    return;
}
