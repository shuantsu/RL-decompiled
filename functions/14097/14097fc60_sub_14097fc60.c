/* sub_14097fc60 @ 0x14097fc60
 * 282 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097fd37 sub_14099dfd0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097fc60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097fc60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097fc60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fc60_3) == 12, "");

struct s_14097fc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fc60_0) == 140, "");

struct s_14097fc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fc60_32) == 116, "");

struct s_14097fc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fc60_33) == 224, "");

struct s_14097fc60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fc60_34) == 104, "");

struct s_14097fc60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_14097fc60_33 * */
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fc60_35) == 768, "");

// 0x14097fc60 sub_14097fc60 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14097fc60(struct s_14097fc60_0 *a1, uint32_t a2, uint32_t a3, struct s_14097fc60_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14097fc60_35 *v2;
    uint64_t v3, v7, v8, v9, v11, v12;
    int32_t v4, v13;
    struct s_14097fc60_32 *v5;
    struct s_14097fc60_34 *v6;
    void *v10;

    v1 = a6;
    v2 = (struct s_14097fc60_35 *)a5;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x2f0_64 == 0 || v2->f0x2f8_64 != (uint64_t)a1) {
        return;
    }
    if ((int32_t)a1->f0x88_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + a1->f0x80_64);
        v6 = *(ptr_u *)(*(uint64_u *)(v2->f0x2f0_64 + 216) + ((int64_t)(int32_t)v5->f0x70_32 << 3));
        if (v6 == NULL) goto continue_b13;
        v7 = a4->f0x0_64;
        v8 = v7 + ((int64_t)(int32_t)a4->f0x8_32 << 3);
        v9 = v6->f0x60_64;
        v10 = (void *)v7;
        while ((uint64_t)v10 < v8) {
            if (*(uint64_u *)v10 != v9) goto continue_14097fd15;
            if ((uint32_t)(((uint64_t)v10 - v7) >> 3) == -1) break;
            v11 = a2;
            v12 = a3;
            goto L_b12;
        continue_14097fd15:
            v10 = v10 + 8;
        }
        if (v1 == 0) goto continue_b13;
        v11 = a2 == 0;
        v12 = a3 == 0;
    L_b12:
        sub_14099dfd0(v5, v11, v12);
    continue_b13:
        v13 = v4 + 1;
        v3 = v3 + 8;
        v4 = v13;
    } while (v4 < (int32_t)a1->f0x88_32);
    return;
}
