/* sub_140a129f0 @ 0x140a129f0
 * 291 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a12a2e sub_1402d7bd0
 *   0x140a12a50 sub_140324c10
 *   0x140a12a7b sub_1402d7bd0
 *   0x140a12a9d sub_140324c10
 *   0x140a12ac8 sub_1402d7bd0
 *   0x140a12aea sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a129f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a12cc0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a129f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a129f0_32) == 72, "");

// 0x140a129f0 sub_140a129f0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140a129f0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140a129f0_32 *v1, *v7, *v13;
    int32_t v2, v3, v4, v8, v9, v10, v14, v15, v16;
    uint64_t v5, v6, v11, v12, v17, v18;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x40_32;
    v3 = v1->f0x44_32;
    v4 = v2 + 1;
    v1->f0x40_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 4);
        v1->f0x44_32 = v5;
        v6 = v1->f0x38_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x38_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(v1->f0x38_64 + ((int64_t)v2 << 2)) = a2;
    v7 = *(ptr_u *)a1;
    v8 = v7->f0x40_32;
    v9 = v7->f0x44_32;
    v10 = v8 + 1;
    v7->f0x40_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 4);
        v7->f0x44_32 = v11;
        v12 = v7->f0x38_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            v7->f0x38_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(v7->f0x38_64 + ((int64_t)v8 << 2)) = a3;
    v13 = *(ptr_u *)a1;
    v14 = v13->f0x40_32;
    v15 = v13->f0x44_32;
    v16 = v14 + 1;
    v13->f0x40_32 = v16;
    if (v16 > v15) {
        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 4);
        v13->f0x44_32 = v17;
        v18 = v13->f0x38_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            v13->f0x38_64 = sub_140324c10(v18, (uint32_t)(v17 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(v13->f0x38_64 + ((int64_t)v14 << 2)) = a4;
    return;
}
