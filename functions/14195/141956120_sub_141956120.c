/* sub_141956120 @ 0x141956120
 * source (likely, from 3 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcPool.h:336-343
 * 372 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141956155 sub_1417dc5f0
 *   0x1419561a0 sub_1417dc600
 *   0x1419561bc sub_1417dc5f0
 *   0x1419561d3 sub_14194ce50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420907c0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a4448 g_1420a4448 stored
 * interface:
 *   signature: i64@rax sub_141956120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141955af0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141956120_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956120_0) == 56, "");

struct s_141956120_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956120_32) == 32, "");

// 0x141956120 sub_141956120 (372 bytes)
// likely: the result (heuristic)
uint64_t sub_141956120(struct s_141956120_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v14, v16;
    uint64_t v2, v3, v6, v13, v15, v17;
    int32_t v8;
    struct s_141956120_32 *v9;
    int64_t v11;
    void *v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x4_32;
    if (a1->f0x8_32 == v1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_1417dc5f0((uint64_t)a1->f0x0_32 * 72, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcPool.h", 336) /* likely */;
    *(uint64_u *)shadow_0 = v2;
    if (v2 == 0) {
        return v2;
    }
    *(uint64_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x8_32 << 3)) = v2;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    if (a1->f0x10_64 != 0) {
        sub_1417dc600();
    }
    v3 = sub_1417dc5f0((uint64_t)(a1->f0x0_32 * a1->f0x8_32) << 3, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcPool.h", 343) /* likely */;
    v4 = a1->f0x0_32 * a1->f0x8_32;
    a1->f0x10_64 = v3;
    v5 = v4 - 1;
    sub_14194ce50((void *)a1 + 48, v5);
    v6 = a1->f0x30_64 + ((uint64_t)v5 >> 5 << 2);
    v7 = ~shl32(1, (uint8_t)(v5 & 0x1f));
    *(uint32_u *)v6 = *(uint32_u *)v6 & v7;
    v8 = a1->f0x0_32 - 1;
    *(uint32_u *)shadow_0 = v8;
    if (v8 < 0) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_141956120_32 *)((int64_t)v8 * 72 + 16 + v2);
    v10 = v8;
    v11 = v8;
    do {
        v12 = (void *)v9 - 16;
        if ((uint64_t)v9 == 16) {
            v12 = NULL;
        } else {
            v13 = a1->f0x28_64;
            v14 = (a1->f0x8_32 - 1) * a1->f0x0_32;
            *(ptr_u *)v12 = (void *)&g_1420a4448;
            *(uint64_u *)((void *)v9 - 8) = v13;
            v9->f0x8_64 = 0;
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            v9->f0x0_32 = v14 + v10;
        }
        v15 = a1->f0x18_32;
        v16 = v10 - 1;
        v17 = a1->f0x10_64;
        *(uint32_u *)shadow_0 = v16;
        *(ptr_u *)(v17 + (v15 << 3)) = v12;
        a1->f0x18_32 = a1->f0x18_32 + 1;
        v11 = v11 - 1;
        v9 = (void *)v9 - 72;
        v10 = v16;
    } while (v11 > -1);
    return (v17 & 0xffffffffffffff00) | 1;
}
