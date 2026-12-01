/* sub_1414c6630 @ 0x1414c6630
 * 286 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c665f sub_14151fb90
 *   0x1414c66b5 sub_14151f780
 *   0x1414c66d5 sub_14151fb90
 *   0x1414c6739 sub_14151f780
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c6630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1414c6630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c6630_32 * */
    uint64_t f0x8_64; /* struct s_1414c6630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6630_0) == 16, "");

struct s_1414c6630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c6630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6630_1) == 104, "");

struct s_1414c6630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c6630_32 * */
    uint64_t f0x10_64; /* struct s_1414c6630_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6630_32) == 28, "");

// 0x1414c6630 sub_1414c6630 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1414c6630(struct s_1414c6630_0 *a1, struct s_1414c6630_1 *a2)
{
    struct s_1414c6630_32 *v1, *v2;

    v1 = (struct s_1414c6630_32 *)a1->f0x0_64;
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
    v2 = (struct s_1414c6630_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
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
            return;
        }
    }
    return;
}
