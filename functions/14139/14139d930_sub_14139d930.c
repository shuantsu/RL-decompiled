/* sub_14139d930 @ 0x14139d930
 * 228 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d9bc class_142014850::class_142014850
 *   0x14139d9cc class_1420148d0::class_1420148d0
 *   0x14139d9dc class_142014950::class_142014950
 *   0x14139d9ec class_142014a58::class_142014a58
 *   0x14139d9fc class_1420149d8::class_1420149d8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14139d930(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d930_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14139d930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d930_0) == 160, "");

// 0x14139d930 sub_14139d930 (228 bytes)
// likely: the result (heuristic)
struct s_14139d930_0 *sub_14139d930(struct s_14139d930_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = 8192;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = a2;
    a1->f0x30_64 = 8192;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = a2;
    a1->f0x58_64 = 8192;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = a2;
    a1->f0x80_64 = 8192;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    class_142014850__ctor((struct class_142014850 *)((uint64_t)a1 + 160), a1, (void *)a1 + 40);
    class_1420148d0__ctor((struct class_1420148d0 *)((uint64_t)a1 + 1544), (void *)a1 + 80);
    class_142014950__ctor((struct class_142014950 *)((uint64_t)a1 + 1632), (void *)a1 + 120);
    class_142014a58__ctor((struct class_142014a58 *)((uint64_t)a1 + 1840), (void *)a1 + 80);
    class_1420149d8__ctor((struct class_1420149d8 *)((uint64_t)a1 + 2512), (void *)a1 + 80);
    return a1;
}
