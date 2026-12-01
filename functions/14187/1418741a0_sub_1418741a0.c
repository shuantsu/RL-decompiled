/* sub_1418741a0 @ 0x1418741a0
 * 74 bytes, 6 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418741a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418741a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64; /* struct s_1418741a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741a0_0) == 112, "");

struct s_1418741a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741a0_32) == 208, "");

struct s_1418741a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418741a0_33) == 28, "");

// 0x1418741a0 sub_1418741a0 (74 bytes)
// likely: the result (heuristic)
int8_t sub_1418741a0(struct s_1418741a0_0 *a1)
{
    uint32_t v1;
    struct s_1418741a0_33 *v2;
    void *v3;

    v1 = a1->f0x50_32;
    if (((uint8_t)(v1 >> 5) & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1418741a0_33 *)a1->f0x68_64;
    if (v2 != NULL) {
        v3 = (void *)a1->f0x38_64;
        if (v2->f0x18_32 == *(uint32_u *)(*(uint64_u *)(v3 == NULL ? 384 : (uint64_t)v3 + 376) + 204)) {
            return 0;
        }
    }
    if ((v1 & 0x380) != 0) {
        return 1;
    }
    return 0;
}
