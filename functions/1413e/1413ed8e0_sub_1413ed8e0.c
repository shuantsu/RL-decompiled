/* sub_1413ed8e0 @ 0x1413ed8e0
 * 983 bytes, 39 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ed945 sub_1413eca10
 *   0x1413ed962 sub_1413edcc0
 *   0x1413ed9b7 sub_1413eca10
 *   0x1413ed9d2 sub_1413edcc0
 *   0x1413ed9f4 (indirect)
 *   0x1413eda02 class_142011e80::class_142011e80
 *   0x1413eda4b (indirect)
 *   0x1413eda7f sub_141375120
 *   0x1413edaa0 sub_1413ebe90
 *   0x1413edaa8 sub_14135f700
 *   0x1413edaf1 sub_1413ec8e0
 *   0x1413edb01 sub_14135f700
 *   0x1413edb54 sub_1413741d0
 *   0x1413edb68 sub_141374e20
 *   0x1413edb78 sub_141374e20
 *   0x1413edb8c sub_141374e20
 *   0x1413edba3 sub_1413ecaf0
 *   0x1413edbad sub_1413743b0
 *   0x1413edbc3 (indirect)
 *   0x1413edbed class_142011e78::class_142011e78
 *   0x1413edc32 (indirect)
 *   0x1413edc62 sub_141375120
 *   0x1413edc80 sub_1413ebe90
 *   0x1413edc94 sub_1413ecaf0
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012170 "\" "
 *   0x142012240 "Searching for font: \""
 *   0x142012258 " will be generated from \""
 *   0x142012274 "Font \""
 *   0x142012280 "\" is created"
 *   0x142012290 "Empty font: \""
 *   0x1420122a0 "Font not found."
 * globals:
 *   0x141f45ceb g_141f45ceb addr|stored
 *   0x142001809 g_142001809 stored
 *   0x142011e80 g_142011e80 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413ed8e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413edcc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ed8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ed8e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed8e0_32) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_142011e80; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x30_64, f0x38_64 */

struct s_1413ed8e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed8e0_33) == 32, "");

struct s_1413ed8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e7da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed8e0_34) == 32, "");

struct s_1413e7da0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413ed8e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ed8e0_35) == 32, "");

// 0x1413ed8e0 sub_1413ed8e0 (983 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ed8e0(struct s_1413edcc0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    bool v1;
    void *v2, *v6, *v9, *v14, *v17, *v19, *v25;
    uint32_t v3, v4, v11, v21, v22;
    struct s_14135f700_0 *v5;
    struct class_142011e80 *v7;
    uint64_t v8, v12, v13, v16, v18, v23, v24;
    struct s_1413ed8e0_33 *v10;
    struct s_1413ed8e0_34 *v15;
    struct s_1413ed8e0_35 *v20;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_3 = 0;
    v1 = a4 == NULL;
    if (!v1) {
        shadow_3 = *(uint32_u *)a4;
        sub_1413eca10(a4, "Searching for font: \"", a2, "\" ", a3, &g_141f45ceb);
    }
    local_80 = 0;
    v2 = (void *)sub_1413edcc0(a1, a2, a3, &local_80, a4);
    if (v2 == NULL) {
        v3 = a3 & 3;
        if (v3 == 0) {
            a1 = (struct s_1413edcc0_0 *)shadow_0;
        } else {
            v4 = a3 & 0xfffffffc;
            if (!v1) {
                *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
                sub_1413eca10(a4, "Searching for font: \"", a2, "\" ", v4, &g_141f45ceb);
            }
            v5 = (struct s_14135f700_0 *)sub_1413edcc0(shadow_0, a2, v4, 0, a4);
            if (v5 == NULL) {
                a1 = (struct s_1413edcc0_0 *)shadow_0;
            } else {
                v6 = *(ptr_u *)&g_14251f348;
                v7 = (struct class_142011e80 *)VCALL(v6, 10)(v6, 64, 0) /* likely */;
                if (v7 == NULL) {
                    local_88 = 0;
                    v2 = NULL;
                } else {
                    v2 = (void *)class_142011e80__ctor(v7, v5);
                    local_88 = (uint64_t)v2;
                }
                *(uint32_u *)(v2 + 24) = *(uint32_u *)(v2 + 24) | v3;
                if (a4 != NULL) {
                    sub_1413ec8e0(a4, "Font \"", a2, "\" ", a3, " will be generated from \"", a2, &g_142001809, v4);
                    a1 = (struct s_1413edcc0_0 *)shadow_0;
                    sub_14135f700(v5);
                } else {
                    a1 = (struct s_1413edcc0_0 *)shadow_0;
                    v8 = *(uint64_u *)(v2 + 32) & 0xfffffffffffffffc;
                    if ((*(uint64_u *)v8 & 0x7fffffffffffffff) != 0) {
                        v9 = (void *)(v8 + 12);
                    } else {
                        v10 = *(ptr_u *)(v2 + 48);
                        v9 = (void *)VCALL(v10, 1)(v10) /* likely */;
                    }
                    v11 = *(uint32_u *)(*(uint64_u *)(v2 + 48) + 28);
                    *(uint32_u *)local_78 = (*(uint32_u *)(v2 + 24) | v11) & 3;
                    v12 = 0xffffffffffffffff;
                    do {
                        v12 = v12 + 1;
                    } while (*(uint8_t *)(v9 + v12) != 0);
                    v13 = sub_141375120(v9, v12, 5381);
                    v14 = (void *)a1 + 16;
                    sub_1413ebe90(v14, v14, &local_88, ((uint32_t)(v11 | *(uint64_u *)local_78) & 3) ^ v13);
                    sub_14135f700(v5);
                }
            }
        }
    }
    if (!v1) {
        *(uint32_u *)a4 = shadow_3;
    }
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v15 = (struct s_1413ed8e0_34 *)local_80;
    if (v15 == NULL) {
        sub_1413ecaf0(a4, "Font not found.");
        return (uint64_t)v2;
    }
    if (!v1) {
        sub_1413741d0(&local_70, *(uint64_u *)&g_14251f348);
        sub_141374e20(&local_70, "Empty font: \"", 0xffffffffffffffff);
        sub_141374e20(&local_70, a2, 0xffffffffffffffff);
        sub_141374e20(&local_70, "\" is created", 0xffffffffffffffff);
        v16 = local_70;
        sub_1413ecaf0(a4, v16 != 0 ? v16 : (uint64_t)&g_141f45ceb);
        sub_1413743b0(&local_70);
    }
    v17 = *(ptr_u *)&g_14251f348;
    v2 = (void *)VCALL(v17, 10)(v17, 64, 0) /* likely */;
    if (v2 == NULL) {
        local_88 = (uint64_t)v2;
    } else {
        class_142011e78__ctor((struct class_142011e78 *)v2, a4 != NULL ? 0 : (uint64_t)a1, v15->f0x18_64, a2, 0);
        local_88 = (uint64_t)v2;
        *(ptr_u *)v2 = (void *)&g_142011e80;
        *(uint64_u *)(v2 + 56) = 0;
    }
    if (a4 == NULL) {
        v18 = *(uint64_u *)(v2 + 32) & 0xfffffffffffffffc;
        if ((*(uint64_u *)v18 & 0x7fffffffffffffff) != 0) {
            v19 = (void *)(v18 + 12);
        } else {
            v20 = *(ptr_u *)(v2 + 48);
            v19 = (void *)VCALL(v20, 1)(v20) /* likely */;
        }
        v21 = *(uint32_u *)(*(uint64_u *)(v2 + 48) + 28);
        v22 = (*(uint32_u *)(v2 + 24) | v21) & 3;
        v23 = 0xffffffffffffffff;
        do {
            v23 = v23 + 1;
        } while (*(uint8_t *)(v19 + v23) != 0);
        v24 = sub_141375120(v19, v23, 5381);
        v25 = (void *)a1 + 16;
        sub_1413ebe90(v25, v25, &local_88, ((v21 | v22) & 3) ^ v24);
    }
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    sub_1413ecaf0(a4, "Font not found.");
    return (uint64_t)v2;
}
