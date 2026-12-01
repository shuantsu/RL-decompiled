/* sub_141244610 @ 0x141244610
 * 23 bytes, 3 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141244610(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141244610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244610_32) == 12, "");

struct s_141244610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244610_33) == 12, "");

// 0x141244610 sub_141244610 (23 bytes)
// likely: the result (heuristic)
int32_t sub_141244610(void *a1, void *a2)
{
    struct s_141244610_32 *v1;
    struct s_141244610_33 *v2;
    uint32_t v3, v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x4_32;
    v4 = v2->f0x4_32;
    if (v3 != v4) {
        v5 = v3 - v4;
    } else {
        v5 = v1->f0x8_32 - v2->f0x8_32;
    }
    return v5;
}
