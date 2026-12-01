/* sub_14139de30 @ 0x14139de30
 * 198 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139de7a class_1420148d0::class_1420148d0
 *   0x14139de8a class_142014950::class_142014950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e850 g_14200e850 stored
 * interface:
 *   signature: i64@rax sub_14139de30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d930_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14139de30_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x50[296];
    uint64_t f0x178_64; /* pointer */
    uint64_t f0x180_64; /* struct s_14139de30_0 * */
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64; /* struct s_14139de30_0 * */
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139de30_0) == 464, "");

// 0x14139de30 sub_14139de30 (198 bytes)
// likely: the result (heuristic)
struct s_14139de30_0 *sub_14139de30(struct s_14139de30_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 8192;
    a1->f0x28_64 = a2;
    a1->f0x30_64 = 8192;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    class_1420148d0__ctor((struct class_1420148d0 *)((uint64_t)a1 + 80), a1);
    class_142014950__ctor((struct class_142014950 *)((uint64_t)a1 + 168), (void *)a1 + 40);
    a1->f0x178_64 = (uint64_t)&g_14200e850;
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x180_64 = (uint64_t)a1;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x1a8_64 = (uint64_t)a1;
    return a1;
}
