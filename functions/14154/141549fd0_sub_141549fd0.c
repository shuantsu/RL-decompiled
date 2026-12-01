/* sub_141549fd0 @ 0x141549fd0
 * 397 bytes, 22 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154a024 sub_141581070
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141549fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135e0c0_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141549fd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549fd0_32) == 16, "");

struct s_141549fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141549fd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549fd0_33) == 64, "");

struct s_141549fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549fd0_34) == 32, "");

// 0x141549fd0 sub_141549fd0 (397 bytes)
// likely: that there is no result (heuristic)
void sub_141549fd0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141549fd0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v11, v15, v16;
    void *v12, *v13;
    struct s_141549fd0_33 *v14;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141581070(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141581070(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = ((v6 + 1) << 4) + (uint64_t)v7;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = v7->f0x8_64;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v10;
            v12 = (void *)v7 + ((v11 + 1) << 4);
        } while (*(uint64_u *)v12 != -2);
        v13 = (void *)(v8 + 8);
        v14 = *(ptr_u *)v13;
        if ((((uint32_t)((int64_t)(v14->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v14->f0x38_64 + 28) & 0xffffff) << 2)) & v10) != v6) {
            v15 = (((((uint32_t)((int64_t)(v14->f0x28_64 << 60) >> 60) ^ (uint64_t)((*(uint32_u *)(v14->f0x38_64 + 28) & 0xffffff) << 2)) & v10) + 1) << 4) + (uint64_t)v7;
            while (*(uint64_u *)v15 != v6) {
                v15 = ((*(uint64_u *)v15 + 1) << 4) + (uint64_t)v7;
            }
            if (v12 != NULL) {
                *(uint64_u *)v12 = v9;
                *(uint64_u *)(v12 + 8) = *(uint64_u *)v13;
            }
            *(uint64_u *)v15 = v11;
            v16 = *(uint64_u *)a3;
            *(uint64_u *)v8 = 0xffffffffffffffff;
        } else {
            if (v12 != NULL) {
                *(uint64_u *)v12 = v9;
                *(uint64_u *)(v12 + 8) = *(uint64_u *)v13;
            }
            v16 = *(uint64_u *)a3;
            *(uint64_u *)v8 = v11;
        }
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v16 = *(uint64_u *)a3;
    }
    *(uint64_u *)(v8 + 8) = v16;
    return;
}
