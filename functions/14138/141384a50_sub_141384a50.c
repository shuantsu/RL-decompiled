/* sub_141384a50 @ 0x141384a50
 * 53 bytes, 5 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141384a50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141384a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141384a50_1 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384a50_0) == 44, "");

struct s_141384a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141384a50_1 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141384a50_1) == 36, "");

// 0x141384a50 sub_141384a50 (53 bytes)
// likely: that there is no result (heuristic)
void sub_141384a50(struct s_141384a50_0 *a1, struct s_141384a50_1 *a2)
{
    struct s_141384a50_1 *v1;
    void *v2;

    a1->f0x28_32 = a1->f0x28_32 + 1;
    a2->f0x20_32 = a1->f0x28_32;
    v1 = (struct s_141384a50_1 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0x20_64 = (uint64_t)a2;
        return;
    }
    v2 = (void *)v1 + 8;
    while (v1->f0x8_64 != 0) {
        v1 = *(ptr_u *)v2;
        v2 = (void *)v1 + 8;
    }
    v1->f0x8_64 = (uint64_t)a2;
    return;
}
