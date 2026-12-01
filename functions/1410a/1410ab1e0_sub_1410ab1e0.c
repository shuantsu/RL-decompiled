/* sub_1410ab1e0 @ 0x1410ab1e0
 * 276 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab278 sub_1410a59b0
 *   0x1410ab281 sub_1410ab520
 *   0x1410ab2a7 sub_1410ab110
 *   0x1410ab2d6 sub_1410acf50
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ab1e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ab1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1410ab1e0_33 * */
    uint8_t _pad_0x68[128];
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* struct s_1410ab1e0_32 * */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* struct s_1410ab1e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab1e0_0) == 264, "");

struct s_1410ab1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410ab1e0_32 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab1e0_32) == 24, "");

struct s_1410ab1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab1e0_33) == 1072, "");

struct s_1410ab1e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410ab1e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab1e0_34) == 8, "");

// 0x1410ab1e0 sub_1410ab1e0 (276 bytes)
// likely: that there is no result (heuristic)
void sub_1410ab1e0(struct s_1410ab1e0_0 *a1)
{
    struct s_1410ab1e0_32 *v1, *v3;
    void *v2;
    uint32_t v4;
    uint64_t v5, v7;
    struct s_1410ab1e0_34 *v6, *v8;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1410ab1e0_32 *)a1->f0xf0_64;
    shadow_0 = 1;
    if (v1 == NULL) {
        v2 = (void *)a1 + 256;
    } else {
        do {
            v3 = (struct s_1410ab1e0_32 *)v1->f0x0_64;
            if ((uint64_t)v1 != a1->f0xf0_64) {
                *(ptr_u *)0 = v3;
            } else {
                a1->f0xf0_64 = (uint64_t)v3;
            }
            if ((uint64_t)v1 == a1->f0xe8_64) {
                a1->f0xe8_64 = 0;
            }
            v4 = v1->f0x14_32;
            if (((uint8_t)v4 & 7) != 0) {
                sub_1410a59b0(a1, v1, 0);
                sub_1410ab520(a1->f0x60_64);
                v2 = (void *)a1 + 256;
            } else {
                v1->f0x14_32 = (v4 & 0xfffffffa) | 2;
                v5 = a1->f0x100_64;
                if (v5 != 0) {
                    v1->f0x0_64 = v5;
                    a1->f0x100_64 = (uint64_t)v1;
                    v2 = (void *)a1 + 256;
                } else {
                    a1->f0x100_64 = (uint64_t)v1;
                    v1->f0x0_64 = 0;
                    v2 = (void *)a1 + 256;
                }
            }
            v1 = v3;
        } while (v1 != NULL);
    }
    sub_1410ab110(a1);
    v6 = *(ptr_u *)v2;
    v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    while (v6 != NULL) {
        v8 = (struct s_1410ab1e0_34 *)v6->f0x0_64;
        sub_1410acf50(v6, *(uint64_u *)(a1->f0x60_64 + 1064), v7, &shadow_0);
        v6 = v8;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(shadow_0 == 0);
    }
    return;
}
