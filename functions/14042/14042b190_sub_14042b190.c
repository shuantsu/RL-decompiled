/* sub_14042b190 @ 0x14042b190
 * 1053 bytes, 1 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042b202 (indirect)
 *   0x14042b255 (indirect)
 *   0x14042b2a7 (indirect)
 *   0x14042b2fa (indirect)
 *   0x14042b34d (indirect)
 *   0x14042b3a0 (indirect)
 *   0x14042b3f3 (indirect)
 *   0x14042b446 (indirect)
 *   0x14042b498 (indirect)
 *   0x14042b4eb (indirect)
 *   0x14042b53d (indirect)
 *   0x14042b590 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 18, class_141b86258 slot 20
 * vtable slots:
 *   slot 18 of 0x141b86118 vtable_141b86118 [code]
 *   slot 20 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042b190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042b190_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b190_1) == 12, "");

struct s_14042b190_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b190_2) == 12, "");

// 0x14042b190 sub_14042b190 (1053 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14042b190(void *a1, struct s_14042b190_1 *a2, struct s_14042b190_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32, v34, v35, v37, v38;
    void *v4, *v7, *v10, *v13, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x0_32;
    v4 = *(ptr_u *)a1;
    local_28 = a3->f0x0_32;
    local_24 = v1;
    local_20 = v2;
    local_18 = v3;
    local_14 = v1;
    local_10 = v2;
    local_1c = 0;
    local_c = 0;
    VTCALL(v4, 2)(a1, &local_18, &local_28, v1) /* likely */;
    v5 = a3->f0x0_32;
    v6 = a2->f0x8_32;
    v7 = *(ptr_u *)a1;
    local_14 = a3->f0x4_32;
    local_24 = a2->f0x4_32;
    local_18 = v5;
    local_10 = v6;
    local_20 = v6;
    local_c = 0;
    local_1c = 0;
    VTCALL(v7, 2)(a1, &local_28, &local_18, a4, v5) /* likely */;
    v8 = a3->f0x4_32;
    v9 = a2->f0x8_32;
    v10 = *(ptr_u *)a1;
    local_18 = a2->f0x0_32;
    local_28 = a3->f0x0_32;
    local_14 = v8;
    local_10 = v9;
    local_24 = v8;
    local_20 = v9;
    local_c = 0;
    local_1c = 0;
    VTCALL(v10, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v11 = a2->f0x0_32;
    v12 = a2->f0x8_32;
    v13 = *(ptr_u *)a1;
    local_14 = a2->f0x4_32;
    local_24 = a3->f0x4_32;
    local_18 = v11;
    local_10 = v12;
    local_20 = v12;
    local_c = 0;
    local_1c = 0;
    VTCALL(v13, 2)(a1, &local_28, &local_18, a4, v11) /* likely */;
    v14 = a2->f0x0_32;
    v15 = a2->f0x4_32;
    v16 = a3->f0x8_32;
    local_18 = v14;
    local_14 = v15;
    local_10 = v16;
    local_c = 0;
    v17 = a2->f0x8_32;
    v18 = *(ptr_u *)a1;
    local_28 = v14;
    local_24 = v15;
    local_20 = v17;
    local_1c = 0;
    VTCALL(v18, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v19 = a3->f0x0_32;
    v20 = a2->f0x4_32;
    v21 = *(ptr_u *)a1;
    local_10 = a3->f0x8_32;
    local_20 = a2->f0x8_32;
    local_18 = v19;
    local_14 = v20;
    local_28 = v19;
    local_24 = v20;
    local_c = 0;
    local_1c = 0;
    VTCALL(v21, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v22 = a3->f0x0_32;
    v23 = a3->f0x4_32;
    v24 = *(ptr_u *)a1;
    local_10 = a3->f0x8_32;
    local_20 = a2->f0x8_32;
    local_18 = v22;
    local_14 = v23;
    local_28 = v22;
    local_24 = v23;
    local_c = 0;
    local_1c = 0;
    VTCALL(v24, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v25 = a2->f0x0_32;
    v26 = a3->f0x4_32;
    v27 = *(ptr_u *)a1;
    local_10 = a3->f0x8_32;
    local_20 = a2->f0x8_32;
    local_18 = v25;
    local_14 = v26;
    local_28 = v25;
    local_24 = v26;
    local_c = 0;
    local_1c = 0;
    VTCALL(v27, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v28 = a2->f0x4_32;
    v29 = a3->f0x8_32;
    v30 = *(ptr_u *)a1;
    local_18 = a3->f0x0_32;
    local_28 = a2->f0x0_32;
    local_14 = v28;
    local_10 = v29;
    local_24 = v28;
    local_20 = v29;
    local_c = 0;
    local_1c = 0;
    VTCALL(v30, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v31 = a3->f0x0_32;
    v32 = a3->f0x8_32;
    v33 = *(ptr_u *)a1;
    local_14 = a3->f0x4_32;
    local_24 = a2->f0x4_32;
    local_18 = v31;
    local_10 = v32;
    local_20 = v32;
    local_c = 0;
    local_1c = 0;
    VTCALL(v33, 2)(a1, &local_28, &local_18, a4, v31) /* likely */;
    v34 = a3->f0x4_32;
    v35 = a3->f0x8_32;
    v36 = *(ptr_u *)a1;
    local_18 = a2->f0x0_32;
    local_28 = a3->f0x0_32;
    local_14 = v34;
    local_10 = v35;
    local_24 = v34;
    local_20 = v35;
    local_c = 0;
    local_1c = 0;
    VTCALL(v36, 2)(a1, &local_28, &local_18, a4) /* likely */;
    v37 = a2->f0x0_32;
    v38 = a3->f0x8_32;
    v39 = *(ptr_u *)a1;
    local_14 = a2->f0x4_32;
    local_24 = a3->f0x4_32;
    local_18 = v37;
    local_10 = v38;
    local_20 = v38;
    local_c = 0;
    local_1c = 0;
    VTCALL(v39, 2)(a1, &local_28, &local_18, a4, v37) /* likely */;
    return;
}
