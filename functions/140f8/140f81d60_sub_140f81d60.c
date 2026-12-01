/* sub_140f81d60 @ 0x140f81d60
 * 421 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f81d7e sub_140f814a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f81d60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i16 a3@r9, i16 a4@stack+0x28, i16 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f814a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f81d60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_140f81d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81d60_0) == 64, "");

struct s_140f81d60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f81d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81d60_32) == 12, "");

// 0x140f81d60 sub_140f81d60 (421 bytes)
// likely: that there is no result (heuristic)
void sub_140f81d60(struct s_140f81d60_0 *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint16_t a5, uint16_t a6, uint32_t a7)
{
    int32_t v1, v4, v18;
    uint16_t v2, v3;
    struct s_140f81d60_32 *v5, *v8, *v9, *v21;
    void *v6;
    uint64_t v7;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a1->f0x0_32 * a3 + a2;
    v5 = (struct s_140f81d60_32 *)sub_140f814a0(a1);
    v5->f0x4_64 = 0;
    v5->f0x0_32 = ((((uint32_t)v3 & 0x7fff) | ((uint32_t)v2 << 15)) << 15) | ((uint32_t)a4 & 0x7fff);
    v6 = (void *)a1->f0x28_64;
    v7 = (int64_t)v4 << 3;
    v8 = *(ptr_u *)(v6 + v7);
    if (v8 == NULL) {
        *(ptr_u *)(v6 + v7) = v5;
        return;
    }
    v9 = NULL;
    do {
        v10 = v5->f0x0_32;
        v11 = v8->f0x0_32;
        v12 = v11 & 0x7fff;
        if (v12 > ((v10 >> 15) & 0x7fff)) break;
        v13 = v10 & 0x7fff;
        if (((v11 >> 15) & 0x7fff) >= v13) {
            if (v12 < v13) {
                v5->f0x0_32 = (v10 & 0xffff8000) | v12;
            }
            v14 = v8->f0x0_32;
            v15 = v5->f0x0_32;
            if ((v14 & 0x3fff8000) > (v15 & 0x3fff8000)) {
                v5->f0x0_32 = ((v14 ^ v15) & 0x3fff8000) ^ v15;
            }
            v16 = v8->f0x0_32;
            v17 = v5->f0x0_32;
            v18 = ((v17 >> 15) & 0x7fff) - ((v16 >> 15) & 0x7fff);
            v19 = v18 >> 31;
            if ((int32_t)((v18 ^ v19) - v19) <= v1) {
                v20 = v16 | v17;
                v5->f0x0_32 = ((v20 ^ v17) & 0x3fffffff) ^ v20;
            }
            v21 = (struct s_140f81d60_32 *)v8->f0x4_64;
            v8->f0x4_64 = a1->f0x38_64;
            a1->f0x38_64 = (uint64_t)v8;
            if (v9 == NULL) {
                *(ptr_u *)(a1->f0x28_64 + v7) = v21;
            } else {
                v9->f0x4_64 = (uint64_t)v21;
            }
            v8 = v21;
        } else {
            v9 = v8;
            v8 = (struct s_140f81d60_32 *)v8->f0x4_64;
        }
    } while (v8 != NULL);
    if (v9 != NULL) {
        v5->f0x4_64 = v9->f0x4_64;
        v9->f0x4_64 = (uint64_t)v5;
        return;
    }
    v5->f0x4_64 = *(uint64_u *)(a1->f0x28_64 + v7);
    v6 = (void *)a1->f0x28_64;
    *(ptr_u *)(v6 + v7) = v5;
    return;
}
