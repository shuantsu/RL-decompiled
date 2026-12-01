/* sub_1416c35e0 @ 0x1416c35e0
 * 310 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c36df sub_1416c35e0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c35e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c35e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_1416c35e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c35e0_0) == 688, "");

struct s_1416c35e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c35e0_2) == 32, "");

struct s_1416c35e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c35e0_32) == 336, "");

// 0x1416c35e0 sub_1416c35e0 (310 bytes)
// likely: that there is no result (heuristic)
void sub_1416c35e0(struct s_1416c35e0_0 *a1, int32_t a2, struct s_1416c35e0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint32_t v4, v6, v8, v9, v10;
    int32_t v7;

    v1 = (void *)a5;
    v2 = (int64_t)a2 << 5;
    v3 = a1->f0x2a8_64 + 328;
    v4 = *(uint32_u *)(v2 + *(uint64_u *)v3);
    a3->f0x0_32 = v4;
    a3->f0x4_32 = *(uint32_u *)(*(uint64_u *)v3 + v2 + 4);
    if (v4 == 4) {
        a3->f0x8_64 = *(uint64_u *)v1;
        v5 = *(ptr_u *)(*(uint64_u *)v3 + v2 + 8);
        *(uint8_t *)*(uint64_u *)v1 = *(uint8_t *)v5;
        *(uint64_u *)v1 = *(uint64_u *)v1 + 1;
        while (*(uint8_t *)v5 != 0) {
            v5 = v5 + 1;
            *(uint8_t *)*(uint64_u *)v1 = *(uint8_t *)v5;
            *(uint64_u *)v1 = *(uint64_u *)v1 + 1;
        }
        a3->f0x10_32 = 0;
        a3->f0x18_64 = 0;
        return;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v3 + v2 + 24);
    a3->f0x10_32 = v6;
    a3->f0x18_64 = *(uint64_u *)a4;
    *(uint64_u *)a4 = *(uint64_u *)a4 + ((uint64_t)v6 << 5);
    v7 = *(uint32_u *)(*(uint64_u *)v3 + v2 + 16);
    if (a3->f0x10_32 != 0) {
        v8 = v7;
        v9 = 0;
        do {
            sub_1416c35e0(a1, v8, ((uint64_t)v9 << 5) + a3->f0x18_64, a4, v1) /* likely */;
            v10 = v9 + 1;
            v7 = *(uint32_u *)(((int64_t)v7 << 5) + *(uint64_u *)v3 + 28);
            v8 = v7;
            v9 = v10;
        } while (v9 < a3->f0x10_32);
    }
    a3->f0x8_64 = 0;
    return;
}
