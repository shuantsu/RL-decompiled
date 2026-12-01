/* sub_14195c5f0 @ 0x14195c5f0
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:34
 * 117 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195c629 sub_1417dc5f0
 *   0x14195c652 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i64@rax sub_14195c5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195c5f0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14195c5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8192];
    uint64_t f0x2000_64;
    uint64_t f0x2008_64;
    uint32_t f0x2010_32;
    uint32_t f0x2014_32;
    uint64_t f0x2018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c5f0_0) == 8224, "");

// 0x14195c5f0 sub_14195c5f0 (117 bytes)
// likely: the result (heuristic)
struct s_14195c5f0_0 *sub_14195c5f0(struct s_14195c5f0_0 *a1)
{
    a1->f0x2000_64 = 0;
    a1->f0x2008_64 = 4;
    a1->f0x2000_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    a1->f0x2010_32 = 256;
    a1->f0x2014_32 = 0x4800;
    a1->f0x2018_64 = 0;
    memset(a1, 0, 8192) /* likely */;
    return a1;
}
