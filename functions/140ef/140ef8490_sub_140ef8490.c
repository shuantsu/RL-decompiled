/* sub_140ef8490 @ 0x140ef8490
 * 54 bytes, 7 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ef8490(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef8490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ef8490_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8490_32) == 28, "");

struct s_140ef8490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8490_33) == 10, "");

// 0x140ef8490 sub_140ef8490 (54 bytes)
// likely: the result (heuristic)
void *sub_140ef8490(void *a1, uint16_t a2)
{
    struct s_140ef8490_32 *v1;
    struct s_140ef8490_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140ef8490_33 *)v1->f0x10_64;
    v3 = ((int64_t)(int32_t)v1->f0x18_32 << 4) + (uint64_t)v2;
    if ((uint64_t)v2 == v3) {
        return NULL;
    }
    while (v2->f0x8_16 != a2) {
        v2 = (void *)v2 + 16;
        if ((uint64_t)v2 == v3) {
            return NULL;
        }
    }
    return (void *)v2->f0x0_64;
}
