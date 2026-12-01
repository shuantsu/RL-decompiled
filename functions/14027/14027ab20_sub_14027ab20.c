/* sub_14027ab20 @ 0x14027ab20
 * 338 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027ac36 sub_14027d220
 *   0x14027ac4c sub_140279f80
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14027ab20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14027ab20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14027ab20_32 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ab20_0) == 28, "");

struct s_14027ab20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027ab20_32 * */
    uint64_t f0x28_64; /* struct s_14027ab20_35 * */
    uint64_t f0x30_64; /* struct s_14027ab20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ab20_32) == 56, "");

struct s_14027ab20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027ab20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ab20_33) == 40, "");

struct s_14027ab20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027ab20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ab20_34) == 40, "");

struct s_14027ab20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027ab20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ab20_35) == 40, "");

// 0x14027ab20 sub_14027ab20 (338 bytes)
// likely: that there is no result (heuristic)
void sub_14027ab20(struct s_14027ab20_0 *a1, int32_t a2)
{
    int32_t v1;
    struct s_14027ab20_32 *v2, *v4, *v6, *v13;
    uint32_t v3;
    struct s_14027ab20_33 *v5;
    uint64_t v7;
    struct s_14027ab20_34 *v8;
    uint128_t v9, v11;
    void *v10, *v12;

    if (a2 > -1) {
        v1 = a2;
    } else {
        v1 = a1->f0x14_32;
    }
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (v1 < 1) {
        return;
    }
    do {
        v2 = (struct s_14027ab20_32 *)a1->f0x0_64;
        v3 = 0;
        while (v2->f0x30_64 != 0) {
            v4 = (struct s_14027ab20_32 *)v2->f0x20_64;
            if ((uint64_t)v4 <= (uint64_t)v2) {
                v4 = v2;
            } else {
                v5 = (struct s_14027ab20_33 *)v4->f0x30_64;
                v6 = (struct s_14027ab20_32 *)v4->f0x20_64;
                v7 = (void *)v5 != v2 ? (uint64_t)48 : 40;
                v8 = *(ptr_u *)((void *)v4 + v7);
                if (v6 == NULL) {
                    a1->f0x0_64 = (uint64_t)v2;
                } else {
                    *(ptr_u *)((void *)v6 + (v6->f0x30_64 == (uint64_t)v4 ? (uint64_t)48 : 40)) = v2;
                }
                v8->f0x20_64 = (uint64_t)v2;
                v4->f0x20_64 = (uint64_t)v2;
                v2->f0x20_64 = (uint64_t)v6;
                v4->f0x28_64 = v2->f0x28_64;
                v4->f0x30_64 = v2->f0x30_64;
                *(ptr_u *)(v2->f0x28_64 + 32) = v4;
                *(ptr_u *)(v2->f0x30_64 + 32) = v4;
                *(ptr_u *)((void *)v2 + ((void *)v5 == v2 ? (uint64_t)48 : 40)) = v4;
                *(ptr_u *)((void *)v2 + v7) = v8;
                v9 = *(uint128_u *)v4;
                v10 = (void *)v4 + 16;
                v11 = *(uint128_u *)v10;
                *(uint128_u *)v4 = *(uint128_u *)v2;
                v12 = (void *)v2 + 16;
                *(uint128_u *)v10 = *(uint128_u *)v12;
                *(uint128_u *)v2 = v9;
                *(uint128_u *)v12 = v11;
            }
            v2 = *(ptr_u *)((void *)v4 + ((uint64_t)((uint32_t)((uint64_t)a1->f0x18_32 >> ((uint8_t)v3 & 0x3f)) & 1) << 3) + 40);
            v3 = (v3 + 1) & 0x1f;
        }
        v13 = (struct s_14027ab20_32 *)sub_14027d220(a1, v2);
        if (v13 != NULL) {
            v13 = (struct s_14027ab20_32 *)a1->f0x0_64;
        }
        sub_140279f80(a1, v13, v2);
        a1->f0x18_32 = a1->f0x18_32 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
