/* sub_1411177c0 @ 0x1411177c0
 * 61 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411177e7 class_141f41df8::class_141f41df8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411177c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411177c0_0 (likely: the first parameter of 7 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1411177c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411177c0_0) == 76, "");

// 0x1411177c0 sub_1411177c0 (61 bytes)
// likely: the result (heuristic)
struct s_1411177c0_0 *sub_1411177c0(struct s_1411177c0_0 *a1)
{
    a1->f0x20_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x24_32 = 0;
    class_141f41df8__ctor((struct class_141f41df8 *)((uint64_t)a1 + 40));
    a1->f0x48_32 = 0;
    return a1;
}
