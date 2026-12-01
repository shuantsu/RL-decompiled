/* sub_140149100 @ 0x140149100
 * 831 bytes, 21 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140149440, unwind sub_140149530, unwind sub_140149620, unwind sub_140149650
 * calls:
 *   0x140149131 (indirect)
 *   0x140149147 (indirect)
 *   0x140149154 sub_1400b4cb0
 *   0x14014916c (indirect)
 *   0x14014917c class_141fff7e0::class_141fff7e0 (2)
 *   0x14014918f (indirect)
 *   0x14014919f (indirect)
 *   0x1401491b0 (indirect)
 *   0x1401491ba sub_1400a1ae0
 *   0x1401491cd (indirect)
 *   0x1401491dd (indirect)
 *   0x1401491ea sub_1400a1ae0
 *   0x1401491fe (indirect)
 *   0x140149210 (indirect)
 *   0x14014921f (indirect)
 *   0x140149229 class_141fff7e0::class_141fff7e0 (2)
 *   0x140149240 (indirect)
 *   0x140149250 (indirect)
 *   0x14014925f (indirect)
 *   0x14014926d sub_1400a1ae0
 *   0x14014927d sub_1400a20f0
 *   0x140149351 free (import)
 *   0x140149421 free (import)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_140149100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140149100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[200];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149100_0) == 225, "");

struct s_140149100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140149100_1) == 105, "");

struct s_1400b4cb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140149100 sub_140149100 (831 bytes)
// likely: the result (heuristic)
uint64_t sub_140149100(struct s_140149100_0 *a1, struct s_140149100_1 *a2)
{
    uint64_t v1, v8, v9, v11, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v33, v34, v35, v36;
    void *v2, *v4, *v5, *v6, *v7, *v10, *v12, *v15, *v21, *v31, *v32, *v37;
    struct s_1400b4cb0_1 *v3;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2->f0x68_8 != 0) {
        v1 = VCALL(a1, 2)(a1) /* likely */;
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_1400b4cb0_1 *)VCALL(v2, 2)(v2) /* likely */;
    v4 = (void *)a2 + 56;
    if ((uint32_t)sub_1400b4cb0(v4, v3) == 0) {
        v1 = VCALL(a1, 2)(a1) /* likely */;
        return v1;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = (void *)a2 + 8;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_70, VCALL(v5, 17)(v5, v6) /* likely */);
    v7 = (void *)a1->f0x10_64;
    v8 = VCALL(v7, 6)(v7, &local_70) /* likely */;
    v9 = VCALL(v7, 3)(v7, v8, &local_70) /* likely */;
    sub_1400a1ae0(&local_70, VCALL(v7, 3)(v7, v9, (void *)a1 + 24) /* likely */);
    v10 = (void *)a1->f0x10_64;
    v11 = VCALL(v10, 6)(v10, v4) /* likely */;
    sub_1400a1ae0(&local_70, VCALL(v10, 18)(v10, &local_70, v11) /* likely */);
    v12 = (void *)a1->f0x10_64;
    v13 = VCALL(v12, 17)(v12, &local_70) /* likely */;
    v14 = VCALL(v12, 7)(v12, v13, v6) /* likely */;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a0, VCALL(v12, 7)(v12, v14, v6) /* likely */);
    v15 = (void *)a1->f0x10_64;
    v16 = VCALL(v15, 7)(v15, v6, &local_a0) /* likely */;
    v17 = VCALL(v15, 15)(v15, &local_70, v16) /* likely */;
    sub_1400a1ae0((void *)a1 + 176, VCALL(v15, 7)(v15, v17, v4) /* likely */);
    sub_1400a20f0((void *)a1 + 128, &local_a0);
    a1->f0xe0_8 = 0;
    local_a0 = (uint64_t)&g_141fff7e0;
    v18 = local_90;
    v19 = local_88;
    v20 = v18 < v19 ? v18 : v19;
    v21 = (void *)local_80;
    if (v20 == 0) {
        v22 = (uint64_t)&local_a0;
    } else {
        v22 = (uint64_t)v21 + (v20 << 3);
        v23 = v20 & 7;
        if (v23 == 0) {
            v24 = v20;
        } else {
            v25 = 0;
            do {
                v22 = v22 - 8;
                *(uint64_u *)v22 = 0;
                v25 = v25 + 1;
            } while (v23 != v25);
            v24 = v20 - v25;
        }
        if (v20 - 1 >= 7) {
            v26 = 0;
            do {
                v27 = v22 + (v26 << 3);
                *(uint64_u *)(v27 - 8) = 0;
                *(uint64_u *)(v27 - 16) = 0;
                *(uint64_u *)(v27 - 24) = 0;
                *(uint64_u *)(v27 - 32) = 0;
                *(uint64_u *)(v27 - 40) = 0;
                *(uint64_u *)(v27 - 48) = 0;
                *(uint64_u *)(v27 - 56) = 0;
                *(uint64_u *)(v27 - 64) = 0;
                v26 = v26 - 8;
            } while (-v24 != v26);
        }
    }
    free(v21, v22) /* likely */;
    local_70 = (uint64_t)&g_141fff7e0;
    v28 = local_60;
    v29 = local_58;
    v30 = v28 < v29 ? v28 : v29;
    v31 = (void *)local_50;
    if (v30 == 0) {
        free(v31) /* likely */;
        return (uint64_t)a1 + 120;
    }
    v32 = v31 + (v30 << 3);
    v33 = v30 & 7;
    if (v33 == 0) {
        v34 = v30;
    } else {
        v35 = 0;
        do {
            v32 = v32 - 8;
            *(uint64_u *)v32 = 0;
            v35 = v35 + 1;
        } while (v33 != v35);
        v34 = v30 - v35;
    }
    if (v30 - 1 >= 7) {
        v36 = 0;
        do {
            v37 = v32 + (v36 << 3);
            *(uint64_u *)(v37 - 8) = 0;
            *(uint64_u *)(v37 - 16) = 0;
            *(uint64_u *)(v37 - 24) = 0;
            *(uint64_u *)(v37 - 32) = 0;
            *(uint64_u *)(v37 - 40) = 0;
            *(uint64_u *)(v37 - 48) = 0;
            *(uint64_u *)(v37 - 56) = 0;
            *(uint64_u *)(v37 - 64) = 0;
            v36 = v36 - 8;
        } while (-v34 != v36);
    }
    free(v31) /* likely */;
    return (uint64_t)a1 + 120;
}
