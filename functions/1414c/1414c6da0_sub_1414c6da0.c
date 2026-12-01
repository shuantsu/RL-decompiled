/* sub_1414c6da0 @ 0x1414c6da0
 * 292 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c6db5 sub_1414c6980
 *   0x1414c6dd5 sub_14151fb90
 *   0x1414c6e2b sub_14151f780
 *   0x1414c6e4b sub_14151fb90
 *   0x1414c6ea1 sub_14151f780
 * tail calls:
 *   sub_1414c6630
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c6da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c6da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c6da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6da0_1) == 104, "");

struct class_14201b280; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1414c6da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c6da0_32 * */
    uint64_t f0x10_64; /* struct s_1414c6da0_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6da0_32) == 28, "");

// 0x1414c6da0 sub_1414c6da0 (292 bytes)
// likely: that there is no result (heuristic)
void sub_1414c6da0(struct class_14201b280 *a1, struct s_1414c6da0_1 *a2)
{
    struct s_1414c6da0_32 *v1, *v2;

    sub_1414c6980(a1, a2);
    v1 = (struct s_1414c6da0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 - 1;
        if ((v1->f0x18_32 & 0x3ffffff) != 0) {
            sub_14151f780(v1);
        } else {
            sub_14151fb90(a2, v1);
            v1->f0x18_32 = v1->f0x18_32 | 0x4000000;
            if (((uint8_t)(v1->f0x18_32 >> 27) & 1) == 0) {
                v1->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v1->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v1;
                *(ptr_u *)(a2->f0x60_64 + 8) = v1;
                a2->f0x60_64 = (uint64_t)v1;
                v1->f0x18_32 = v1->f0x18_32 | 0x8000000;
            }
        }
    }
    v2 = (struct s_1414c6da0_32 *)a1->f0x70_64;
    if (v2 == NULL) {
        sub_1414c6630((void *)a1 + 128, a2); return;
    }
    v2->f0x18_32 = v2->f0x18_32 - 1;
    if ((v2->f0x18_32 & 0x3ffffff) != 0) {
        sub_14151f780(v2);
    } else {
        sub_14151fb90(a2, v2);
        v2->f0x18_32 = v2->f0x18_32 | 0x4000000;
        if (((uint8_t)(v2->f0x18_32 >> 27) & 1) == 0) {
            v2->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
            v2->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
            *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v2;
            *(ptr_u *)(a2->f0x60_64 + 8) = v2;
            a2->f0x60_64 = (uint64_t)v2;
            v2->f0x18_32 = v2->f0x18_32 | 0x8000000;
        }
    }
    sub_1414c6630((void *)a1 + 128, a2); return;
}
