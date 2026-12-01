/* sub_14109a530 @ 0x14109a530
 * 466 bytes, 25 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109a5a0 sub_14109ae20
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_14109a530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109a530_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14109a530_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a530_1) == 48, "");

struct s_14109a530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a530_0) == 280, "");

// 0x14109a530 sub_14109a530 (466 bytes)
// likely: the result (heuristic)
int32_t sub_14109a530(struct s_14109a530_0 *a1, struct s_14109a530_1 *a2)
{
    double v1, v2, v7, v8, v9, v10, v11, v12, v14, v15;
    uint32_t v3, v4, v5;
    uint64_t v6;
    int32_t v13, v16;
    void *v17;

    v1 = a2->f0x28_f64;
    v2 = v1 + a2->f0x20_f64 - a2->f0x18_f64;
    if ((!(v1 > 0.0) || !(v2 > 0.0)) && a2->f0x8_32 == 0) {
        return 1;
    }
    v3 = a1->f0x110_32;
    v4 = a1->f0x114_32;
    if (v3 >= v4) {
        if ((uint8_t)sub_14109ae20((void *)a1 + 264, v4 == 0 ? 1 : (v4 >> 1) + v4) == 0) {
            return 2;
        }
    }
    if (v3 >= a1->f0x114_32) {
        return 2;
    }
    v5 = a1->f0x110_32;
    a1->f0x110_32 = v5 + 1;
    v6 = (uint64_t)v5 * 28 + a1->f0x108_64;
    if (v6 == 0) {
        return 2;
    }
    *(uint32_u *)v6 = a2->f0x0_32;
    *(uint32_u *)(v6 + 4) = a2->f0x4_32;
    *(uint32_u *)(v6 + 8) = a2->f0x8_32;
    v7 = (a2->f0x18_f64 + a2->f0x10_f64) * (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * 0.001;
    if (!(v7 > 0.0)) {
        v8 = -0.5;
    } else {
        v8 = 0.5;
    }
    *(uint32_u *)(v6 + 12) = f64_to_i32_trunc(v8 + v7);
    v9 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * v2 * 0.001;
    if (!(v9 > 0.0)) {
        v10 = -0.5;
    } else {
        v10 = 0.5;
    }
    *(uint32_u *)(v6 + 16) = f64_to_i32_trunc(v10 + v9);
    v11 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * a2->f0x28_f64 * 0.001;
    if (!(v11 > 0.0)) {
        v12 = -0.5;
    } else {
        v12 = 0.5;
    }
    v13 = f64_to_i32_trunc(v12 + v11);
    *(uint32_u *)(v6 + 20) = v13;
    v14 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * a2->f0x18_f64 * 0.001;
    if (v14 > 0.0) {
        v15 = 0.5;
    } else {
        v15 = -0.5;
    }
    if (v13 == 0) {
        *(uint32_u *)(v6 + 24) = 0;
    } else {
        v16 = (int32_t)f64_to_i32_trunc(v15 + v14) % v13;
        v17 = (void *)(v6 + 24);
        *(uint32_u *)v17 = v16;
        if (v16 <= -1) {
            *(uint32_u *)v17 = v13 + v16;
        }
    }
    return 1;
}
