/* sub_140987f40 @ 0x140987f40
 * 33 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140987f40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140987f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140987f40_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987f40_0) == 20, "");

struct s_140987f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987f40_32) == 12, "");

// 0x140987f40 sub_140987f40 (33 bytes)
// likely: the result (heuristic)
int32_t sub_140987f40(struct s_140987f40_0 *a1)
{
    int32_t v1;
    struct s_140987f40_32 *v2;
    uint32_t v3;

    v1 = a1->f0x10_32;
    v2 = (struct s_140987f40_32 *)a1->f0x8_64;
    v3 = v1 + 4;
    a1->f0x10_32 = v3;
    if (v3 <= v2->f0x8_32) {
        return *(uint32_u *)(v1 + v2->f0x0_64);
    }
    a1->f0x10_32 = v1;
    return 0;
}
