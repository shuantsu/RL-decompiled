/* sub_1411125a0 @ 0x1411125a0
 * 146 bytes, 11 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411125a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411125a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411125a0_1) == 68, "");

struct s_1411125a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[120];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411125a0_0) == 380, "");

struct s_1411125a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411125a0_2) == 256, "");

struct s_1411125a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411125a0_32) == 40, "");

struct s_1411125a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411125a0_33) == 32, "");

struct s_1411125a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411125a0_34) == 40, "");

// 0x1411125a0 sub_1411125a0 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1411125a0(struct s_1411125a0_0 *a1, struct s_1411125a0_1 *a2, struct s_1411125a0_2 *a3)
{
    uint32_t v1, v3, v5, v7;
    struct s_1411125a0_32 *v2;
    struct s_1411125a0_33 *v4;
    struct s_1411125a0_34 *v6;

    *(uint128_u *)((void *)a1 + 312) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 328) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 344) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)((void *)a2 + 48);
    a1->f0x178_32 = a2->f0x40_32;
    v1 = a3->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)a3 + v1;
    } else {
        v2 = NULL;
    }
    v3 = v2->f0x24_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)a3 + v3;
    }
    a1->f0xf8_32 = v4->f0x1c_32;
    v5 = a3->f0xfc_32;
    if (v5 != 0) {
        v6 = (void *)a3 + v5;
    } else {
        v6 = NULL;
    }
    v7 = v6->f0x24_32;
    if (v7 != 0) {
        a1->f0xfc_32 = *(uint32_u *)((void *)a3 + v7 + 32);
        return;
    }
    a1->f0xfc_32 = *(uint32_u *)32;
    return;
}
