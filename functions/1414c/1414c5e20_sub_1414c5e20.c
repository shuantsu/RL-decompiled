/* sub_1414c5e20 @ 0x1414c5e20
 * 311 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c5e40 sub_1414c6980
 *   0x1414c5e62 sub_1414c7070
 *   0x1414c5e79 sub_1414c6630
 *   0x1414c5e88 sub_1414c6630
 *   0x1414c5ed5 sub_14151fb90
 *   0x1414c5f2b sub_14151f780
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c5e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c5e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c5e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5e20_1) == 104, "");

struct class_14201e508; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xd0_64 */

struct s_1414c7070_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c5e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5e20_32) == 16, "");

struct s_1414c5e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c5e20_33 * */
    uint64_t f0x10_64; /* struct s_1414c5e20_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5e20_33) == 28, "");

// 0x1414c5e20 sub_1414c5e20 (311 bytes)
// likely: that there is no result (heuristic)
void sub_1414c5e20(struct class_14201e508 *a1, struct s_1414c5e20_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_1414c7070_0 *v3;
    struct s_1414c5e20_32 *v4;
    struct s_1414c5e20_33 *v7;

    sub_1414c6980(a1, a2);
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_1414c7070(v3, a2);
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    sub_1414c6630((void *)a1 + 160, a2);
    sub_1414c6630((void *)a1 + 184, a2);
    v4 = (struct s_1414c5e20_32 *)a1->f0xd0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_64;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)a1->f0xd0_64 + (v6 << 3));
        if (v7 == NULL) goto continue_b12;
        v7->f0x18_32 = v7->f0x18_32 - 1;
        if ((v7->f0x18_32 & 0x3ffffff) != 0) {
            sub_14151f780(v7);
        } else {
            sub_14151fb90(a2, v7);
            v7->f0x18_32 = v7->f0x18_32 | 0x4000000;
            if (((uint8_t)(v7->f0x18_32 >> 27) & 1) == 0) {
                v7->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v7->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v7;
                *(ptr_u *)(a2->f0x60_64 + 8) = v7;
                a2->f0x60_64 = (uint64_t)v7;
                v7->f0x18_32 = v7->f0x18_32 | 0x8000000;
            }
        }
    continue_b12:
        v6 = v6 + 1;
    } while (v6 < v5);
    return;
}
