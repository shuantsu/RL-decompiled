/* sub_1411b11b0 @ 0x1411b11b0
 * 184 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b11b7 __chkstk
 *   0x1411b11e3 sub_14119f430
 *   0x1411b1202 sub_14119f410
 *   0x1411b122d (indirect)
 *   0x1411b1235 sub_1411b1b10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f5a470 g_141f5a470 addr
 *   0x141f5a500 g_141f5a500 addr
 * interface:
 *   signature: i32@rax sub_1411b11b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b11b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2460];
    uint64_t f0x9a0_64; /* struct s_1411b11b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b11b0_0) == 2472, "");

struct s_1411b11b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b11b0_32) == 16, "");

struct s_1411b11b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b11b0_33) == 28, "");

struct s_1411b1b10_1; /* likely: accessed elsewhere (types.h) */

// 0x1411b11b0 sub_1411b11b0 (184 bytes)
// likely: the result (heuristic)
int32_t sub_1411b11b0(struct s_1411b11b0_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_1411b11b0_33 *v3;
    uint32_t v4;

    __chkstk();
    if (a1->f0x0_32 == *(uint32_u *)*(uint64_u *)(a1->f0x9a0_64 + 8)) {
        return 1;
    }
    v1 = sub_14119f430();
    if (*(uint32_u *)*(uint64_u *)(a1->f0x9a0_64 + 8) != *(uint32_u *)v1) {
        v2 = sub_14119f410();
        if (*(uint32_u *)*(uint64_u *)(a1->f0x9a0_64 + 8) != *(uint32_u *)v2) {
            return 0;
        }
        v3 = (struct s_1411b11b0_33 *)&g_141f5a500;
    } else {
        v3 = (struct s_1411b11b0_33 *)&g_141f5a470;
    }
    v4 = v3->f0x0_32;
    for (;;) {
        if (v4 == 0) {
            return 0;
        }
        v5 = v3->f0x10_64;
        if (v5 == 0) goto continue_b9;
        if ((uint32_t)sub_1411b1b10(a1, ((fn_t)v5)() /* likely */) == 0) {
            return a1->f0x0_32 == v3->f0x0_32;
        }
    continue_b9:
        v4 = v3->f0x18_32;
        v3 = (void *)v3 + 24;
    }
}
