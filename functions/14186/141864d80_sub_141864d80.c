/* sub_141864d80 @ 0x141864d80
 * 197 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141864d80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_32 */

struct s_141864d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864d80_32) == 28, "");

struct s_141864d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864d80_33) == 28, "");

struct s_141864d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864d80_34) == 28, "");

// 0x141864d80 sub_141864d80 (197 bytes)
// likely: the result (heuristic)
uint64_t sub_141864d80(void *a1, struct class_142080c40 *a2)
{
    uint64_t v1, v7, v9, v10, v15;
    uint32_t v2, v11, v12;
    void *v3, *v4, *v5, *v6, *v14, *v16;
    int64_t v8, v13;
    struct s_141864d80_33 *v17;
    struct s_141864d80_34 *v18;

    v1 = (int32_t)a2->f0x20_32;
    v2 = a2->f0x18_32;
    v3 = a1 + v1 * 24;
    v4 = v3 + 40;
    v5 = *(ptr_u *)v4;
    v6 = v3 + 32;
    v7 = *(uint64_u *)v6;
    if (v2 != (uint32_t)(((uint64_t)v5 - v7) >> 3) - 1) {
        *(uint64_u *)(v7 + ((uint64_t)v2 << 3)) = *(uint64_u *)(v5 - 8);
    }
    *(uint64_u *)v4 = *(uint64_u *)v4 - 8;
    a2->f0x18_32 = 0xffffffff;
    v8 = *(uint64_u *)v4 - *(uint64_u *)v6;
    if (v2 >= (uint32_t)((uint64_t)v8 >> 3)) {
        v9 = v8 >> 3;
    } else {
        v9 = *(uint64_u *)v6;
        *(uint32_u *)(*(uint64_u *)(v9 + ((uint64_t)v2 << 3)) + 24) = v2;
    }
    v10 = (uint64_t)a1 + (v1 << 2) + 200;
    v11 = *(uint32_u *)v10;
    if (v2 < v11) {
        v12 = v11 - 1;
        *(uint32_u *)v10 = v12;
        v13 = *(uint64_u *)v4 - *(uint64_u *)v6;
        if (v12 >= (uint32_t)((uint64_t)v13 >> 3)) {
            v9 = v13 >> 3;
        } else {
            v14 = *(ptr_u *)v6;
            v15 = (uint64_t)v12 << 3;
            v16 = v14 + ((uint64_t)v2 << 3);
            v17 = *(ptr_u *)v16;
            v18 = *(ptr_u *)(v14 + v15);
            *(ptr_u *)v16 = v18;
            v9 = *(uint64_u *)v6;
            *(ptr_u *)(v15 + v9) = v17;
            v17->f0x18_32 = v12;
            v18->f0x18_32 = v2;
        }
    }
    return v9;
}
