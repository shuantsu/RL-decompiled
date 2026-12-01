/* sub_140896040 @ 0x140896040
 * 19 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140896040(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140896040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140896040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140896040_32 * */
    uint8_t _pad_0x28[360];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896040_0) == 404, "");

struct s_140896040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896040_32) == 94, "");

// 0x140896040 sub_140896040 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140896040(struct s_140896040_0 *a1, float a2)
{
    *(uint16_u *)(a1->f0x20_64 + 92) = 384;
    a1->f0x190_32 = as_u32(a2);
    return;
}
