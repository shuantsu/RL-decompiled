/* sub_1409a4680 @ 0x1409a4680
 * 209 bytes, 14 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a46fa sub_140973e30
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409a4680(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a4680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1409a4680_32 * */
    uint64_t f0x2f8_64; /* struct s_1409a4680_34 * */
    uint8_t _pad_0x300[488];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4680_0) == 1260, "");

struct s_1409a4680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4680_32) == 116, "");

struct s_1409a4680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4680_33) == 205, "");

struct s_1409a4680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4680_34) == 120, "");

struct s_1409a4680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4680_35) == 180, "");

// 0x1409a4680 sub_1409a4680 (209 bytes)
// likely: that there is no result (heuristic)
void sub_1409a4680(struct s_1409a4680_0 *a1)
{
    struct s_1409a4680_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1409a4680_33 *v4;
    struct s_1409a4680_35 *v5;
    int32_t v6;

    if ((a1->f0x4e8_32 & 0x8000000) != 0) {
        return;
    }
    v1 = (struct s_1409a4680_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2f8_64 == 0) {
        return;
    }
    if ((int32_t)v1->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v1->f0x68_64);
        v5 = *(ptr_u *)(v2 + *(uint64_u *)(a1->f0x2f8_64 + 112));
        if ((uint32_t)sub_140973e30(v5) != 0 && ((v4->f0xcc_8 & 0x20) != 0 || (v5->f0xb0_32 & 0x800) != 0)) {
            a1->f0x4e8_32 = a1->f0x4e8_32 | 0x8000000;
            return;
        }
        v1 = (struct s_1409a4680_32 *)a1->f0x2f0_64;
        v6 = v3 + 1;
        if (v6 >= (int32_t)v1->f0x70_32) break;
        v2 = v2 + 8;
        v3 = v6;
    }
    return;
}
