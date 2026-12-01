/* sub_1410a9810 @ 0x1410a9810
 * 336 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a98de sub_1410a58f0
 *   0x1410a98e7 sub_1410ab520
 *   0x1410a990d sub_1410ab040
 *   0x1410a9946 sub_1410acf50
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a9810(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a9810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1410a9810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9810_1) == 16, "");

struct class_141f24298; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb8_32, f0xc8_32, f0x108_64 */

struct s_1410a9810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9810_32 * */
    uint64_t f0x8_64; /* struct s_1410a9810_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9810_32) == 24, "");

struct s_1410a9810_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9810_33) == 28, "");

struct s_1410a9810_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9810_34) == 1072, "");

struct s_1410a9810_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a9810_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9810_35) == 8, "");

// 0x1410a9810 sub_1410a9810 (336 bytes)
// likely: that there is no result (heuristic)
void sub_1410a9810(struct class_141f24298 *a1, struct s_1410a9810_1 *a2, uint8_t a3)
{
    struct s_1410a9810_32 *v1, *v3;
    void *v2;
    uint32_t v4, v5, v7, v10;
    struct s_1410a9810_33 *v6;
    uint64_t v8, v9, v11, v13;
    struct s_1410a9810_35 *v12, *v14;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_1410a9810_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 264;
    } else {
        do {
            v3 = (struct s_1410a9810_32 *)v1->f0x0_64;
            if ((uint64_t)v1 != a2->f0x8_64) {
                *(ptr_u *)0 = v3;
            } else {
                a2->f0x8_64 = (uint64_t)v3;
            }
            if ((uint64_t)v1 == a2->f0x0_64) {
                a2->f0x0_64 = 0;
            }
            v4 = v1->f0x14_32;
            if (((uint8_t)v4 & 7) != 0) {
                sub_1410a58f0(a1, v1, 0);
                sub_1410ab520(a1->f0x60_64);
                v2 = (void *)a1 + 264;
            } else {
                v5 = v1->f0x10_32;
                v1->f0x14_32 = (v4 & 0xfffffffa) | 2;
                v6 = (struct s_1410a9810_33 *)v1->f0x8_64;
                v7 = a1->f0xb8_32;
                v8 = v6->f0x0_64;
                v9 = v5 + v8;
                if (v9 >= v7 || v6->f0x18_32 + v8 <= v7) {
                    v10 = v6->f0x18_32 - v5;
                } else {
                    v10 = v7 - (uint32_t)v9;
                }
                a1->f0xc8_32 = a1->f0xc8_32 - v10;
                v1->f0x10_32 = *(uint32_u *)(v1->f0x8_64 + 24);
                v11 = a1->f0x108_64;
                if (v11 != 0) {
                    v1->f0x0_64 = v11;
                    a1->f0x108_64 = (uint64_t)v1;
                    v2 = (void *)a1 + 264;
                } else {
                    a1->f0x108_64 = (uint64_t)v1;
                    v1->f0x0_64 = 0;
                    v2 = (void *)a1 + 264;
                }
            }
            v1 = v3;
        } while (v1 != NULL);
    }
    sub_1410ab040(a1);
    v12 = *(ptr_u *)v2;
    v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    while (v12 != NULL) {
        v14 = (struct s_1410a9810_35 *)v12->f0x0_64;
        sub_1410acf50(v12, *(uint64_u *)(a1->f0x60_64 + 1064), v13, &shadow_2);
        v12 = v14;
        v13 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(shadow_2 == 0);
    }
    return;
}
