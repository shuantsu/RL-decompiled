/* sub_1414c5aa0 @ 0x1414c5aa0
 * 208 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c5ab0 sub_1414c5650
 * tail calls:
 *   sub_1414c5340
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c5aa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c5aa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c5aa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5aa0_1) == 104, "");

struct class_14201b280; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1414c5aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c5aa0_32 * */
    uint64_t f0x10_64; /* struct s_1414c5aa0_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5aa0_32) == 28, "");

// 0x1414c5aa0 sub_1414c5aa0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1414c5aa0(struct class_14201b280 *a1, struct s_1414c5aa0_1 *a2)
{
    struct s_1414c5aa0_32 *v1, *v2;

    sub_1414c5650(a1, a2);
    v1 = (struct s_1414c5aa0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 - 1;
        if (((uint8_t)(v1->f0x18_32 >> 27) & 1) == 0) {
            v1->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v1->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v1;
            *(ptr_u *)(a2->f0x60_64 + 8) = v1;
            a2->f0x60_64 = (uint64_t)v1;
            v1->f0x18_32 = v1->f0x18_32 | 0x8000000;
        }
    }
    v2 = (struct s_1414c5aa0_32 *)a1->f0x70_64;
    if (v2 != NULL) {
        v2->f0x18_32 = v2->f0x18_32 - 1;
        if (((uint8_t)(v2->f0x18_32 >> 27) & 1) == 0) {
            v2->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v2->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v2;
            *(ptr_u *)(a2->f0x60_64 + 8) = v2;
            a2->f0x60_64 = (uint64_t)v2;
            v2->f0x18_32 = v2->f0x18_32 | 0x8000000;
        }
    }
    sub_1414c5340((void *)a1 + 128, a2); return;
}
