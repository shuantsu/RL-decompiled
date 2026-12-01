/* deltaTransformPoint @ 0x1414a42f0
 * name: deltaTransformPoint (registration table, likely)
 * registered (likely) as "deltaTransformPoint" in the table at 0x1420182c0 (13 entries)
 * 1043 bytes, 42 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a4312 (indirect)
 *   0x1414a4394 sub_141533150
 *   0x1414a43b5 (indirect)
 *   0x1414a43e5 sub_1414f5ee0
 *   0x1414a4438 (indirect)
 *   0x1414a4463 (indirect)
 *   0x1414a4480 (indirect)
 *   0x1414a448f class_14201a758::class_14201a758 (8)
 *   0x1414a44cd sub_141532de0
 *   0x1414a44dc sub_141532de0
 *   0x1414a450d sub_1414d8df0
 *   0x1414a451e sub_1414e77a0
 *   0x1414a452f sub_14150e660
 *   0x1414a4541 sub_1414dcd30
 *   0x1414a4564 sub_1414d8df0
 *   0x1414a4575 sub_1414e77a0
 *   0x1414a4586 sub_141532de0
 *   0x1414a4595 sub_141532de0
 *   0x1414a45a9 sub_1414e77a0
 *   0x1414a45da sub_1414d8df0
 *   0x1414a45fb sub_1414e77a0
 *   0x1414a460c sub_14150e660
 *   0x1414a461e sub_1414dcd30
 *   0x1414a4635 sub_14152bea0
 *   0x1414a4641 sub_141522040
 *   0x1414a4652 sub_1414e77a0
 *   0x1414a466f sub_1414e77a0
 *   0x1414a4692 sub_14151f780
 *   0x1414a46af sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void deltaTransformPoint(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a42f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a42f0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a42f0_0) == 64, "");

struct s_1414a42f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a42f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a42f0_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a42f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a42f0_33) == 40, "");

struct s_1414a42f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a42f0_35 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a42f0_34) == 56, "");

struct s_1414a42f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a42f0_35) == 32, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414a42f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a42f0_36) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a42f0 deltaTransformPoint (1043 bytes)
// likely: that there is no result (heuristic)
void deltaTransformPoint(struct s_1414a42f0_0 *a1)
{
    uint128_t xmm7; // = xmm7 at entry
    void *v1, *v2, *v3, *v11, *v12;
    struct s_1414a42f0_32 *v4, *v8, *v17, *v22;
    uint32_t v5, v28;
    struct s_141533150_0 *v6;
    struct s_1414a42f0_33 *v7;
    uint64_t v9, v10, v15, v16, v26, v27, v29, v30;
    struct class_14201a758 *v13;
    struct s_1414a42f0_36 *v14;
    uint128_t v18, v19, v20, v21, v23, v24, v25;
    uint8_t local_118;
    uint64_t local_110;
    uint8_t local_f8;
    uint64_t local_f0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 15) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414a42f0_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = (struct s_1414a42f0_33 *)sub_141533150(v6, v4);
    if (v7 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(&v7->f0x20_64, 2)((void *)v7 + 32) /* likely */ != 16) {
        return;
    }
    v8 = (struct s_1414a42f0_32 *)a1->f0x30_64;
    local_38 = xmm7;
    sub_1414f5ee0(v3, &local_d8, v8);
    v9 = (uint64_t)local_78;
    v10 = 2;
    do {
        *(uint8_t *)v9 = 0;
        v9 = v9 + 32;
        v10 = v10 - 1;
    } while (v10 != 0);
    v11 = (void *)(a1->f0x30_64 + 232);
    VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, v11, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v11 + 40) + 24) + 1344, local_78) /* likely */;
    VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, v11, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v11 + 40) + 24) + 1352, local_58) /* likely */;
    v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v13 = (struct class_14201a758 *)VCALL(v12, 10)(v12, 104, 0) /* likely */;
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v14 = (struct s_1414a42f0_36 *)class_14201a758__ctor_8(v13, a1->f0x30_64);
    }
    v15 = (uint64_t)local_b8;
    v16 = 2;
    do {
        *(uint8_t *)v15 = 0;
        v15 = v15 + 32;
        v16 = v16 - 1;
    } while (v16 != 0);
    v17 = (struct s_1414a42f0_32 *)a1->f0x30_64;
    v18 = v_fconvert32to64x2((uint64_t)local_d8);
    local_118 = 3;
    local_110 = v18;
    sub_141532de0(&local_118, v17, /*out xmm0*/ &v19);
    sub_141532de0(local_78, v17, /*out xmm0*/ &v20);
    local_118 = 3;
    local_f8 = 3;
    local_110 = as_u64(as_f64((uint64_t)v20) * as_f64((uint64_t)v19));
    local_f0 = v_fconvert32to64x2((uint64_t)local_d4);
    sub_1414d8df0(local_b8, &local_f8);
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    sub_14150e660(local_b8, a1->f0x30_64, local_58);
    sub_1414dcd30(local_b8, a1->f0x30_64, &local_118);
    v21 = v_fconvert32to64x2((uint64_t)local_c8);
    local_f8 = 3;
    local_f0 = v21;
    sub_1414d8df0(&local_118, &local_f8);
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    v22 = (struct s_1414a42f0_32 *)a1->f0x30_64;
    sub_141532de0(&local_118, v22, /*out xmm0*/ &v23);
    sub_141532de0(local_78, v22, /*out xmm0*/ &v24);
    if (local_118 >= 5) {
        sub_1414e77a0(&local_118);
    }
    v25 = v_fconvert32to64x2((uint64_t)local_c4);
    local_118 = 3;
    local_f8 = 3;
    local_f0 = v25;
    local_110 = as_u64(as_f64((uint64_t)v24) * as_f64((uint64_t)v23));
    sub_1414d8df0(local_98, &local_f8);
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    sub_14150e660(local_98, a1->f0x30_64, local_58);
    sub_1414dcd30(local_98, a1->f0x30_64, &local_118);
    sub_14152bea0(v14, a1->f0x30_64 + 232, local_b8) /* likely */;
    sub_141522040(a1->f0x8_64, v14);
    if (local_118 >= 5) {
        sub_1414e77a0(&local_118);
    }
    v26 = (uint64_t)local_78;
    v27 = 2;
    do {
        v26 = v26 - 32;
        if (*(uint8_t *)v26 >= 5) {
            sub_1414e77a0(v26);
        }
        v27 = v27 - 1;
    } while (v27 != 0);
    if (v14 != NULL) {
        v28 = v14->f0x18_32;
        if ((v28 & 0x3ffffff) != 0) {
            v14->f0x18_32 = v28 - 1;
            sub_14151f780(v14);
        }
    }
    v29 = (uint64_t)&local_38;
    v30 = 2;
    do {
        v29 = v29 - 32;
        if (*(uint8_t *)v29 >= 5) {
            sub_1414e77a0(v29);
        }
        v30 = v30 - 1;
    } while (v30 != 0);
    return;
}
