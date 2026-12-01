/* sub_140589690 @ 0x140589690
 * 351 bytes, 23 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058971c sub_1402d7bd0
 *   0x14058973b sub_140324c10
 *   0x14058979c sub_1402d7bd0
 *   0x1405897be sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140589690(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140588000_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140589690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589690_0) == 16, "");

// 0x140589690 sub_140589690 (351 bytes)
// likely: that there is no result (heuristic)
void sub_140589690(struct s_140589690_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    int32_t v3, v5, v6, v7, v8, v9, v12, v14, v15;
    void *v4, *v11, *v13, *v17;
    uint64_t v10, v16, v18;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x8_32;
    if (v3 >= 1) {
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        do {
            if (*(uint32_u *)v4 == a2 && *(uint32_u *)(v4 + 4) == a3 && *(uint32_u *)(v4 + 8) == a4 && *(uint32_u *)(v4 + 12) == v1 && ((v2 ^ *(uint32_u *)(v4 + 16)) & 0xfffffcff) == 0) {
                if (v4 != NULL) goto L_b17;
                break;
            }
            v6 = v5 + 1;
            v4 = v4 + 64;
            v5 = v6;
        } while (v5 < v3);
    }
    v7 = v3 + 1;
    a1->f0x8_32 = v7;
    v8 = a1->f0xc_32;
    if (v7 > v8) {
        v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 64);
        a1->f0xc_32 = v9;
        v10 = a1->f0x0_64;
        if (v10 != 0 || v9 >= 1) {
            a1->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 6), 8) /* likely */;
        }
    }
    v4 = (void *)(((int64_t)v3 << 6) + a1->f0x0_64);
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(uint32_u *)(v4 + 4) = a3;
        *(uint32_u *)(v4 + 8) = a4;
        *(uint32_u *)(v4 + 12) = v1;
        *(uint32_u *)(v4 + 16) = v2;
        *(uint64_u *)(v4 + 24) = 0;
        *(uint64_u *)(v4 + 32) = 0;
        *(uint64_u *)(v4 + 40) = 0;
        *(uint64_u *)(v4 + 48) = 0;
        *(uint32_u *)(v4 + 56) = 0;
    }
L_b17:
    v11 = v4 + 32;
    v12 = *(uint32_u *)v11;
    v13 = v4 + 36;
    v14 = *(uint32_u *)v13;
    v15 = v12 + 1;
    *(uint32_u *)v11 = v15;
    if (v15 > v14) {
        v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 4);
        *(uint32_u *)v13 = v16;
        v17 = v4 + 24;
        v18 = *(uint64_u *)v17;
        if (v18 != 0 || (int32_t)v16 >= 1) {
            *(uint64_u *)v17 = sub_140324c10(v18, (uint32_t)(v16 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(*(uint64_u *)(v4 + 24) + ((int64_t)v12 << 2)) = 0xffffffff;
    return;
}
