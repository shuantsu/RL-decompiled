/* sub_1414c6290 @ 0x1414c6290
 * 265 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c62a6 sub_1414c6980
 *   0x1414c62b5 sub_1414c6630
 *   0x1414c62c4 sub_1414c6630
 *   0x1414c6317 sub_14151fb90
 *   0x1414c636d sub_14151f780
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c6290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c4fd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414c6290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414c6290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6290_1) == 104, "");

struct s_1414c6290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1414c6290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6290_0) == 216, "");

struct s_1414c6290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6290_32) == 16, "");

struct s_1414c6290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c6290_33 * */
    uint64_t f0x10_64; /* struct s_1414c6290_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6290_33) == 28, "");

// 0x1414c6290 sub_1414c6290 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1414c6290(struct s_1414c6290_0 *a1, struct s_1414c6290_1 *a2)
{
    struct s_1414c6290_32 *v1;
    uint64_t v2, v3;
    struct s_1414c6290_33 *v4;

    sub_1414c6980(a1, a2);
    sub_1414c6630((void *)a1 + 160, a2);
    sub_1414c6630((void *)a1 + 184, a2);
    v1 = (struct s_1414c6290_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)a1->f0xd0_64 + (v3 << 3));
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
