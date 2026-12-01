/* sub_141956820 @ 0x141956820
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 114 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195684c sub_1417dc5f0
 *   0x141956862 memcpy (import)
 *   0x141956877 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_141956820(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141956820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956820_0) == 16, "");

// 0x141956820 sub_141956820 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141956820(struct s_141956820_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x8_32 < a2) {
        v1 = sub_1417dc5f0((uint64_t)a2 << 5, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v1, a1->f0x0_64, (uint64_t)a1->f0xc_32 << 5) /* likely */;
        sub_1417dc600();
        a1->f0x0_64 = v1;
        a1->f0x8_32 = a2;
    }
    return;
}
