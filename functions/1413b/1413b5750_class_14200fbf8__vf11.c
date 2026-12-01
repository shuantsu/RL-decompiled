/* class_14200fbf8::vf11 @ 0x1413b5750
 * name: class_14200fbf8::vf11 (vtable); C name class_14200fbf8__vf11
 * 109 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fbf8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14200fbf8 vtable_14200fbf8 [code]
 * interface:
 *   signature: i64@rax class_14200fbf8__vf11(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1413b5750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5750_1) == 32, "");

struct s_1413b5750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5750_32) == 80, "");

// 0x1413b5750 class_14200fbf8__vf11 (109 bytes)
// likely: the result (heuristic)
uint64_t class_14200fbf8__vf11(uint64_t a1, struct s_1413b5750_1 *a2)
{
    struct s_1413b5750_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1413b5750_32 *)a2->f0x18_64;
    v2 = v1->f0x48_64;
    v3 = v1->f0x40_64;
    v4 = v1->f0x38_64;
    v5 = v1->f0x30_64;
    v6 = v1->f0x20_64;
    v7 = v1->f0x18_64;
    v8 = v1->f0x10_64;
    v9 = a2->f0x10_64;
    return v9 ^ ((v9 ^ v8 ^ v7 ^ v6 ^ v5 ^ v4 ^ v3 ^ v2) >> 7) ^ v8 ^ v7 ^ v6 ^ v5 ^ v4 ^ v3 ^ v2;
}
