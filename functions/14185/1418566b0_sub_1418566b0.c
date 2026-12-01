/* sub_1418566b0 @ 0x1418566b0
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h
 * 307 bytes, 1 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff8c0, unwind sub_1419ff8cc, unwind sub_1419ff8dc, unwind sub_1419ff8ec
 * calls:
 *   0x1418566d5 sub_1418e9680
 *   0x1418566ff sub_1417dc5f0
 *   0x14185673b sub_1417dc5f0
 *   0x141856777 sub_1417dc5f0
 *   0x1418567b6 sub_1417dc5f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i64@rax sub_1418566b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418566b0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1418566b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418566b0_0) == 168, "");

// 0x1418566b0 sub_1418566b0 (307 bytes)
// likely: the result (heuristic)
struct s_1418566b0_0 *sub_1418566b0(struct s_1418566b0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1418e9680(a1);
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 4;
    a1->f0x28_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    a1->f0x38_32 = 1024;
    a1->f0x3c_32 = 4096;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 4;
    a1->f0x48_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    a1->f0x58_32 = 512;
    a1->f0x5c_32 = 4096;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 4;
    a1->f0x68_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    a1->f0x78_32 = 256;
    a1->f0x7c_32 = 4096;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 4;
    a1->f0x88_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    a1->f0x98_32 = 128;
    a1->f0x9c_32 = 4096;
    a1->f0xa0_64 = 0;
    return a1;
}
