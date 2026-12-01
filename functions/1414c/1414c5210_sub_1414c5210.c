/* sub_1414c5210 @ 0x1414c5210
 * 297 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c522a sub_1414c5650
 *   0x1414c5260 sub_1414c5340
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_1414c5210(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c5210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c5210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5210_1) == 104, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_1414c5210_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414c5210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5210_32) == 16, "");

struct s_1414c5210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c5210_33 * */
    uint64_t f0x10_64; /* struct s_1414c5210_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5210_33) == 28, "");

// 0x1414c5210 sub_1414c5210 (297 bytes)
// likely: the result (heuristic)
uint128_t sub_1414c5210(struct class_14201e418 *a1, struct s_1414c5210_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_1414c5210_32 *v4;
    uint8_t v5;
    struct s_1414c5210_33 *v6, *v7;

    v1 = sub_1414c5650(a1, a2);
    v2 = a1->f0x78_64;
    if (v2 == 0) {
        return v1;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x70_64 + (v3 << 3));
        if (v4 == NULL) goto continue_b12;
        v5 = v4->f0x0_8;
        if (v5 != 8) {
            if (v5 == 6) {
                v6 = (struct s_1414c5210_33 *)v4->f0x8_64;
                if (v6 != NULL) {
                    v6->f0x18_32 = v6->f0x18_32 - 1;
                    if (((uint8_t)(v6->f0x18_32 >> 27) & 1) != 0) goto continue_b12;
                    v6->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                    v6->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                    *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v6;
                    *(ptr_u *)(a2->f0x60_64 + 8) = v6;
                    a2->f0x60_64 = (uint64_t)v6;
                    v6->f0x18_32 = v6->f0x18_32 | 0x8000000;
                    goto continue_b12;
                }
            }
            if (v5 != 9) goto continue_b12;
            v7 = (struct s_1414c5210_33 *)v4->f0x8_64;
            v7->f0x18_32 = v7->f0x18_32 - 1;
            if (((uint8_t)(v7->f0x18_32 >> 27) & 1) == 0) {
                v7->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v7->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v7;
                *(ptr_u *)(a2->f0x60_64 + 8) = v7;
                a2->f0x60_64 = (uint64_t)v7;
                v7->f0x18_32 = v7->f0x18_32 | 0x8000000;
            }
        } else {
            sub_1414c5340((void *)v4 + 8, a2);
        }
    continue_b12:
        v3 = v3 + 1;
    } while (v3 < v2);
    return v1;
}
