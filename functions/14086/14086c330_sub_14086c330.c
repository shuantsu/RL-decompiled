/* sub_14086c330 @ 0x14086c330
 * 627 bytes, 18 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c55c sub_1403a9c70
 *   0x14086c56f (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc2e0 g_1424fc2e0 read 8
 * interface:
 *   signature: i32@rax sub_14086c330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086c330_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c330_1) == 12, "");

struct s_14086c330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c330_0) == 8, "");

struct s_14086c330_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c330_3) == 12, "");

struct s_14086c330_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c330_2) == 12, "");

struct s_14086c330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c330_32) == 12, "");

// 0x14086c330 sub_14086c330 (627 bytes)
// likely: the result (heuristic)
int32_t sub_14086c330(struct s_14086c330_0 *a1, struct s_14086c330_1 *a2, struct s_14086c330_2 *a3, struct s_14086c330_3 *a4, uint64_t a5)
{
    uint16_t v1, v3, v5, v6, v7, v10, v13, v15, v16, v32, v33, v35;
    uint32_t v2, v4, v8, v9, v11, v12, v34, v36, v37, v42, v43;
    int32_t v14, v17, v18, v19, v22, v23, v24, v26, v27, v28, v30, v31;
    uint64_t v20, v25, v29, v38, v39, v41;
    struct s_14086c330_32 *v21;
    void *v40;
    uint8_t local_48[8];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_2c;
    uint32_t local_24;
    uint32_t local_20;

    *(uint64_u *)local_48 = a2->f0x0_64;
    v1 = *(uint16_u *)local_48;
    v2 = v1 < 0x8000 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 - 0x10000);
    v3 = a2->f0x8_16;
    v4 = v3 < 0x8000 ? (uint32_t)v3 : (uint32_t)((uint64_t)v3 - 0x10000);
    v5 = (uint16_t)(*(uint64_u *)local_48 >> 32);
    v6 = a3->f0x8_16;
    *(uint64_u *)local_48 = a3->f0x0_64;
    v7 = *(uint16_u *)local_48;
    v8 = v5 < 0x8000 ? (uint32_t)v5 : (uint32_t)((uint64_t)v5 - 0x10000);
    v9 = v6 < 0x8000 ? (uint32_t)v6 : (uint32_t)((uint64_t)v6 - 0x10000);
    v10 = (uint16_t)(*(uint64_u *)local_48 >> 32);
    v11 = v10 < 0x8000 ? (uint32_t)v10 : (uint32_t)((uint64_t)v10 - 0x10000);
    v12 = v7 < 0x8000 ? (uint32_t)v7 : (uint32_t)((uint64_t)v7 - 0x10000);
    a3->f0x0_32 = v12;
    v13 = v2 - v12;
    a3->f0x4_32 = v11;
    a3->f0x8_32 = v9;
    v14 = v13 < 0x8000 ? (uint32_t)v13 : (uint32_t)((uint64_t)v13 - 0x10000);
    v15 = v4 - v9;
    v16 = v8 - v11;
    v17 = a4->f0x0_32;
    v18 = v16 < 0x8000 ? (uint32_t)v16 : (uint32_t)((uint64_t)v16 - 0x10000);
    v19 = v15 < 0x8000 ? (uint32_t)v15 : (uint32_t)((uint64_t)v15 - 0x10000);
    if (v17 < 0) {
        v20 = (uint32_t)v14;
    } else {
        v20 = (uint32_t)(v14 <= v17 ? v14 : v17);
    }
    v21 = (struct s_14086c330_32 *)a5;
    v22 = v21->f0x0_32;
    if (v22 >= 0) {
        v23 = -v22;
        v20 = (int32_t)v20 >= v23 ? (uint32_t)v20 : (uint32_t)v23;
    }
    v24 = a4->f0x4_32;
    if (v24 < 0) {
        v25 = (uint32_t)v18;
    } else {
        v25 = (uint32_t)(v18 <= v24 ? v18 : v24);
    }
    v26 = v21->f0x4_32;
    if (v26 >= 0) {
        v27 = -v26;
        v25 = (int32_t)v25 >= v27 ? (uint32_t)v25 : (uint32_t)v27;
    }
    v28 = a4->f0x8_32;
    if (v28 < 0) {
        v29 = (uint32_t)v19;
    } else {
        v29 = (uint32_t)(v19 <= v28 ? v19 : v28);
    }
    v30 = v21->f0x8_32;
    if (v30 >= 0) {
        v31 = -v30;
        v29 = (int32_t)v29 >= v31 ? (uint32_t)v29 : (uint32_t)v31;
    }
    v32 = v12 + v20;
    v33 = v9 + v29;
    v34 = v33 < 0x8000 ? (uint32_t)v33 : (uint32_t)((uint64_t)v33 - 0x10000);
    v35 = v11 + v25;
    v36 = v35 < 0x8000 ? (uint32_t)v35 : (uint32_t)((uint64_t)v35 - 0x10000);
    v37 = v32 < 0x8000 ? (uint32_t)v32 : (uint32_t)((uint64_t)v32 - 0x10000);
    a2->f0x0_32 = v37;
    a2->f0x4_32 = v36;
    a2->f0x8_32 = v34;
    if (v37 != v2 || v36 != v8 || v34 != v4) {
        v38 = a2->f0x0_64;
        v39 = *(uint64_u *)&g_1424fc2e0;
        local_24 = a2->f0x8_32;
        v40 = (void *)a1->f0x0_64;
        local_34 = v8;
        local_20 = 0;
        local_38 = v2;
        v41 = *(uint64_u *)(v40 + 536);
        local_30 = v4;
        local_2c = v38;
        ((fn_t)v41)(a1, sub_1403a9c70(a1, v39, 0), &local_38, 0) /* likely */;
        v42 = local_24;
        a2->f0x0_64 = local_2c;
        a2->f0x8_32 = v42;
        v43 = 0;
    } else {
        v43 = 1;
    }
    return v43;
}
