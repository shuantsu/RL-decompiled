/* sub_140731880 @ 0x140731880
 * 61 bytes, 7 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140731880(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140731880_32 * */
    uint8_t _pad_0x138[848];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731880_0) == 1164, "");

struct s_140731880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731880_32) == 1160, "");

struct s_140731880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731880_33) == 104, "");

// 0x140731880 sub_140731880 (61 bytes)
// likely: the result (heuristic)
void *sub_140731880(struct s_140731880_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v5;
    void *v2;
    struct s_140731880_33 *v4;

    v1 = a1->f0x488_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x130_64 + 1152);
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL && v4->f0x60_64 == a2) {
            return (void *)v4;
        }
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < v1);
    return NULL;
}
