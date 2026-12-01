/* sub_141960c50 @ 0x141960c50
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 114 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141960c7c sub_1417dc5f0
 *   0x141960c92 memcpy (import)
 *   0x141960ca7 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141960c50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141960c50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960c50_0) == 16, "");

// 0x141960c50 sub_141960c50 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141960c50(struct s_141960c50_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x8_32 < a2) {
        v1 = sub_1417dc5f0((uint64_t)a2 << 5, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v1, a1->f0x0_64, (uint64_t)a1->f0xc_32 << 5) /* likely */;
        sub_1417dc600();
        a1->f0x0_64 = v1;
        a1->f0x8_32 = a2;
    }
    return;
}
