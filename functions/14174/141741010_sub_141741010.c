/* sub_141741010 @ 0x141741010
 * 322 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141741042 sub_1413741d0
 *   0x141741061 sub_141374ba0
 *   0x1417410c9 sub_141374e90
 *   0x14174111e sub_1413f2610
 *   0x141741131 sub_1413743b0
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141741010(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141741010_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741010_2) == 16, "");

struct s_141741010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741010_1) == 16, "");

struct s_1413f2610_0; /* likely: accessed elsewhere (types.h) */

// 0x141741010 sub_141741010 (322 bytes)
// likely: that there is no result (heuristic)
void sub_141741010(uint64_t a1, struct s_141741010_1 *a2, struct s_141741010_2 *a3)
{
    uint64_t v1, v2, v4, v9, v10;
    void *v3, *v5, *v7;
    uint32_t v6;
    int64_t v8;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a3->f0x8_64;
    sub_1413741d0(&local_48, *(uint64_u *)&g_14251f348);
    if (v1 != 0) {
        v2 = 0;
        do {
            if (local_40 != 0) {
                sub_141374ba0(&local_48, 44);
            }
            v3 = (void *)a3->f0x0_64;
            if (*(uint32_u *)(v3 + v2 * 24) == 2) {
                if (v1 < v2 + 2) {
                    sub_1413743b0(&local_48);
                    return;
                }
                v2 = v2 + 1;
            }
            v4 = v2 * 24;
            v5 = v3 + v4;
            v6 = *(uint32_u *)v5;
            if (v6 != 0 && (v6 != 1 || *(uint64_u *)(v5 + 16) < 3)) {
                sub_1413743b0(&local_48);
                return;
            }
            v7 = *(ptr_u *)(v5 + 8);
            v8 = *(uint64_u *)(v5 + 16);
            if (v6 == 1) {
                v7 = v7 + 2;
                v8 = v8 - 2;
            }
            sub_141374e90(&local_48, v7, v8);
            for (;;) {
                if (v2 >= v1) goto break_b14;
                v2 = v2 + 1;
                if (*(uint32_u *)(v4 + a3->f0x0_64) != 5) {
                    v4 = v4 + 24;
                } else {
                    break;
                }
            }
        } while (v2 < v1);
    }
break_b14:
    if (a2->f0x8_64 == 0) {
        sub_1413743b0(&local_48);
        return;
    }
    v9 = 0;
    for (;;) {
        v10 = local_48;
        sub_1413f2610(*(uint64_u *)(a2->f0x0_64 + (v9 << 3)), v10 != 0 ? v10 : (uint64_t)&g_141f45ceb, 0xffffffffffffffff);
        v9 = v9 + 1;
        if (v9 >= a2->f0x8_64) {
            sub_1413743b0(&local_48);
            return;
        }
    }
}
