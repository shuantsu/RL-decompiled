/* sub_14104e500 @ 0x14104e500
 * 88 bytes, 8 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104e500(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e500_32 * */
    uint64_t f0x8_64; /* struct s_14104e500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e500_32) == 16, "");

struct s_14104e500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_14104e500_34 * */
    uint8_t _pad_0xb0[20];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e500_33) == 220, "");

struct s_14104e500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e500_34) == 16, "");

// 0x14104e500 sub_14104e500 (88 bytes)
// likely: that there is no result (heuristic)
void sub_14104e500(void *a1)
{
    struct s_14104e500_32 *v1;
    struct s_14104e500_33 *v2;
    int32_t v3;
    uint32_t v4;
    struct s_14104e500_34 *v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_14104e500_33 *)v1->f0x8_64;
        v3 = v2->f0xd8_32 + 1;
        v4 = v2->f0xc4_32;
        v2->f0xd8_32 = v3;
        if (v4 == 3 || v3 < (int32_t)v2->f0xd0_32) goto continue_14104e54f;
        v5 = (struct s_14104e500_34 *)v2->f0xa8_64;
        if (v5 != NULL) {
            v2->f0xc8_32 = v5->f0xc_32;
            v2->f0xa8_64 = 0;
        }
    continue_14104e54f:
        v1 = (struct s_14104e500_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
