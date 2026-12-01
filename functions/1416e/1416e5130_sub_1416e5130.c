/* sub_1416e5130 @ 0x1416e5130
 * 88 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e5163 sub_1416da030
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416e5130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e5130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[12];
    uint8_t f0x3f9_8;
    uint8_t _pad_0x3fa[54];
    uint64_t f0x430_64; /* struct s_1416e5130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5130_1) == 1080, "");

struct s_1416e5130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416da030_0 * */
    uint8_t _pad_0xd8[2348];
    uint32_t f0xa04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5130_0) == 2568, "");

struct s_1416e5130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5130_32) == 125, "");

struct s_1416da030_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e5130 sub_1416e5130 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1416e5130(struct s_1416e5130_0 *a1, struct s_1416e5130_1 *a2)
{
    uint32_t v1;

    if ((*(uint8_t *)(a2->f0x430_64 + 124) & 3) == 0 || (a2->f0x3f9_8 != 0 && a2->f0x3ec_8 != 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_1416da030(a1->f0xd0_64) == 0) {
        v1 = 0;
    } else {
        v1 = (int32_t)a1->f0xa04_32 > 2 ? (uint32_t)2 : 0;
    }
    return v1;
}
