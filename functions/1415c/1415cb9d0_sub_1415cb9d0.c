/* sub_1415cb9d0 @ 0x1415cb9d0
 * 85 bytes, 1 blocks, 24 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1415cb9d0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb9d0_0) == 128, "");

// 0x1415cb9d0 sub_1415cb9d0 (85 bytes)
// likely: the result (heuristic)
int8_t sub_1415cb9d0(struct s_1415cb9d0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x50_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = v_fconvert32to64x2((uint64_t)as_u32((float)(int64_t)(uint64_t)(uint8_t)(a3 >> 16)));
    a1->f0x68_64 = v_fconvert32to64x2((uint64_t)as_u32((float)(int64_t)(uint64_t)(uint8_t)(a3 >> 8)));
    a1->f0x58_64 = v_fconvert32to64x2((uint64_t)as_u32((float)(int64_t)(uint64_t)(uint8_t)a3));
    return a3;
}
