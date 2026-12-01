/* sub_140f90180 @ 0x140f90180
 * 239 bytes, 4 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f90180(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f90180_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90180_32) == 6, "");

struct s_140f90180_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90180_33) == 6, "");

// 0x140f90180 sub_140f90180 (239 bytes)
// likely: that there is no result (heuristic)
void sub_140f90180(void *a1, uint64_t a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140f90180_33 *v1;
    struct s_140f90180_32 *v2;
    uint64_t v3, v6;
    int32_t v4;
    void *v5, *v8, *v10, *v13, *v15, *v17;
    uint16_t v7, v9, v11, v12, v14, v16;

    v1 = (struct s_140f90180_33 *)a6;
    v2 = (struct s_140f90180_32 *)a5;
    v3 = ((int64_t)(int32_t)a3 << 4) + (uint64_t)a1;
    v2->f0x0_16 = *(uint16_u *)v3;
    v2->f0x2_16 = *(uint16_u *)(v3 + 2);
    v2->f0x4_16 = *(uint16_u *)(v3 + 4);
    v1->f0x0_16 = *(uint16_u *)(v3 + 6);
    v1->f0x2_16 = *(uint16_u *)(v3 + 8);
    v1->f0x4_16 = *(uint16_u *)(v3 + 10);
    v4 = a3 + 1;
    if (v4 < a4) {
        v5 = a1 + 4 + ((int64_t)v4 << 4);
        v6 = a4 - (int64_t)v4;
        do {
            v7 = v2->f0x0_16;
            v8 = v5 - 4;
            v2->f0x0_16 = *(uint16_u *)v8 < v7 ? *(uint16_u *)v8 : v7;
            v9 = v2->f0x2_16;
            v10 = v5 - 2;
            v2->f0x2_16 = *(uint16_u *)v10 < v9 ? *(uint16_u *)v10 : v9;
            v11 = v2->f0x4_16;
            v2->f0x4_16 = *(uint16_u *)v5 < v11 ? *(uint16_u *)v5 : v11;
            v12 = v1->f0x0_16;
            v13 = v5 + 2;
            v1->f0x0_16 = *(uint16_u *)v13 > v12 ? *(uint16_u *)v13 : v12;
            v14 = v1->f0x2_16;
            v15 = v5 + 4;
            v1->f0x2_16 = *(uint16_u *)v15 > v14 ? *(uint16_u *)v15 : v14;
            v16 = v1->f0x4_16;
            v17 = v5 + 6;
            v1->f0x4_16 = *(uint16_u *)v17 > v16 ? *(uint16_u *)v17 : v16;
            v5 = v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return;
}
