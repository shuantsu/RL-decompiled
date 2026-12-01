/* sub_1416ef530 @ 0x1416ef530
 * 212 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef55e (indirect)
 *   0x1416ef584 (indirect)
 *   0x1416ef5a0 sub_1416ef4a0
 *   0x1416ef5ad (indirect)
 *   0x1416ef5c5 memcpy (import)
 *   0x1416ef5df sub_1416ef420
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_1416ef530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416ef530_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef530_0) == 48, "");

struct s_1416ef530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ef530_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416ef530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef530_32) == 24, "");

struct s_1416ef530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef530_33) == 40, "");

struct s_1416ef530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef530_34) == 40, "");

struct s_1416ef420_1; /* likely: accessed elsewhere (types.h) */

// 0x1416ef530 sub_1416ef530 (212 bytes)
// likely: the result (heuristic)
void *sub_1416ef530(struct s_1416ef530_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    struct s_1416ef530_32 *v3;
    struct s_1416ef530_33 *v4;
    struct s_1416ef530_34 *v5;

    v1 = ((fn_t)a1->f0x8_64)(a2, a3, (int64_t)(int32_t)a1->f0x20_32) /* likely */;
    v2 = (void *)(a1->f0x0_64 + (v1 << 5));
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        for (;;) {
            v4 = (struct s_1416ef530_33 *)v3->f0x0_64;
            if (((fn_t)a1->f0x10_64)((void *)v4 + 40, v4->f0x20_64, a2, a3) /* likely */ != 0) break;
            v3 = (struct s_1416ef530_32 *)v3->f0x10_64;
            if (v3 == NULL) goto L_b5;
        }
        sub_1416ef4a0(v2, v3, a1) /* likely */;
        a1->f0x28_64 = a1->f0x28_64 - 1;
    }
L_b5:
    v5 = (struct s_1416ef530_34 *)((fn_t)*(uint64_u *)&g_1423a8750)(a3 + 48) /* likely */;
    if (v5 != NULL) {
        memcpy((void *)v5 + 40, a2, a3) /* likely */;
        v5->f0x20_64 = a3;
        v5->f0x18_64 = (uint64_t)a4;
        sub_1416ef420(v2, *(uint64_u *)(v2 + 8), v5, v5);
        a1->f0x28_64 = a1->f0x28_64 + 1;
        v5 = (struct s_1416ef530_34 *)a4;
    }
    return (void *)v5;
}
