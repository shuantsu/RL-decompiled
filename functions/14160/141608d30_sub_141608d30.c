/* sub_141608d30 @ 0x141608d30
 * 337 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608d59 sub_141613380
 *   0x141608d64 sub_14165ad20
 *   0x141608d7d sub_1413c5580
 * tail calls:
 *   sub_14146db00
 *   sub_14146db00
 *   sub_14146db00
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420216f4 "none"
 *   0x142021788 "shrink"
 *   0x142021790 "fit"
 * interface:
 *   signature: void sub_141608d30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608d30_0) == 48, "");

struct s_141608d30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608d30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608d30_2) == 104, "");

struct s_141608d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608d30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608d30_32) == 136, "");

struct s_141608d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608d30_33) == 937, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141608d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608d30_34) == 28, "");

struct s_141608d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608d30_35) == 232, "");

// 0x141608d30 sub_141608d30 (337 bytes)
// likely: that there is no result (heuristic)
void sub_141608d30(struct s_141608d30_0 *a1, uint64_t a2, struct s_141608d30_2 *a3, void *a4)
{
    struct s_141608d30_32 *v1;
    struct s_141608d30_35 *v2;
    void *v3, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15;
    uint64_t v4, v8, v12;
    struct s_141608d30_33 *v16;
    struct s_141608d30_34 *v17;
    uint32_t v18;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_141608d30_32 *)a1->f0x28_64;
    if (a3 != NULL) {
        if (*(uint8_t *)(v1->f0x80_64 + 936) == 0) {
            return;
        }
        v2 = (struct s_141608d30_35 *)a3->f0x60_64;
        v3 = *(ptr_u *)*(uint64_u *)a4;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v3 + v4) != *(uint8_t *)("none" + v4)) break;
            if (v4 == 4) {
                v5 = (void *)v2->f0xe0_64;
                v6 = v5 + 328;
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xcf;
                v7 = v5 + 331;
                *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
                sub_14146db00(v2); return;
            }
            v4 = v4 + 1;
        }
        v8 = 0;
        for (;;) {
            if (*(uint8_t *)(v3 + v8) != *(uint8_t *)("shrink" + v8)) break;
            if (v8 == 6) {
                v9 = (void *)v2->f0xe0_64;
                v10 = v9 + 328;
                *(uint8_t *)v10 = *(uint8_t *)v10 & 0xdf;
                *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
                v11 = v9 + 331;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
                sub_14146db00(v2); return;
            }
            v8 = v8 + 1;
        }
        v12 = 0;
        for (;;) {
            if (*(uint8_t *)(v3 + v12) != *(uint8_t *)("fit" + v12)) break;
            if (v12 == 3) {
                v13 = (void *)v2->f0xe0_64;
                v14 = v13 + 328;
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xef;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
                v15 = v13 + 331;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                break;
            }
            v12 = v12 + 1;
        }
        sub_14146db00(v2); return;
    }
    v16 = (struct s_141608d30_33 *)v1->f0x80_64;
    sub_14165ad20(v16, sub_141613380(local_18, 1507, v16));
    v17 = (struct s_141608d30_34 *)local_10;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
        return;
    }
    return;
}
