/* sub_1416e9c60 @ 0x1416e9c60
 * 78 bytes, 10 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416e9c60(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[67];
    uint64_t f0x430_64; /* struct s_1416e9c60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9c60_0) == 1080, "");

struct s_1416e9c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e9c60_32) == 132, "");

// 0x1416e9c60 sub_1416e9c60 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1416e9c60(struct s_1416e9c60_0 *a1, uint64_t a2)
{
    uint8_t v1;

    if ((uint32_t)a2 == 1) {
        v1 = 1;
    } else if ((uint32_t)a2 != 2) {
        v1 = 0;
    } else if ((*(uint32_u *)(a1->f0x430_64 + 128) & 0x200) == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if ((uint32_t)a2 == 2) {
        if ((*(uint32_u *)(a1->f0x430_64 + 128) & 0x200) != 0) {
            return;
        }
    }
    if (v1 == a1->f0x3ec_8) {
        return;
    }
    a1->f0x3ec_8 = v1;
    return;
}
