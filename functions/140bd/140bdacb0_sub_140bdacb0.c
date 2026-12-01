/* sub_140bdacb0 @ 0x140bdacb0
 * 256 bytes, 6 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de4f0, unwind sub_1419de500
 * calls:
 *   0x140bdad0a sub_140944470
 *   0x140bdad52 sub_140324c10
 *   0x140bdad6e memcpy (import)
 *   0x140bdad9b class_141b558d8::class_141b558d8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bdacb0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdacb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[22];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdacb0_0) == 280, "");

struct s_140bdacb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdacb0_2) == 12, "");

// 0x140bdacb0 sub_140bdacb0 (256 bytes)
// likely: the result (heuristic)
struct s_140bdacb0_0 *sub_140bdacb0(struct s_140bdacb0_0 *a1, float a2, struct s_140bdacb0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v5;
    uint64_t v3, v4;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = as_u32(a2);
    a1->f0x24_32 = 0;
    a1->f0x2c_32 = 1;
    a1->f0x30_64 = 0;
    *(uint128_u *)&a1->f0x38_16 = 0;
    a1->f0x38_16 = 2;
    a1->f0x50_64 = a4;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    sub_140944470((void *)a1 + 112, 0);
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v2 = a3->f0x8_32;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = v2;
    a1->f0xf4_32 = v2;
    v3 = a1->f0xe8_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        a1->f0xe8_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = a1->f0xf0_32;
    if (v5 != 0) {
        memcpy(v4, a3->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    a1->f0xf8_32 = v1;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    class_141b558d8__ctor((struct class_141b558d8 *)((uint64_t)a1 + 280), 0);
    return a1;
}
