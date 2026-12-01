/* sub_141937970 @ 0x141937970
 * source (likely, from 1 reporter call): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcCache.h:42
 * 228 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01800, unwind sub_141a01810, unwind sub_141a01823, unwind sub_141a01836, unwind sub_141a01849, unwind sub_141a0185c
 * calls:
 *   0x14193798f sub_141959c20
 *   0x1419379b1 sub_1417dc5f0
 *   0x1419379d0 memset (import)
 *   0x1419379e6 sub_141958ce0
 *   0x1419379f3 sub_141959a90
 *   0x141937a2c sub_14194c6d0
 *   0x141937a40 sub_14194c6d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3ba0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i64@rax sub_141937970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141937970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1264];
    uint64_t f0x4f0_64;
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[64];
    uint64_t f0x540_64;
    uint64_t f0x548_64;
    uint64_t f0x550_64;
    uint64_t f0x558_64;
    uint64_t f0x560_64;
    uint64_t f0x568_64;
    uint8_t _pad_0x570[48];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141937970_0) == 1448, "");

// 0x141937970 sub_141937970 (228 bytes)
// likely: the result (heuristic)
struct s_141937970_0 *sub_141937970(struct s_141937970_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141959c20((void *)a1 + 8);
    a1->f0x4f8_32 = 1024;
    v1 = sub_1417dc5f0(0x24000, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcCache.h", 42) /* likely */;
    a1->f0x4f0_64 = v1;
    memset(v1, 0, (uint64_t)a1->f0x4f8_32 * 144) /* likely */;
    a1->f0x4fc_32 = 1;
    sub_141958ce0((void *)a1 + 1280);
    sub_141959a90((void *)a1 + 1304);
    a1->f0x540_64 = 0;
    a1->f0x548_64 = 0;
    a1->f0x550_64 = 0;
    a1->f0x558_64 = 0;
    a1->f0x560_64 = 0;
    a1->f0x568_64 = 0;
    sub_14194c6d0((void *)a1 + 1424);
    a1->f0x5a0_64 = 0;
    sub_14194c6d0((void *)a1 + 1448);
    return a1;
}
