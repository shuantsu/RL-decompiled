/* sub_141419f90 @ 0x141419f90
 * 224 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a011 sub_1413c5b40
 *   0x14141a033 sub_1413c5b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141419f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141419f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419f90_1) == 12, "");

struct s_141419f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419f90_0) == 145, "");

struct s_141419f90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419f90_2) == 145, "");

// 0x141419f90 sub_141419f90 (224 bytes)
// likely: that there is no result (heuristic)
void sub_141419f90(struct s_141419f90_0 *a1, struct s_141419f90_1 *a2, struct s_141419f90_2 *a3)
{
    uint64_t v1, v2;

    if (a3 != NULL) {
        a1->f0x40_64 = a3->f0x40_64;
        a1->f0x48_64 = a3->f0x48_64;
        a1->f0x90_8 = a3->f0x90_8;
        *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a3 + 80);
        *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a3 + 96);
        *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a3 + 112);
        *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a3 + 128);
    }
    if (a2 == NULL) {
        return;
    }
    if (((uint8_t)(a2->f0xa_16 >> 11) & 1) == 0) {
        v1 = 0;
    } else {
        v1 = sub_1413c5b40((void *)a2 + 64, 5);
    }
    if (((uint8_t)(a2->f0xa_16 >> 12) & 1) == 0) {
        v2 = 0;
    } else {
        v2 = sub_1413c5b40((void *)a2 + 64, 6);
    }
    if (v1 != 0) {
        a1->f0x40_64 = v1;
        a1->f0x90_8 = 1;
    }
    if (v2 != 0) {
        a1->f0x48_64 = v2;
        a1->f0x90_8 = 1;
    }
    return;
}
