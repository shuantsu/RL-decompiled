/* sub_141466310 @ 0x141466310
 * 124 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141466310(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141466310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141466310_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466310_0) == 16, "");

struct s_141466310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141466310_32 * */
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64; /* struct s_141466310_33 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141466310_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466310_32) == 64, "");

struct s_141466310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466310_33) == 49, "");

struct s_141466310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466310_34) == 82, "");

// 0x141466310 sub_141466310 (124 bytes)
// likely: that there is no result (heuristic)
void sub_141466310(struct s_141466310_0 *a1, uint32_t a2)
{
    struct s_141466310_32 *v1, *v3;
    struct s_141466310_33 *v2;
    void *v4;

    v1 = (struct s_141466310_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_141466310_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v2->f0x30_8 = 1;
        }
        if (v1->f0x8_64 == 0) {
            v3 = v1;
        } else {
            v3 = v1;
            v4 = (void *)v1 + 8;
            while (v3->f0x10_16 <= *(uint16_u *)(v3->f0x38_64 + 80) - a2) {
                v3 = *(ptr_u *)v4;
                if (v3->f0x8_64 == 0) break;
                v4 = (void *)v3 + 8;
            }
        }
        v3->f0x8_64 = 0;
        v3->f0x10_16 = 0;
        if ((uint64_t)v1 == a1->f0x8_64) break;
        v1 = (struct s_141466310_32 *)v1->f0x0_64;
    }
    return;
}
