/* sub_141366cb0 @ 0x141366cb0
 * 306 bytes, 16 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141366cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141366cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_141366cb0_32 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366cb0_0) == 80, "");

struct s_141366cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141366cb0_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366cb0_32) == 92, "");

struct s_141366cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141366cb0_33 * */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366cb0_33) == 80, "");

struct s_141366cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366cb0_34) == 76, "");

struct s_141366cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366cb0_35) == 76, "");

struct s_141366cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366cb0_36) == 76, "");

// 0x141366cb0 sub_141366cb0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_141366cb0(struct s_141366cb0_0 *a1, void *a2, void *a3)
{
    struct s_141366cb0_32 *v1;
    uint32_t v2, v4, v5, v7, v13, v18, v19;
    struct s_141366cb0_33 *v3;
    uint64_t v6, v8, v9, v10, v11, v14, v15;
    void *v12;
    struct s_141366cb0_34 *v16;
    struct s_141366cb0_35 *v17;
    struct s_141366cb0_36 *v20;

    v1 = (struct s_141366cb0_32 *)a1->f0x40_64;
    v2 = v1->f0x48_32;
    if (v1->f0x58_32 < v2) {
        v3 = (struct s_141366cb0_33 *)v1->f0x28_64;
        v4 = v2;
        while ((void *)v3 != &v1->f0x28_64) {
            v5 = v4 - v3->f0x48_32;
            v3->f0x4c_32 = v5;
            if (v5 < v1->f0x58_32) break;
            v3 = (struct s_141366cb0_33 *)v3->f0x0_64;
            v4 = v5;
        }
        v1->f0x58_32 = v1->f0x48_32;
    }
    if (a1->f0x28_32 == 2) {
        v6 = 1;
    } else {
        v6 = a1->f0x48_32;
    }
    if ((uint32_t)v6 < 2) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = *(ptr_u *)(a1->f0x40_64 + 64);
        v13 = ((uint32_t)(v6 - 2) >> 1) + 1;
        v14 = a1->f0x4c_32 + 1;
        v8 = 0;
        v10 = 0;
        v9 = 0;
        v11 = 0;
        v15 = v13;
        do {
            v16 = *(ptr_u *)(v12 + ((uint64_t)(uint32_t)(v14 - 1) << 4) + 8);
            v8 = (uint32_t)v8 + v16->f0x44_32;
            v10 = (uint32_t)v10 + v16->f0x48_32;
            v17 = *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v14 << 4) + 8);
            v9 = (uint32_t)v9 + v17->f0x44_32;
            v11 = (uint32_t)v11 + v17->f0x48_32;
            v14 = (uint32_t)v14 + 2;
            v15 = v15 - 1;
        } while (v15 != 0);
        v7 = v13 << 1;
    }
    if (v7 >= (uint32_t)v6) {
        v18 = 0;
        v19 = 0;
    } else {
        v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + ((uint64_t)(a1->f0x4c_32 + v7) << 4) + 8);
        v18 = v20->f0x44_32;
        v19 = v20->f0x48_32;
    }
    *(uint32_u *)a2 = (uint32_t)(v8 + v9) + v18;
    *(uint32_u *)a3 = (uint32_t)(v10 + v11) + v19;
    return;
}
