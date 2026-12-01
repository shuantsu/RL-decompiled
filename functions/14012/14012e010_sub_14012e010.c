/* sub_14012e010 @ 0x14012e010
 * 148 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012e024 sub_1400d89d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012e010(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012e010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e010_1) == 152, "");

struct s_14012e010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012e010_0) == 152, "");

// 0x14012e010 sub_14012e010 (148 bytes)
// likely: that there is no result (heuristic)
void sub_14012e010(struct s_14012e010_0 *a1, struct s_14012e010_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint128_t v4;
    uint64_t v6, v7;

    sub_1400d89d0((void *)a1 + 32, (void *)a2 + 32);
    if ((void *)a2 == a1) {
        return;
    }
    v1 = (void *)a1->f0x70_64;
    a1->f0x70_64 = a2->f0x70_64;
    a2->f0x70_64 = (uint64_t)v1;
    v2 = (void *)a1->f0x70_64;
    if (v2 != NULL) {
        *(ptr_u *)v2 = (void *)a1 + 112;
    }
    if (v1 != NULL) {
        *(ptr_u *)v1 = (void *)a2 + 112;
    }
    v3 = (void *)a1 + 120;
    v4 = *(uint128_u *)v3;
    v5 = (void *)a2 + 120;
    *(uint128_u *)v3 = *(uint128_u *)v5;
    *(uint128_u *)v5 = v4;
    v6 = a1->f0x88_64;
    a1->f0x88_64 = a2->f0x88_64;
    a2->f0x88_64 = v6;
    v7 = a1->f0x90_64;
    a1->f0x90_64 = a2->f0x90_64;
    a2->f0x90_64 = v7;
    return;
}
