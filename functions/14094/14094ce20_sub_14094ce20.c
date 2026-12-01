/* sub_14094ce20 @ 0x14094ce20
 * 32 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14094ce20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ce20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094ce20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ce20_0) == 144, "");

struct s_14094ce20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ce20_32) == 104, "");

struct s_14094ce20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ce20_33) == 1364, "");

// 0x14094ce20 sub_14094ce20 (32 bytes)
// likely: the result (heuristic)
float sub_14094ce20(struct s_14094ce20_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return *(float_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1360);
}
