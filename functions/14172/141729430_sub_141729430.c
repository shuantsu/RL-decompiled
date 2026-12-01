/* sub_141729430 @ 0x141729430
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): NxQuickLoadBuffers::MemoryReadBuffer slot 2, MemoryReadBuffer slot 2
 * vtable slots:
 *   slot 2 of 0x14206e958 NxQuickLoadBuffers::MemoryReadBuffer [msvc]
 *   slot 2 of 0x14206f0f8 MemoryReadBuffer [msvc]
 * interface:
 *   signature: i16@rax sub_141729430(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141729430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729430_0) == 16, "");

// 0x141729430 sub_141729430 (16 bytes)
// likely: the result (heuristic)
int16_t sub_141729430(struct s_141729430_0 *a1)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint16_u *)v1;
    a1->f0x8_64 = (uint64_t)v1 + 2;
    return v2;
}
