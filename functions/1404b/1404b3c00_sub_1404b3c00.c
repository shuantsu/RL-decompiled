/* sub_1404b3c00 @ 0x1404b3c00
 * 62 bytes, 7 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1404b3c00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404abf20_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1404b3c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1404b3c00_32 * */
    uint8_t _pad_0x98[192];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3c00_0) == 368, "");

struct s_1404b3c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3c00_32) == 249, "");

// 0x1404b3c00 sub_1404b3c00 (62 bytes)
// likely: the result (heuristic)
int32_t sub_1404b3c00(struct s_1404b3c00_0 *a1)
{
    struct s_1404b3c00_32 *v1;

    v1 = (struct s_1404b3c00_32 *)a1->f0x90_64;
    if ((v1 == NULL || (v1->f0xf8_8 & 1) != 0) && a1->f0x158_64 == 0 && (a1->f0x160_32 & 0x200) == 0 && a1->f0x168_64 == 0) {
        return 1;
    }
    return 0;
}
