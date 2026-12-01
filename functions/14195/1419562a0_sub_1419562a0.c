/* sub_1419562a0 @ 0x1419562a0
 * source (likely, from 3 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcPool.h:336-343
 * 343 bytes, 15 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419562d5 sub_1417dc5f0
 *   0x141956320 sub_1417dc600
 *   0x14195633c sub_1417dc5f0
 *   0x141956353 sub_14194ce50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420907c0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i64@rax sub_1419562a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419562a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419562a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419562a0_0) == 56, "");

// 0x1419562a0 sub_1419562a0 (343 bytes)
// likely: the result (heuristic)
uint64_t sub_1419562a0(struct s_1419562a0_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v10;
    uint64_t v3, v6, v13;
    int32_t v8, v9, v14;
    uint16_t v11, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x4_32;
    if (a1->f0x8_32 == v1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v2 = (void *)sub_1417dc5f0((uint64_t)a1->f0x0_32 * 36, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcPool.h", 336) /* likely */;
    *(ptr_u *)shadow_0 = v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(ptr_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x8_32 << 3)) = v2;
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
    v9 = v8;
    do {
        v10 = v2 + (int64_t)v9 * 36;
        if (v10 != NULL) {
            v11 = a1->f0x0_16;
            v12 = a1->f0x8_16 - 1;
            *(uint64_u *)(v10 + 4) = 0;
            *(uint16_u *)v10 = v12 * v11 + (uint16_t)v9;
        }
        v13 = a1->f0x10_64;
        *(ptr_u *)(v13 + ((uint64_t)a1->f0x18_32 << 3)) = v10;
        a1->f0x18_32 = a1->f0x18_32 + 1;
        v14 = v9 - 1;
        *(uint32_u *)shadow_0 = v14;
        v9 = v14;
    } while (v9 > -1);
    return (v13 & 0xffffffffffffff00) | 1;
}
