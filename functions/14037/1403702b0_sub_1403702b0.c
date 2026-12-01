/* sub_1403702b0 @ 0x1403702b0
 * 292 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140370323 (indirect)
 *   0x14037036c sub_1403a9c70
 *   0x140370384 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403702b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403607e0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403702b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403702b0_2) == 48, "");

struct s_1403702b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1403702b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403702b0_1) == 32, "");

struct s_1403702b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403702b0_32) == 12, "");

struct s_1403702b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403702b0_33) == 8, "");

// 0x1403702b0 sub_1403702b0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_1403702b0(uint64_t a1, struct s_1403702b0_1 *a2, struct s_1403702b0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5, v7, v11, v13;
    struct s_1403702b0_32 *v2, *v14;
    int32_t v3;
    uint32_t v4, v9;
    int64_t v6;
    void *v8, *v10;
    struct s_1403702b0_33 *v12;

    v1 = a5;
    v2 = (struct s_1403702b0_32 *)a2->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x8_32;
    v4 = a2->f0x10_32;
    if (v3 < 1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint64_u *)a2->f0x18_64 + v5;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b11;
        v9 = (uint32_t)VCALL(v8, 14)(v8) /* likely */;
        if (v9 != 0) goto continue_b11;
        v10 = (void *)(v7 + 8);
        v11 = *(uint64_u *)v10;
        if (v11 == 0) goto continue_b11;
        v12 = *(ptr_u *)v7;
        if (*(uint32_u *)(v7 + 16) != v9) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)v10 = 0;
        }
        a3->f0x28_64 = (uint64_t)a4;
        v13 = *(uint64_u *)(v12->f0x0_64 + 608);
        ((fn_t)v13)(v12, a3, v1, sub_1403a9c70(v12, v11, 0)) /* likely */;
        v14 = (struct s_1403702b0_32 *)a2->f0x18_64;
        if (v14 == NULL || a2->f0x10_32 != v4 || (int32_t)v14->f0x8_32 < v3) break;
    continue_b11:
        v6 = v6 + 1;
        v5 = v5 + 24;
    } while (v6 < v3);
    return;
}
