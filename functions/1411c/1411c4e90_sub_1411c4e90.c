/* sub_1411c4e90 @ 0x1411c4e90
 * 119 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4ea5 __chkstk
 *   0x1411c4ebd sub_1411c4df0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c4e90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c4e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4e90_0) == 16, "");

struct s_1411c4e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c4e90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4e90_32) == 200, "");

struct s_1411c4e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4e90_33) == 97, "");

// 0x1411c4e90 sub_1411c4e90 (119 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4e90(struct s_1411c4e90_0 *a1, uint32_t a2, uint64_t a3, int32_t a4)
{
    __chkstk();
    if (((uint32_t)a3 & a2) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411c4df0(a1, a2, a3) == 0) {
        return 0;
    }
    if (((uint8_t)a2 & 0x20) == 0 || (int8_t)a3 > -1 || ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && a4 >= 772)) {
        return 1;
    }
    return 0;
}
