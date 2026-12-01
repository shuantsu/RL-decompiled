/* sub_14180d7e0 @ 0x14180d7e0
 * 357 bytes, 12 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe19c, unwind sub_1419fe1b9
 * calls:
 *   0x14180d814 (indirect)
 *   0x14180d826 sub_14180ccd0
 *   0x14180d83f sub_141773420
 *   0x14180d854 sub_14180d960
 *   0x14180d904 sub_141753c30
 *   0x14180d918 sub_1417734d0
 *   0x14180d927 TlsSetValue (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14180d7e0(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv)
 */
struct s_14180d7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d7e0_0) == 132, "");

struct s_14180ccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14180d7e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d7e0_16) == 24, "");

// 0x14180d7e0 sub_14180d7e0 (357 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_14180d7e0_16 *sub_14180d7e0(struct s_14180d7e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v4;
    struct s_14180ccd0_0 *v2;
    struct s_14180d7e0_16 *v3;
    uint32_t v5, v9;
    uint64_t v6, v7, v8, v10;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_14180ccd0_0 *)VCALL(v1, 2)(v1, 120, 104, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14180d7e0_16 *)sub_14180ccd0(v2);
    }
    v4 = (void *)a1 + 32;
    sub_141773420(v4);
    sub_14180d960(v3, (int64_t)(a1->f0x48_64 - a1->f0x40_64) >> 3);
    if ((uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3) != 0) {
        v5 = 0;
        do {
            v6 = v5;
            v7 = *(uint64_u *)(a1->f0x40_64 + (v6 << 3));
            if (v7 == 0) goto continue_14180d8d3;
            if (v5 < (uint32_t)((int64_t)(v3->f0x10_64 - v3->f0x8_64) / 56)) {
                v8 = v6 * 56 + v3->f0x8_64;
                *(uint64_u *)v8 = v7;
                *(uint64_u *)(v8 + 8) = 0;
                *(uint64_u *)(v8 + 16) = 0;
                *(uint32_u *)(v8 + 32) = 0;
                *(uint64_u *)(v8 + 40) = 0;
                *(uint64_u *)(v8 + 48) = 0;
                *(uint64_u *)(v8 + 24) = 0;
            }
        continue_14180d8d3:
            v9 = v5 + 1;
            v5 = v9;
        } while (v5 < (uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3));
    }
    v10 = a1->f0x30_64;
    if (a1->f0x38_64 <= v10) {
        sub_141753c30((void *)a1 + 40, (uint32_t)(((int64_t)(v10 - a1->f0x28_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x30_64 = v3;
    a1->f0x30_64 = a1->f0x30_64 + 8;
    sub_1417734d0(v4);
    TlsSetValue(a1->f0x80_32, v3) /* likely */;
    return v3;
}
