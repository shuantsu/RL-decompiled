/* sub_1415a16f0 @ 0x1415a16f0
 * 272 bytes, 19 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a177d (indirect)
 *   0x1415a1791 sub_141650740
 *   0x1415a17d5 sub_141613380
 *   0x1415a17e0 sub_14165b0e0
 *   0x1415a17f0 sub_1413c5580
 * tail calls:
 *   sub_141622880
 *   sub_141596c50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a16f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596c50_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a16f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a16f0_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a16f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_0) == 104, "");

struct s_1415a16f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1415a16f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_3) == 24, "");

struct s_1415a16f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a16f0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141650740_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_32) == 104, "");

struct s_1415a16f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_33) == 124, "");

struct s_1415a16f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_34) == 110, "");

struct s_141650740_0; /* likely: accessed elsewhere (types.h) */

struct s_141650740_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a16f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_35) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a16f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a16f0_36) == 28, "");

// 0x1415a16f0 sub_1415a16f0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1415a16f0(struct s_1415a16f0_0 *a1, struct s_141596c50_0 *a2, uint32_t a3, struct s_1415a16f0_3 *a4)
{
    uint32_t v1, v11;
    bool v2;
    struct s_1415a16f0_32 *v3;
    struct s_1415a16f0_33 *v4;
    struct s_1415a16f0_34 *v5;
    void *v6;
    uint64_t v7;
    struct s_141650740_0 *v8;
    struct s_141613380_2 *v9;
    struct s_1415a16f0_36 *v10;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 != 0) {
            v2 = v1 - 12 > 3;
            if ((v2 || a4->f0x10_64 != 0) && !v2) {
                v3 = (struct s_1415a16f0_32 *)a4->f0x10_64;
                if (v3 == NULL) {
                    sub_141596c50(a2); return;
                }
                v4 = (struct s_1415a16f0_33 *)v3->f0x28_64;
                if (v4->f0x78_32 - 17 > 11 || (~(v4->f0x70_8 >> 5) & 1) == 0) {
                    sub_141596c50(a2); return;
                }
                v5 = (struct s_1415a16f0_34 *)a1->f0x60_64;
                if (v3->f0x60_64 == 0) {
                    sub_141622880(a2, v3); return;
                }
                if (v5 != NULL) {
                    v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
                    v7 = VCALL(v6, 5)(v6, a1, v1) /* likely */;
                    if (v7 != 0) {
                        v8 = (struct s_141650740_0 *)(v7 - 72);
                        sub_141650740(v8, v3->f0x60_64);
                        sub_141622880(a2, v3); return;
                    }
                }
                v8 = NULL;
                sub_141650740(v8, v3->f0x60_64);
                sub_141622880(a2, v3); return;
            }
        }
    }
    v9 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0e0(v9, sub_141613380(local_18, 2007, v9));
    v10 = (struct s_1415a16f0_36 *)local_10;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return;
}
