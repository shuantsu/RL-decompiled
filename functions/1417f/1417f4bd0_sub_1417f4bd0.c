/* sub_1417f4bd0 @ 0x1417f4bd0
 * 382 bytes, 6 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f4c06 sub_14177ad10
 *   0x1417f4c17 sub_14177ad10
 *   0x1417f4c2c sub_14177ace0
 *   0x1417f4c6d sub_141771df0
 *   0x1417f4ce5 sub_14177ace0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417f4bd0(i64 a0@rcx, v128 a1@xmm1, i8 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f4bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4bd0_32) == 12, "");

struct s_1417f4bd0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4bd0_33) == 12, "");

// 0x1417f4bd0 sub_1417f4bd0 (382 bytes)
// likely: that there is no result (heuristic)
void sub_1417f4bd0(struct s_141771df0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1417f4bd0_32 *v1;
    uint32_t v2;
    void *v3, *v11, *v12;
    uint64_t v4;
    float v5, v6, v7, v8, v9;
    struct s_1417f4bd0_33 *v10;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[12];
    uint8_t local_4c[20];

    v1 = (struct s_1417f4bd0_32 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(a1, &local_78, (void *)a1 + 12), local_58, (void *)a1 + 24), local_4c, 0.33333334f);
    v2 = v1->f0x8_32;
    local_68 = v1->f0x0_64;
    local_60 = v2;
    v3 = (void *)a1 + 8;
    v4 = 3;
    do {
        sub_141771df0(a1, &local_78, &local_68);
        if (a3 == 0) goto continue_1417f4ce5;
        v5 = as_f32(local_74);
        v6 = as_f32(local_78);
        v7 = as_f32(local_70);
        v8 = v5 * v5 + v6 * v6 + v7 * v7;
        if (f32_lessgreater(v8, 0.0f)) {
            v9 = 1.0f / f32_sqrt(v8);
            local_78 = as_u32(v6 * v9);
            local_74 = as_u32(v5 * v9);
            local_70 = as_u32(v7 * v9);
        }
    continue_1417f4ce5:
        v10 = (struct s_1417f4bd0_33 *)sub_14177ace0(&local_78, local_4c, a2);
        v11 = v3 - 8;
        *(float_u *)v11 = *(float_u *)v11 + v10->f0x0_f32;
        v12 = v3 - 4;
        *(float_u *)v12 = v10->f0x4_f32 + *(float_u *)v12;
        *(float_u *)v3 = v10->f0x8_f32 + *(float_u *)v3;
        a1 = (void *)a1 + 12;
        v3 = v3 + 12;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
