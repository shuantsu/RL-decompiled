/* sub_141608ef0 @ 0x141608ef0
 * 410 bytes, 22 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608f19 sub_141613380
 *   0x141608f24 sub_14165ad20
 *   0x141608f3d sub_1413c5580
 * tail calls:
 *   sub_14146db00
 *   sub_14146db00
 *   sub_14146db00
 *   sub_14146db00
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216f4 "none"
 *   0x142021754 "center"
 *   0x14202177c "top"
 *   0x142021780 "bottom"
 * interface:
 *   signature: void sub_141608ef0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608ef0_0) == 48, "");

struct s_141608ef0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608ef0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608ef0_2) == 104, "");

struct s_141608ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608ef0_32) == 136, "");

struct s_141608ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608ef0_33) == 937, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141608ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608ef0_34) == 28, "");

struct s_141608ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608ef0_35) == 232, "");

// 0x141608ef0 sub_141608ef0 (410 bytes)
// likely: that there is no result (heuristic)
void sub_141608ef0(struct s_141608ef0_0 *a1, uint64_t a2, struct s_141608ef0_2 *a3, void *a4)
{
    struct s_141608ef0_32 *v1;
    struct s_141608ef0_35 *v2;
    void *v3, *v5, *v6, *v7, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20;
    uint64_t v4, v8, v9, v13, v17;
    struct s_141608ef0_33 *v21;
    struct s_141608ef0_34 *v22;
    uint32_t v23;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_141608ef0_32 *)a1->f0x28_64;
    if (a3 != NULL) {
        if (*(uint8_t *)(v1->f0x80_64 + 936) == 0) {
            return;
        }
        v2 = (struct s_141608ef0_35 *)a3->f0x60_64;
        v3 = *(ptr_u *)*(uint64_u *)a4;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v3 + v4) != *(uint8_t *)("none" + v4)) break;
            if (v4 == 4) {
                v5 = (void *)v2->f0xe0_64;
                v6 = v5 + 328;
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf3;
                v7 = v5 + 331;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
                sub_14146db00(v2); return;
            }
            v4 = v4 + 1;
        }
        v8 = 0;
        for (;;) {
            v9 = v8 + 1;
            if (*(uint8_t *)(v3 + v8) != *(uint8_t *)("top" + v8)) break;
            if (v8 == 3) {
                v10 = (void *)v2->f0xe0_64;
                v11 = v10 + 328;
                *(uint8_t *)v11 = *(uint8_t *)v11 & 0xf7;
                *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)v9;
                v12 = v10 + 331;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
                sub_14146db00(v2); return;
            }
            v8 = v9;
        }
        v13 = 0;
        for (;;) {
            if (*(uint8_t *)(v3 + v13) != *(uint8_t *)("bottom" + v13)) break;
            if (v13 == 6) {
                v14 = (void *)v2->f0xe0_64;
                v15 = v14 + 328;
                *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfb;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
                v16 = v14 + 331;
                *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
                sub_14146db00(v2); return;
            }
            v13 = v13 + 1;
        }
        v17 = 0;
        for (;;) {
            if (*(uint8_t *)(v3 + v17) != *(uint8_t *)("center" + v17)) break;
            if (v17 == 6) {
                v18 = (void *)v2->f0xe0_64;
                v19 = v18 + 328;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 0xc;
                v20 = v18 + 331;
                *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
                break;
            }
            v17 = v17 + 1;
        }
        sub_14146db00(v2); return;
    }
    v21 = (struct s_141608ef0_33 *)v1->f0x80_64;
    sub_14165ad20(v21, sub_141613380(local_18, 1507, v21));
    v22 = (struct s_141608ef0_34 *)local_10;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
        return;
    }
    return;
}
