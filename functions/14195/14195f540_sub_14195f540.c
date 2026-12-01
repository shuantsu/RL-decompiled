/* sub_14195f540 @ 0x14195f540
 * 292 bytes, 1 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01d80, unwind sub_141a01d90, unwind sub_141a01da0, unwind sub_141a01db0, unwind sub_141a01dc0, unwind sub_141a01dd3, unwind sub_141a01de6
 * calls:
 *   0x14195f583 sub_1419378e0
 *   0x14195f58d sub_14194c6d0
 *   0x14195f5af sub_1419378e0
 *   0x14195f5cb sub_1419378e0
 *   0x14195f5e5 sub_1419378e0
 *   0x14195f643 sub_141979980
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14195f540(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195f540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4750 * */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[192];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
    uint8_t f0x171_8;
    uint8_t f0x172_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f540_0) == 371, "");

struct class_1420a3848; /* likely: a class, its layout is in types.h */

// 0x14195f540 sub_14195f540 (292 bytes)
// likely: the result (heuristic)
struct s_14195f540_0 *sub_14195f540(struct s_14195f540_0 *a1, struct class_1420a3848 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x0_64 = (uint64_t)a2;
    sub_1419378e0((void *)a1 + 8, a1, 128, 2048);
    sub_14194c6d0((void *)a1 + 72);
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    sub_1419378e0((void *)a1 + 120, a1, 512, 2048);
    sub_1419378e0((void *)a1 + 184, a1, 512, 2048);
    sub_1419378e0((void *)a1 + 248, a1, 16, 2048);
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0xffffffff;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0xffffffff;
    a1->f0x168_32 = 0xc0000000;
    a1->f0x16c_32 = 32;
    a1->f0x171_8 = a3;
    a1->f0x172_8 = a4;
    a1->f0x170_8 = 1;
    a1->f0x70_64 = sub_141979980();
    return a1;
}
