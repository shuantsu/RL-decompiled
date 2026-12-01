/* sub_1400efaa0 @ 0x1400efaa0
 * 525 bytes, 17 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400efcb0, unwind sub_1400efdb0, catch sub_1400efdd0
 * calls:
 *   0x1400efb63 sub_14038f5c0
 *   0x1400efb7b sub_14038f5c0
 *   0x1400efba9 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400efbc7 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400efbfa sub_1400efe20
 *   0x1400efc16 sub_1400efe20
 *   0x1400efc2b sub_1400ef6a0
 *   0x1400efc47 sub_1400ef250
 *   0x1400efc77 sub_1417096b8
 *   0x1400efca5 _invalid_parameter_noinfo_noreturn (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400efaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400ecb40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400efaa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3644 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400efaa0_0) == 24, "");

// 0x1400efaa0 sub_1400efaa0 (525 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400efaa0(struct s_1400efaa0_0 *a1, struct class_141fff7e0 *a2, struct s_14009f190_1 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v18;
    struct class_141fff7e0 *v9, *v14, *v16, *v17;
    struct class_141fff7e0 *v12;
    void *v13, *v15, *v19, *v20;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = ((int64_t)(a1->f0x8_64 - v1) >> 4) * 7905747460161236407 + 1;
    v3 = ((int64_t)(a1->f0x10_64 - v1) >> 4) * 7905747460161236407;
    v4 = v3 >> 1;
    if (v3 > 0x249249249249249 - v4) {
        v5 = v2;
    } else {
        v6 = v4 + v3;
        v5 = v6 < v2 ? v2 : v6;
    }
    v7 = v5 * 112;
    v8 = v5 > 0x249249249249249 ? 0xffffffffffffffff : v7;
    local_60 = (uint64_t)a1;
    local_80 = v5;
    if (v8 < 4096) {
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct class_141fff7e0 *)sub_14038f5c0(v8) /* likely */;
        }
    } else {
        v10 = sub_14038f5c0(v8 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v8 + 39) /* likely */;
        v9 = (struct class_141fff7e0 *)((v10 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)((void *)v9 - 8) = v10;
    }
    local_50 = (uint64_t)v9;
    v11 = (int64_t)((uint64_t)a2 - v1) >> 4 << 4;
    v12 = (void *)v9 + v11;
    v13 = (void *)v12 + 112;
    local_68 = (uint64_t)v13;
    class_141fff7e0__ctor_2(v12, a3);
    local_70 = (uint64_t)v12;
    local_78 = v11;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)v12 + 48), (void *)a3 + 48);
    *(uint128_u *)((void *)v12 + 96) = *(uint128_u *)((void *)a3 + 96);
    v14 = (struct class_141fff7e0 *)a1->f0x0_64;
    if (a1->f0x8_64 == (uint64_t)a2) {
        local_58 = (uint64_t)v12;
        sub_1400ef6a0(a1, v14, a2, v9);
    } else {
        sub_1400efe20(a1, v14, a2, v9);
        v15 = (void *)a1->f0x8_64;
        local_58 = (uint64_t)v9;
        sub_1400efe20(a1, a2, v15, v13);
    }
    v16 = (struct class_141fff7e0 *)a1->f0x0_64;
    if (v16 != NULL) {
        sub_1400ef250(a1, v16, a1->f0x8_64);
        v17 = (struct class_141fff7e0 *)a1->f0x0_64;
        v18 = a1->f0x10_64 - (uint64_t)v17;
        if (v18 >= 4096) {
            v19 = (void *)v17 - 8;
            v20 = v19 - *(uint64_u *)v19;
            if ((uint64_t)v20 > 31) {
                _invalid_parameter_noinfo_noreturn(v20, v18) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = v2 * 112 + (uint64_t)v9;
    a1->f0x10_64 = v7 + (uint64_t)v9;
    return v12;
}
