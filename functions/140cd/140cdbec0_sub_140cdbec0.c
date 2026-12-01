/* sub_140cdbec0 @ 0x140cdbec0
 * 380 bytes, 16 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdbf11 sub_140cf7c60
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cdbec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdbec0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdbec0_2) == 16, "");

struct s_140cdbec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdbec0_32) == 16, "");

// 0x140cdbec0 sub_140cdbec0 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140cdbec0(void *a1, void *a2, struct s_140cdbec0_2 *a3, uint64_t a4)
{
    struct s_140cdbec0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v15, v17, v18;
    void *v9, *v14, *v16;
    uint16_t v19;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_140cf7c60(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = 8;
        sub_140cf7c60(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 4) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = ((v12 + 1) << 4) + (uint64_t)v7;
        } while (*(uint64_u *)v13 != -2);
        v14 = (void *)(v8 + 24);
        v15 = *(uint16_u *)v14 & v11;
        if (v15 == v6) {
            *(uint64_u *)v13 = v10;
            *(uint16_u *)(v13 + 8) = *(uint16_u *)v14;
            v16 = (void *)(v8 + 26);
            *(uint16_u *)(v13 + 10) = *(uint16_u *)v16;
            *(uint16_u *)v14 = *(uint16_u *)a3->f0x0_64;
            *(uint16_u *)v16 = *(uint16_u *)a3->f0x8_64;
            *(uint64_u *)v9 = v12;
            return;
        }
        v17 = ((v15 + 1) << 4) + (uint64_t)v7;
        v18 = *(uint64_u *)v17;
        while (v18 != v6) {
            v17 = ((v18 + 1) << 4) + (uint64_t)v7;
            v18 = *(uint64_u *)v17;
        }
        *(uint64_u *)v13 = v10;
        *(uint16_u *)(v13 + 8) = *(uint16_u *)v14;
        *(uint16_u *)(v13 + 10) = *(uint16_u *)(v8 + 26);
        *(uint64_u *)v17 = v12;
        *(uint16_u *)v14 = *(uint16_u *)a3->f0x0_64;
        v19 = *(uint16_u *)a3->f0x8_64;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        *(uint16_u *)(v8 + 24) = *(uint16_u *)a3->f0x0_64;
        v19 = *(uint16_u *)a3->f0x8_64;
    }
    *(uint16_u *)(v8 + 26) = v19;
    return;
}
