/* sub_1413fcf10 @ 0x1413fcf10
 * 415 bytes, 19 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fcf5f sub_141406780
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413fcf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fe270_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413fcf10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fcf10_2) == 16, "");

struct s_1413fcf10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fcf10_32) == 16, "");

// 0x1413fcf10 sub_1413fcf10 (415 bytes)
// likely: the result (heuristic)
void *sub_1413fcf10(void *a1, void *a2, struct s_1413fcf10_2 *a3, uint64_t a4)
{
    struct s_1413fcf10_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v9, v11, v12, v15, v17;
    void *v10, *v13, *v14, *v16, *v18;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141406780(a1, a2, v3);
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141406780(a1, a2, v4);
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = ((v6 + 1) << 4) + (uint64_t)v7;
    v9 = *(uint64_u *)v8;
    if (v9 == -2) {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint16_u *)(v8 + 8) = *(uint16_u *)a3->f0x0_64;
        v10 = (void *)a3->f0x8_64;
        *(uint16_u *)(v8 + 10) = *(uint16_u *)v10;
        return v10;
    }
    v11 = v7->f0x8_64;
    v12 = v6;
    do {
        v12 = (v12 + 1) & v11;
        v13 = (void *)v7 + ((v12 + 1) << 4);
    } while (*(uint64_u *)v13 != -2);
    v14 = (void *)(v8 + 8);
    v15 = *(uint16_u *)v14 & v11;
    if (v15 == v6) {
        if (v13 != NULL) {
            *(uint64_u *)v13 = v9;
            *(uint16_u *)(v13 + 8) = *(uint16_u *)v14;
            *(uint16_u *)(v13 + 10) = *(uint16_u *)(v8 + 10);
        }
        *(uint16_u *)v14 = *(uint16_u *)a3->f0x0_64;
        v16 = (void *)a3->f0x8_64;
        *(uint16_u *)(v8 + 10) = *(uint16_u *)v16;
        *(uint64_u *)v8 = v12;
        return v16;
    }
    v17 = ((v15 + 1) << 4) + (uint64_t)v7;
    while (*(uint64_u *)v17 != v6) {
        v17 = ((*(uint64_u *)v17 + 1) << 4) + (uint64_t)v7;
    }
    if (v13 != NULL) {
        *(uint64_u *)v13 = v9;
        *(uint16_u *)(v13 + 8) = *(uint16_u *)v14;
        *(uint16_u *)(v13 + 10) = *(uint16_u *)(v8 + 10);
    }
    *(uint64_u *)v17 = v12;
    *(uint16_u *)v14 = *(uint16_u *)a3->f0x0_64;
    v18 = (void *)a3->f0x8_64;
    *(uint16_u *)(v8 + 10) = *(uint16_u *)v18;
    *(uint64_u *)v8 = 0xffffffffffffffff;
    return v18;
}
