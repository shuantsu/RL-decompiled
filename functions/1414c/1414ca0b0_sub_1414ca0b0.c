/* sub_1414ca0b0 @ 0x1414ca0b0
 * 436 bytes, 19 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ca0c6 sub_1414e25b0
 *   0x1414ca108 sub_1414d64f0
 *   0x1414ca16f sub_1414ccc90
 *   0x1414ca185 sub_1413c5580
 *   0x1414ca196 sub_1414d8df0
 *   0x1414ca205 sub_1414d64f0
 *   0x1414ca22b sub_1413c5580
 *   0x1414ca23c sub_1414d8df0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ca0b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ca0b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414ca0b0_33 * */
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_2) == 10, "");

struct s_1414ca0b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_32) == 16, "");

struct s_1414ca0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_33) == 28, "");

struct s_1414ca0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_34) == 32, "");

struct s_1414ca0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_35) == 28, "");

struct s_1414ca0b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_36) == 28, "");

struct s_1414ca0b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca0b0_37) == 28, "");

// 0x1414ca0b0 sub_1414ca0b0 (436 bytes)
// likely: that there is no result (heuristic)
void sub_1414ca0b0(void *a1, uint64_t a2, struct s_1414ca0b0_2 *a3, uint64_t a4)
{
    struct s_1414ca0b0_32 *v1, *v3;
    uint64_t v2, v4, v6, v8, v9, v10, v14;
    void *v5, *v11, *v12, *v13, *v15;
    struct s_1414ca0b0_33 *v7, *v17, *v20;
    struct s_1414ca0b0_36 *v16;
    struct s_1414ca0b0_37 *v18;
    uint32_t v19, v22;
    struct s_1414ca0b0_35 *v21;

    sub_1414e25b0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v2 * 48 + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v7 = (struct s_1414ca0b0_33 *)a3->f0x0_64;
        *(ptr_u *)(v4 + 24) = v7;
        v7->f0x18_32 = v7->f0x18_32 + 1;
        sub_1414d64f0(v4 + 32, (void *)a3 + 8);
        *(uint8_t *)(v4 + 33) = a3->f0x9_8;
        return;
    }
    v8 = v3->f0x8_64;
    v9 = v2;
    do {
        v9 = (v9 + 1) & v8;
        v10 = v9 * 48;
    } while (*(uint64_u *)((void *)v3 + v10 + 16) != -2);
    v11 = (void *)v3 + 16;
    v12 = v11 + v10;
    v13 = (void *)(v4 + 24);
    v14 = *(uint32_u *)(*(uint64_u *)v13 + 28) & v8;
    if (v14 != v2) {
        v15 = v11 + v14 * 48;
        while (*(uint64_u *)v15 != v2) {
            v15 = v11 + *(uint64_u *)v15 * 48;
        }
        if (v12 != NULL) {
            *(uint64_u *)v12 = v6;
            v16 = *(ptr_u *)v13;
            *(ptr_u *)(v12 + 8) = v16;
            v16->f0x18_32 = v16->f0x18_32 + 1;
            sub_1414d64f0(v12 + 16, v4 + 32);
            *(uint8_t *)(v12 + 17) = *(uint8_t *)(v4 + 33);
        }
        *(uint64_u *)v15 = v9;
        v17 = (struct s_1414ca0b0_33 *)a3->f0x0_64;
        v17->f0x18_32 = v17->f0x18_32 + 1;
        v18 = *(ptr_u *)v13;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        *(ptr_u *)v13 = v17;
        sub_1414d8df0(v4 + 32, (void *)a3 + 8);
        *(uint8_t *)(v4 + 33) = a3->f0x9_8;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v12 != NULL) {
            sub_1414ccc90(v12, v5);
        }
        v20 = (struct s_1414ca0b0_33 *)a3->f0x0_64;
        v20->f0x18_32 = v20->f0x18_32 + 1;
        v21 = *(ptr_u *)v13;
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v21);
        }
        *(ptr_u *)v13 = v20;
        sub_1414d8df0(v4 + 32, (void *)a3 + 8);
        *(uint8_t *)(v4 + 33) = a3->f0x9_8;
        *(uint64_u *)v5 = v9;
    }
    return;
}
