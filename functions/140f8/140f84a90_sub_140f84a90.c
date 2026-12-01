/* sub_140f84a90 @ 0x140f84a90
 * 461 bytes, 15 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f84a9f _Query_perf_counter
 *   0x140f84ab3 sub_14038f780
 *   0x140f84ad6 sub_14038f5c0
 *   0x140f84ae3 sub_140f80370
 *   0x140f84aed sub_140f80370
 *   0x140f84b03 sub_140f802d0
 *   0x140f84b29 sub_14038f5c0
 *   0x140f84b36 sub_140f80370
 *   0x140f84b40 sub_140f80370
 *   0x140f84b56 sub_140f802d0
 *   0x140f84b5e sub_14038f780
 *   0x140f84b89 _Query_perf_counter
 *   0x140f84b9c sub_140f82f70
 *   0x140f84baa _Query_perf_counter
 *   0x140f84bb2 _Query_perf_counter
 *   0x140f84bc8 sub_140f82c60
 *   0x140f84bdc _Query_perf_counter
 *   0x140f84be7 sub_14038f780
 *   0x140f84bec _Query_perf_counter
 *   0x140f84bf4 sub_140f80360
 *   0x140f84c03 sub_140f80360
 *   0x140f84c11 sub_140f91220
 *   0x140f84c19 sub_140f80360
 *   0x140f84c27 sub_140f91220
 *   0x140f84c2f sub_140f80360
 *   0x140f84c3d sub_140f91220
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f15ee0 "rcBuildDistanceField: Out of memory 'dist0' (%d)."
 *   0x141f15f18 "rcBuildDistanceField: Out of memory 'dist1' (%d)."
 * interface:
 *   signature: i8@rax sub_140f84a90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f82f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f84a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[50];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84a90_0) == 80, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f84a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84a90_32) == 44, "");

struct s_140f84a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84a90_33) == 48, "");

struct s_140f84a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f84a90_34) == 52, "");

// 0x140f84a90 sub_140f84a90 (461 bytes)
// likely: the result (heuristic)
int8_t sub_140f84a90(struct s_140f84a90_0 *a1)
{
    uint64_t v1, v2, v5, v8, v9, v10, v11, v12;
    void *v3, *v6;
    struct s_140f802d0_0 *v4;
    struct s_140f802d0_0 *v7;
    struct s_140f84a90_32 *v13;
    int64_t v14, v16, v18;
    struct s_140f84a90_33 *v15;
    struct s_140f84a90_34 *v17;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = _Query_perf_counter();
    if (a1->f0x48_64 != 0) {
        sub_14038f780();
        a1->f0x48_64 = 0;
    }
    v2 = (int32_t)a1->f0x8_32;
    v3 = (void *)sub_14038f5c0(mulhi_u64(v2, 2) != 0 ? 0xffffffffffffffff : v2 << 1) /* likely */;
    if (v3 == NULL) {
        if (sub_140f80370() != 0) {
            v4 = (struct s_140f802d0_0 *)sub_140f80370();
            sub_140f802d0(v4, 3, "rcBuildDistanceField: Out of memory 'dist0' (%d).", a1->f0x8_32) /* likely */;
        }
        return 0;
    }
    v5 = (int32_t)a1->f0x8_32;
    v6 = (void *)sub_14038f5c0(mulhi_u64(v5, 2) != 0 ? 0xffffffffffffffff : v5 << 1) /* likely */;
    if (v6 == NULL) {
        if (sub_140f80370() != 0) {
            v7 = (struct s_140f802d0_0 *)sub_140f80370();
            sub_140f802d0(v7, (uint8_t)((uint64_t)v6 + 3), "rcBuildDistanceField: Out of memory 'dist1' (%d).", a1->f0x8_32) /* likely */;
        }
        sub_14038f780();
        return 0;
    }
    shadow_0 = 0;
    v8 = _Query_perf_counter();
    sub_140f82f70(a1, v3, &shadow_0);
    a1->f0x14_16 = shadow_0;
    v9 = _Query_perf_counter();
    v10 = _Query_perf_counter();
    if (sub_140f82c60(a1, 1, v3, v6) != (uint64_t)v3) {
        v3 = v6;
    }
    a1->f0x48_64 = (uint64_t)v3;
    v11 = _Query_perf_counter();
    sub_14038f780();
    v12 = _Query_perf_counter();
    if (sub_140f80360() != 0) {
        v13 = (struct s_140f84a90_32 *)sub_140f80360();
        v14 = sub_140f91220(v1, v12);
        v13->f0x28_32 = v13->f0x28_32 + (uint32_t)v14;
        v15 = (struct s_140f84a90_33 *)sub_140f80360();
        v16 = sub_140f91220(v8, v9);
        v15->f0x2c_32 = v15->f0x2c_32 + (uint32_t)v16;
        v17 = (struct s_140f84a90_34 *)sub_140f80360();
        v18 = sub_140f91220(v10, v11);
        v17->f0x30_32 = v17->f0x30_32 + (uint32_t)v18;
    }
    return 1;
}
