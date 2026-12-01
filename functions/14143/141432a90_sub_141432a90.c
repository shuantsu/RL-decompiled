/* sub_141432a90 @ 0x141432a90
 * 239 bytes, 20 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141432a90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141432a90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432a90_1) == 8, "");

struct s_141432a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432a90_0) == 160, "");

struct s_141432a90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64; /* struct s_141432a90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432a90_32) == 16, "");

struct s_141432a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432a90_33) == 8, "");

// 0x141432a90 sub_141432a90 (239 bytes)
// likely: the result (heuristic)
int32_t sub_141432a90(struct s_141432a90_0 *a1, struct s_141432a90_1 *a2)
{
    int64_t v1, v8;
    uint32_t v2;
    uint64_t v3, v6, v9, v10, v13;
    float v4, v5, v11, v15, v16;
    void *v7;
    bool v12;
    struct s_141432a90_32 *v14;

    v1 = a1->f0x68_64;
    v2 = a2->f0x0_32 - 1 + (a2->f0x4_32 & 0xfffffff);
    v3 = ((uint64_t)(v2 & 0xf) << 4) + *(uint64_u *)(a1->f0x98_64 + ((uint64_t)v2 >> 4 << 3));
    v4 = *(float_u *)v3;
    v5 = *(float_u *)(v3 + 4);
    if (v1 < 1) {
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x70_64;
        v6 = 0;
        do {
            v8 = v1 >> 1;
            v9 = v8 + v6;
            v10 = (v9 << 4) + (uint64_t)v7;
            v11 = *(float_u *)v10;
            if (f32_unordered(v11, v4) || f32_lessgreater(v11, v4)) {
                v12 = !(v4 > v11);
            } else {
                v12 = !(v5 > *(float_u *)(v10 + 4));
            }
            if (v12) {
                v1 = v8;
            } else {
                v1 = v1 + (-1 - v8);
                v6 = v9 + 1;
            }
        } while (v1 > 0);
    }
    v13 = a1->f0x68_64;
    if (v6 >= v13) {
        return 0xffffffff;
    }
    v14 = (struct s_141432a90_32 *)((v6 << 4) + a1->f0x70_64);
    do {
        v15 = v14->f0x0_f32;
        if (f32_unordered(v15, v4) || f32_lessgreater(v15, v4)) break;
        v16 = v14->f0x4_f32;
        if (f32_unordered(v16, v5) || f32_lessgreater(v16, v5)) break;
        if ((*(uint32_u *)(v14->f0x8_64 + 4) & 0x40000000) == 0) {
            return v6;
        }
        v6 = v6 + 1;
        v14 = (void *)v14 + 16;
    } while (v6 < v13);
    return 0xffffffff;
}
