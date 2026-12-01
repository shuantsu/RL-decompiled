/* sub_141611280 @ 0x141611280
 * 518 bytes, 28 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416112d5 sub_14166a790
 *   0x1416113be sub_1415da6f0
 *   0x14161144f sub_1415da6f0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141611280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161d740_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141611280_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141611280_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_2) == 16, "");

struct s_141611280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_32) == 16, "");

struct s_141611280_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141611280_34 * */
    uint64_t f0x8_64; /* struct s_141611280_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_33) == 16, "");

struct s_141611280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_34) == 28, "");

struct s_141611280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_35) == 36, "");

struct s_141611280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_36) == 28, "");

struct s_141611280_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_37) == 36, "");

struct s_141611280_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_38) == 28, "");

struct s_141611280_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611280_39) == 36, "");

// 0x141611280 sub_141611280 (518 bytes)
// likely: that there is no result (heuristic)
void sub_141611280(void *a1, void *a2, struct s_141611280_2 *a3, uint64_t a4)
{
    struct s_141611280_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v17;
    void *v8, *v9, *v13, *v14, *v16;
    struct s_141611280_38 *v18;
    struct s_141611280_39 *v19;
    struct s_141611280_36 *v20;
    struct s_141611280_37 *v21;
    struct s_141611280_33 *v22;
    struct s_141611280_34 *v23;
    struct s_141611280_35 *v24;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14166a790(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14166a790(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 40;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 40 + 16) != -2);
        v13 = (void *)v7 + (((v12 << 2) + 2 + v12) << 3);
        v14 = v8 + 24;
        v15 = *(uint64_u *)v14;
        if (v15 != v6) {
            v16 = (void *)v7 + (((v15 << 2) + 2 + v15) << 3);
            while (*(uint64_u *)v16 != v6) {
                v17 = *(uint64_u *)v16;
                v16 = (void *)v7 + (((v17 << 2) + 2 + v17) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v18 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v18;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                v19 = *(ptr_u *)(v8 + 40);
                *(ptr_u *)(v13 + 24) = v19;
                if (v19 != NULL) {
                    v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                }
                *(uint64_u *)(v13 + 32) = *(uint64_u *)(v8 + 48);
            }
            *(uint64_u *)v16 = v12;
            sub_1415da6f0(v8 + 32, a3->f0x0_64);
            *(uint64_u *)(v8 + 48) = *(uint64_u *)a3->f0x8_64;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                v20 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v20;
                v20->f0x18_32 = v20->f0x18_32 + 1;
                v21 = *(ptr_u *)(v8 + 40);
                *(ptr_u *)(v13 + 24) = v21;
                if (v21 != NULL) {
                    v21->f0x20_32 = (v21->f0x20_32 + 1) & 0x8fbfffff;
                }
                *(uint64_u *)(v13 + 32) = *(uint64_u *)(v8 + 48);
            }
            sub_1415da6f0(v8 + 32, a3->f0x0_64);
            *(uint64_u *)(v8 + 48) = *(uint64_u *)a3->f0x8_64;
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v22 = (struct s_141611280_33 *)a3->f0x0_64;
        v23 = (struct s_141611280_34 *)v22->f0x0_64;
        *(ptr_u *)(v8 + 32) = v23;
        v23->f0x18_32 = v23->f0x18_32 + 1;
        v24 = (struct s_141611280_35 *)v22->f0x8_64;
        *(ptr_u *)(v8 + 40) = v24;
        if (v24 != NULL) {
            v24->f0x20_32 = (v24->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(uint64_u *)(v8 + 48) = *(uint64_u *)a3->f0x8_64;
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
