/* sub_141651790 @ 0x141651790
 * 261 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416517fb sub_141648210
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141651790(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141651790_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141651790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141651790_0) == 32, "");

struct s_141651790_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141651790_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141651790_32) == 32, "");

// 0x141651790 sub_141651790 (261 bytes)
// likely: that there is no result (heuristic)
void sub_141651790(struct s_141651790_0 *a1, uint16_t a2)
{
    uint64_t v1, v8, v9;
    uint16_t v2, v6;
    struct s_141651790_32 *v3, *v4, *v7;
    void *v5;

    v1 = a2;
    v2 = a1->f0x0_16;
    v3 = (struct s_141651790_32 *)a1->f0x18_64;
    if ((uint32_t)(v2 + v1) > v3->f0x2_16) {
        v4 = (struct s_141651790_32 *)sub_141648210(a1, a2);
        v4->f0x10_64 = 0;
        v4->f0x18_64 = a1->f0x18_64;
        *(ptr_u *)(a1->f0x18_64 + 16) = v4;
        *(uint16_u *)(a1->f0x18_64 + 4) = a1->f0x0_16;
        *(uint64_u *)(a1->f0x18_64 + 8) = a1->f0x8_64;
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x0_16 = a2;
        v5 = (void *)v4 + 32;
        v6 = 0;
    } else {
        v6 = v2 - (uint16_t)((a1->f0x8_64 - (uint64_t)v3 - 32) >> 5);
        a1->f0x0_16 = v2 + a2;
        v5 = (void *)v3 + (((uint64_t)v2 + 1) << 5);
    }
    v7 = (struct s_141651790_32 *)a1->f0x18_64;
    a1->f0x8_64 = (uint64_t)v5;
    *(uint16_u *)((void *)v7 + (((((uint64_t)v7->f0x2_16 + 1) << 4) + v7->f0x0_16) << 1)) = v6;
    v7->f0x0_16 = v7->f0x0_16 + 1;
    if (a2 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = a1->f0x8_64 + v8;
        if (v9 != 0) {
            *(uint32_u *)v9 = 0;
            *(uint64_u *)(v9 + 8) = 0;
        }
        v8 = v8 + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
