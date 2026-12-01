/* sub_14162f390 @ 0x14162f390
 * 155 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162f3ae sub_14162f430
 *   0x14162f3e2 (indirect)
 *   0x14162f3fe sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14162f390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162f390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14162f390_32 * */
    uint8_t _pad_0x50[96];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162f390_0) == 177, "");

struct s_14162f390_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162f390_1) == 32, "");

struct s_14162f390_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162f390_32) == 16, "");

// 0x14162f390 sub_14162f390 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14162f390(struct s_14162f390_0 *a1, struct s_14162f390_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    struct s_14162f390_32 *v5;

    if (a1->f0xb0_8 != 0) {
        return;
    }
    sub_14162f430(a1, 1) /* likely */;
    if (a1->f0xb0_8 != 0) {
        return;
    }
    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            v2 = (void *)a2->f0x8_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            a2->f0x0_32 = a2->f0x0_32 & 0xfffffde0;
            a2->f0x8_64 = 0;
            a2->f0x10_64 = 0;
            a2->f0x18_64 = 0;
        }
    }
    v5 = (struct s_14162f390_32 *)a1->f0x48_64;
    a2->f0x0_32 = v5->f0x0_32;
    a2->f0x8_64 = v5->f0x8_64;
    *(uint128_u *)&a2->f0x10_64 = *(uint128_u *)((void *)v5 + 16);
    a1->f0x48_64 = a1->f0x48_64 - 32;
    return;
}
