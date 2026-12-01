/* sub_140902100 @ 0x140902100
 * 99 bytes, 7 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140902100(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64 */

struct s_140902100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902100_32) == 312, "");

struct s_140902100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902100_33) == 324, "");

// 0x140902100 sub_140902100 (99 bytes)
// likely: the result (heuristic)
void *sub_140902100(struct class_141ce8028 *a1, int32_t a2)
{
    uint64_t v1, v3, v5;
    struct s_140902100_33 *v2;
    int32_t v4;
    void *v6;

    v1 = a2;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x68_64 + 304) + (v1 << 3));
    v3 = (v1 << 5) + a1->f0x8_64;
    if (*(uint32_u *)(v3 + 24) == 0) {
        return (void *)v2 + 16;
    }
    if (*(uint32_u *)(v3 + 16) != 1) {
        return (void *)v2 + 16;
    }
    v4 = *(uint32_u *)(v3 + 20);
    if (v4 >= 0 && v4 < (int32_t)v2->f0x140_32) {
        v5 = (int64_t)v4 * 232;
        v6 = (void *)v2->f0x138_64;
        if (*(int32_u *)(v6 + v5 + 184) >= 1) {
            return v6 + 176 + v5;
        }
    }
    return (void *)v2 + 16;
}
