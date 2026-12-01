/* sub_1416645f0 @ 0x1416645f0
 * 165 bytes, 14 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416645f0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416645f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416645f0_32 * */
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416645f0_0) == 152, "");

struct s_1416645f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416645f0_32) == 48, "");

struct s_1416645f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416645f0_33) == 36, "");

struct s_1416645f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416645f0_34) == 28, "");

// 0x1416645f0 sub_1416645f0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1416645f0(struct s_1416645f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v10;
    struct s_1416645f0_32 *v2, *v3, *v9, *v12;
    void *v4, *v5, *v8;
    uint32_t v6, v7;
    struct s_1416645f0_33 *v11;

    v1 = ((uint64_t)a2 << 5) + a1->f0x90_64;
    v2 = (struct s_1416645f0_32 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v2->f0x20_32;
    if ((uint64_t)v2 == 0xffffffffffffffe0) {
        v3 = (struct s_1416645f0_32 *)a1->f0x48_64;
        v3->f0x0_32 = v3->f0x0_32 & 0xfffffeff;
        return;
    }
    v2->f0x20_32 = *(uint32_u *)v1;
    v4 = (void *)(v1 + 8);
    v2->f0x28_64 = *(uint64_u *)v4;
    v5 = (void *)(v1 + 16);
    *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)v5;
    v6 = *(uint32_u *)v1;
    v7 = v6 & 0x1f;
    if (v7 < 10) {
        v3 = (struct s_1416645f0_32 *)a1->f0x48_64;
        v3->f0x0_32 = v3->f0x0_32 & 0xfffffeff;
        return;
    }
    if (((uint8_t)(v6 >> 9) & 1) != 0) {
        v8 = *(ptr_u *)v4;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        v9 = (struct s_1416645f0_32 *)a1->f0x48_64;
        v9->f0x0_32 = v9->f0x0_32 & 0xfffffeff;
        return;
    }
    if (v7 == 10) {
        v10 = *(uint64_u *)v5 + 24;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    } else {
        if (v7 < 11) {
            v3 = (struct s_1416645f0_32 *)a1->f0x48_64;
            v3->f0x0_32 = v3->f0x0_32 & 0xfffffeff;
            return;
        }
        if (v7 < 16) {
            v11 = *(ptr_u *)v5;
        } else {
            if (v7 > 17) {
                v3 = (struct s_1416645f0_32 *)a1->f0x48_64;
                v3->f0x0_32 = v3->f0x0_32 & 0xfffffeff;
                return;
            }
            v11 = *(ptr_u *)(v1 + 24);
        }
        if (v11 != NULL) {
            v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            v12 = (struct s_1416645f0_32 *)a1->f0x48_64;
            v12->f0x0_32 = v12->f0x0_32 & 0xfffffeff;
            return;
        }
    }
    v3 = (struct s_1416645f0_32 *)a1->f0x48_64;
    v3->f0x0_32 = v3->f0x0_32 & 0xfffffeff;
    return;
}
