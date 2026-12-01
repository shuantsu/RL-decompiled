/* sub_1414673f0 @ 0x1414673f0
 * 504 bytes, 32 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146743d sub_1414708f0
 *   0x141467472 sub_141375370
 *   0x1414674f2 sub_1414675f0
 *   0x1414674fe sub_1413743d0
 *   0x14146751b sub_14135f720
 *   0x141467573 sub_141375370
 *   0x14146759b sub_1413743d0
 *   0x1414675b8 sub_14135f720
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414673f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414673f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413743d0_1 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414673f0_2) == 16, "");

struct s_1414673f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414673f0_32) == 16, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414673f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414673f0_33) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414673f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414673f0_34) == 12, "");

// 0x1414673f0 sub_1414673f0 (504 bytes)
// likely: that there is no result (heuristic)
void sub_1414673f0(void *a1, uint64_t a2, struct s_1414673f0_2 *a3, uint64_t a4)
{
    struct s_1414673f0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v13, v14, v15, v19;
    void *v9, *v11, *v16, *v17, *v18, *v20, *v21, *v23, *v25, *v27, *v29;
    struct s_1414673f0_33 *v12, *v24, *v28;
    struct s_1414673f0_34 *v22;
    struct s_14135f720_0 *v26;
    struct s_14135f720_0 *v30;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1414708f0(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1414708f0(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 5) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        sub_141375370(v8 + 32, a3->f0x0_64);
        v11 = (void *)a3->f0x8_64;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            v12->f0x8_32 = v12->f0x8_32 + 1;
        }
        *(uint64_u *)(v8 + 40) = *(uint64_u *)v11;
        *(uint64_u *)(v8 + 24) = v6;
        return;
    }
    v13 = v7->f0x8_64;
    v14 = v6;
    do {
        v14 = (v14 + 1) & v13;
        v15 = v14 << 5;
    } while (*(uint64_u *)((void *)v7 + v15 + 16) != -2);
    v16 = (void *)v7 + 16;
    v17 = v16 + v15;
    v18 = (void *)(v8 + 24);
    v19 = *(uint64_u *)v18;
    if (v19 != v6) {
        v20 = v16 + (v19 << 5);
        while (*(uint64_u *)v20 != v6) {
            v20 = v16 + (*(uint64_u *)v20 << 5);
        }
        if (v17 != NULL) {
            *(uint64_u *)v17 = v10;
            *(uint64_u *)(v17 + 8) = *(uint64_u *)v18;
            sub_141375370(v17 + 16, v8 + 32);
            v21 = (void *)(v8 + 40);
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                v22->f0x8_32 = v22->f0x8_32 + 1;
            }
            *(uint64_u *)(v17 + 24) = *(uint64_u *)v21;
        }
        *(uint64_u *)v20 = v14;
        sub_1413743d0(v8 + 32, a3->f0x0_64);
        v23 = (void *)a3->f0x8_64;
        v24 = *(ptr_u *)v23;
        if (v24 != NULL) {
            v24->f0x8_32 = v24->f0x8_32 + 1;
        }
        v25 = (void *)(v8 + 40);
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            sub_14135f720(v26);
        }
        *(uint64_u *)v25 = *(uint64_u *)v23;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v17 != NULL) {
            sub_1414675f0(v17, v9);
        }
        sub_1413743d0(v8 + 32, a3->f0x0_64);
        v27 = (void *)a3->f0x8_64;
        v28 = *(ptr_u *)v27;
        if (v28 != NULL) {
            v28->f0x8_32 = v28->f0x8_32 + 1;
        }
        v29 = (void *)(v8 + 40);
        v30 = *(ptr_u *)v29;
        if (v30 != NULL) {
            sub_14135f720(v30);
        }
        *(uint64_u *)v29 = *(uint64_u *)v27;
        *(uint64_u *)v9 = v14;
    }
    *(uint64_u *)v18 = v6;
    return;
}
