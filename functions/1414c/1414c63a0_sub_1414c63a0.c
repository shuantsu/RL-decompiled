/* sub_1414c63a0 @ 0x1414c63a0
 * 265 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c63b6 sub_1414c6980
 *   0x1414c63c5 sub_1414c6630
 *   0x1414c63d4 sub_1414c6630
 *   0x1414c6427 sub_14151fb90
 *   0x1414c647d sub_14151f780
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c63a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c63a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c63a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c63a0_1) == 104, "");

struct class_14201f770; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct s_1414c63a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c63a0_32) == 16, "");

struct s_1414c63a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c63a0_33 * */
    uint64_t f0x10_64; /* struct s_1414c63a0_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c63a0_33) == 28, "");

// 0x1414c63a0 sub_1414c63a0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1414c63a0(struct class_14201f770 *a1, struct s_1414c63a0_1 *a2)
{
    struct s_1414c63a0_32 *v1;
    uint64_t v2, v3;
    struct s_1414c63a0_33 *v4;

    sub_1414c6980(a1, a2);
    sub_1414c6630((void *)a1 + 216, a2);
    sub_1414c6630((void *)a1 + 240, a2);
    v1 = (struct s_1414c63a0_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)a1->f0x108_64 + (v3 << 3));
        if (v4 == NULL) goto continue_b8;
        v4->f0x18_32 = v4->f0x18_32 - 1;
        if ((v4->f0x18_32 & 0x3ffffff) != 0) {
            sub_14151f780(v4);
        } else {
            sub_14151fb90(a2, v4);
            v4->f0x18_32 = v4->f0x18_32 | 0x4000000;
            if (((uint8_t)(v4->f0x18_32 >> 27) & 1) == 0) {
                v4->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v4->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v4;
                *(ptr_u *)(a2->f0x60_64 + 8) = v4;
                a2->f0x60_64 = (uint64_t)v4;
                v4->f0x18_32 = v4->f0x18_32 | 0x8000000;
            }
        }
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
