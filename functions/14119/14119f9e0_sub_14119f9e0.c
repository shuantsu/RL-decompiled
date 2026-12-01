/* sub_14119f9e0 @ 0x14119f9e0
 * source (likely, from 6 reporter calls): ssl\statem\extensions_cust.c:414-441
 * 358 bytes, 7 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f9f9 __chkstk
 *   0x14119fa1d sub_1411e16d0
 *   0x14119fa37 sub_1411e16d0
 *   0x14119fac5 sub_14119f810
 *   0x14119fae0 sub_1411e1720
 *   0x14119faf5 sub_1411e1720
 *   0x14119fb0e sub_1411e1720
 *   0x14119fb23 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57430 "ssl\\statem\\extensions_cust.c"
 * interface:
 *   signature: i32@rax sub_14119f9e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119f810_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14119f810_0; /* likely: accessed elsewhere (types.h) */

struct s_14119f9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f9e0_32) == 24, "");

struct s_14119f9e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f9e0_33) == 16, "");

// 0x14119f9e0 sub_14119f9e0 (358 bytes)
// likely: the result (heuristic)
int32_t sub_14119f9e0(struct s_14119f810_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_14119f9e0_32 *v6;
    struct s_14119f9e0_33 *v7;
    uint32_t v8, v9;

    v1 = a8;
    v2 = a9;
    v3 = a6;
    v4 = a5;
    v5 = a7;
    __chkstk();
    v6 = (struct s_14119f9e0_32 *)sub_1411e16d0(24);
    v7 = (struct s_14119f9e0_33 *)sub_1411e16d0(16);
    if (v6 == NULL || v7 == NULL) {
        sub_1411e1720();
        sub_1411e1720();
        v8 = 0;
    } else {
        v6->f0x0_64 = v5;
        v6->f0x8_64 = v4;
        v6->f0x10_64 = v3;
        v7->f0x0_64 = v2;
        v7->f0x8_64 = v1;
        v9 = (uint32_t)sub_14119f810(a1, a2, a3, a4, sub_14119fde0, sub_14119fe80, v6, sub_14119fde0, v7);
        if (v9 == 0) {
            sub_1411e1720();
            sub_1411e1720();
        }
        v8 = v9;
    }
    return v8;
}
