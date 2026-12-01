/* sub_1414cb5e0 @ 0x1414cb5e0
 * 494 bytes, 22 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cb62e sub_1415374f0
 *   0x1414cb677 sub_1414d64f0
 *   0x1414cb6ef sub_1414ccc90
 *   0x1414cb6fb sub_1414d8ad0
 *   0x1414cb762 sub_1414d64f0
 *   0x1414cb78b sub_1413c5580
 *   0x1414cb7a0 sub_1414d8df0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414cb5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cb5e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414cb5e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_2) == 16, "");

struct s_1414cb5e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_32) == 16, "");

struct s_1414cb5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_33) == 28, "");

struct s_1414cb5e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_34) == 2, "");

struct s_1414cb5e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_35) == 32, "");

struct s_1414cb5e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_36) == 28, "");

struct s_1414cb5e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb5e0_37) == 28, "");

// 0x1414cb5e0 sub_1414cb5e0 (494 bytes)
// likely: that there is no result (heuristic)
void sub_1414cb5e0(void *a1, void *a2, struct s_1414cb5e0_2 *a3, uint64_t a4)
{
    struct s_1414cb5e0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v13, v14, v15, v19;
    void *v9, *v16, *v17, *v18, *v20;
    struct s_1414cb5e0_33 *v11, *v22;
    struct s_1414cb5e0_34 *v12, *v25;
    struct s_1414cb5e0_36 *v21;
    struct s_1414cb5e0_37 *v23;
    uint32_t v24;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1415374f0(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1415374f0(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v6 * 48 + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v11 = *(ptr_u *)a3->f0x0_64;
        *(ptr_u *)(v8 + 24) = v11;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        v12 = (struct s_1414cb5e0_34 *)a3->f0x8_64;
        sub_1414d64f0(v8 + 32, v12);
        *(uint8_t *)(v8 + 33) = v12->f0x1_8;
        return;
    }
    v13 = v7->f0x8_64;
    v14 = v6;
    do {
        v14 = (v14 + 1) & v13;
        v15 = v14 * 48;
    } while (*(uint64_u *)((void *)v7 + v15 + 16) != -2);
    v16 = (void *)v7 + 16;
    v17 = v16 + v15;
    v18 = (void *)(v8 + 24);
    v19 = *(uint32_u *)(*(uint64_u *)v18 + 28) & v13;
    if (v19 != v6) {
        v20 = v16 + v19 * 48;
        while (*(uint64_u *)v20 != v6) {
            v20 = v16 + *(uint64_u *)v20 * 48;
        }
        if (v17 != NULL) {
            *(uint64_u *)v17 = v10;
            v21 = *(ptr_u *)v18;
            *(ptr_u *)(v17 + 8) = v21;
            v21->f0x18_32 = v21->f0x18_32 + 1;
            sub_1414d64f0(v17 + 16, v8 + 32);
            *(uint8_t *)(v17 + 17) = *(uint8_t *)(v8 + 33);
        }
        *(uint64_u *)v20 = v14;
        v22 = *(ptr_u *)a3->f0x0_64;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        v23 = *(ptr_u *)v18;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
        *(ptr_u *)v18 = v22;
        v25 = (struct s_1414cb5e0_34 *)a3->f0x8_64;
        sub_1414d8df0(v8 + 32, v25);
        *(uint8_t *)(v8 + 33) = v25->f0x1_8;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v17 != NULL) {
            sub_1414ccc90(v17, v9);
        }
        sub_1414d8ad0(v18, a3);
        *(uint64_u *)v9 = v14;
    }
    return;
}
