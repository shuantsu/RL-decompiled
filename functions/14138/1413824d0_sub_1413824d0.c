/* sub_1413824d0 @ 0x1413824d0
 * 440 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141382525 sub_141392350
 *   0x1413825dc sub_1413c5580
 *   0x141382656 sub_1413c5580
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413824d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413824d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_2) == 16, "");

struct s_1413824d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_32) == 16, "");

struct s_1413824d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_33) == 28, "");

struct s_1413824d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_34) == 32, "");

struct s_1413824d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_35) == 28, "");

struct s_1413824d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_36) == 28, "");

struct s_1413824d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_37) == 28, "");

struct s_1413824d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413824d0_38) == 28, "");

// 0x1413824d0 sub_1413824d0 (440 bytes)
// likely: that there is no result (heuristic)
void sub_1413824d0(void *a1, void *a2, struct s_1413824d0_2 *a3, uint64_t a4)
{
    struct s_1413824d0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v17;
    void *v8, *v9, *v13, *v14, *v16;
    struct s_1413824d0_37 *v18;
    struct s_1413824d0_33 *v19, *v23, *v26;
    struct s_1413824d0_38 *v20;
    uint32_t v21, v25;
    struct s_1413824d0_35 *v22;
    struct s_1413824d0_36 *v24;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141392350(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141392350(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 24 + 16) != -2);
        v13 = (void *)v7 + ((v12 + ((v12 + 1) << 1)) << 3);
        v14 = v8 + 24;
        v15 = *(uint32_u *)(*(uint64_u *)v14 + 28) & v11;
        if (v15 != v6) {
            v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v17 = *(uint64_u *)v16;
                v16 = (void *)v7 + ((v17 + ((v17 + 1) << 1)) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                v18 = *(ptr_u *)v14;
                *(ptr_u *)(v13 + 8) = v18;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                *(uint64_u *)(v13 + 16) = *(uint64_u *)(v8 + 32);
            }
            *(uint64_u *)v16 = v12;
            v19 = *(ptr_u *)a3->f0x0_64;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            v20 = *(ptr_u *)v14;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
            *(ptr_u *)v14 = v19;
            *(uint64_u *)(v8 + 32) = *(uint64_u *)a3->f0x8_64;
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                v22 = *(ptr_u *)v14;
                *(ptr_u *)(v13 + 8) = v22;
                v22->f0x18_32 = v22->f0x18_32 + 1;
                *(uint64_u *)(v13 + 16) = *(uint64_u *)(v8 + 32);
            }
            v23 = *(ptr_u *)a3->f0x0_64;
            v23->f0x18_32 = v23->f0x18_32 + 1;
            v24 = *(ptr_u *)v14;
            v25 = v24->f0x18_32;
            v24->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_1413c5580(v24);
            }
            *(ptr_u *)v14 = v23;
            *(uint64_u *)(v8 + 32) = *(uint64_u *)a3->f0x8_64;
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v26 = *(ptr_u *)a3->f0x0_64;
        *(ptr_u *)(v8 + 24) = v26;
        v26->f0x18_32 = v26->f0x18_32 + 1;
        *(uint64_u *)(v8 + 32) = *(uint64_u *)a3->f0x8_64;
    }
    return;
}
