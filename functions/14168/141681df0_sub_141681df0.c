/* sub_141681df0 @ 0x141681df0
 * 322 bytes, 27 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141681e1e sub_141613380
 *   0x141681e29 sub_14165b0c0
 *   0x141681e39 sub_1413c5580
 *   0x141681e62 sub_1415f74c0
 *   0x141681ed2 sub_1413c5580
 *   0x141681ee8 sub_1413c5580
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141681df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141677f80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141681df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141681df0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681df0_0) == 56, "");

struct s_141681df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141681df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681df0_32) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141681df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681df0_33) == 28, "");

struct s_141681df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141681df0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681df0_34) == 24, "");

struct s_141681df0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681df0_35) == 28, "");

struct s_141681df0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681df0_36) == 28, "");

// 0x141681df0 sub_141681df0 (322 bytes)
// likely: the result (heuristic)
void *sub_141681df0(struct s_141681df0_0 *a1, void *a2, uint64_t a3)
{
    struct s_141681df0_32 *v1;
    struct s_141681df0_33 *v2;
    uint32_t v3, v12, v13;
    uint64_t v4, v7, v10;
    bool v5, v9;
    void *v6;
    struct s_141681df0_35 *v8;
    struct s_141681df0_36 *v11;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141681df0_32 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_28, 1126, v1));
        v2 = (struct s_141681df0_33 *)local_20;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    v4 = a1->f0x20_64;
    sub_1415f74c0((void *)a1 + 24, a1->f0x30_64, a3);
    v5 = v4 >= a3;
    if (v5) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v6 = (void *)(a1->f0x18_64 + (v4 << 3));
    if (a3 != v4) {
        v7 = a3 - v4;
        do {
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v5) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    do {
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 16);
        v9 = v8 == NULL;
        if (!v9) {
            v8->f0x18_32 = v8->f0x18_32 + 1;
        }
        v10 = a1->f0x18_64 + (v4 << 3);
        if (!v9) {
            v8->f0x18_32 = v8->f0x18_32 + 1;
        }
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        }
        *(ptr_u *)v10 = v8;
        if (v9) goto continue_b22;
        v13 = v8->f0x18_32;
        v8->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v8);
        }
    continue_b22:
        v4 = v4 + 1;
    } while (v4 < a3);
    *(uint8_t *)a2 = 1;
    return a2;
}
