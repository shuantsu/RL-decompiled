/* sub_140643a40 @ 0x140643a40
 * 128 bytes, 11 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: void sub_140643a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140643a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643a40_1) == 12, "");

struct s_140643a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643a40_0) == 268, "");

struct s_140643a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643a40_32) == 620, "");

// 0x140643a40 sub_140643a40 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140643a40(struct s_140643a40_0 *a1, struct s_140643a40_1 *a2)
{
    uint64_t v1;
    int32_t v2, v4, v5;
    struct s_140643a40_32 *v3;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x0_64);
        if (v3 == NULL) goto continue_b9;
        v4 = v3->f0x268_32;
        if (v4 < 0 || v4 >= (int32_t)a1->f0x108_32 || (v3->f0x204_8 & 2) == 0 || (v3->f0x60_32 & 0x100) != 0) goto continue_b9;
        if ((int32_t)v3->f0x158_32 > *(int32_u *)&g_1422c207c) {
            *(uint64_u *)((int64_t)v4 * 160 + a1->f0x100_64 + 128) = *(uint64_u *)&g_1423d18b8;
        }
    continue_b9:
        v5 = v2 + 1;
        v1 = v1 + 16;
        v2 = v5;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
