/* sub_14145fcf0 @ 0x14145fcf0
 * 157 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145fd3a sub_14135f720
 *   0x14145fd5e sub_14145fd90
 *   0x14145fd65 sub_14145ee70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145fcf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145fcf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fcf0_3) == 12, "");

struct class_142011a40; /* likely: a class, its layout is in types.h */

struct s_14145fcf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145fcf0_0) == 43, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14145fcf0 sub_14145fcf0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_14145fcf0(struct s_14145fcf0_0 *a1, struct class_142011a40 *a2, uint64_t a3, struct s_14145fcf0_3 *a4)
{
    uint64_t v1;
    struct s_14135f720_0 *v2;
    uint8_t v3;

    if (a3 >= a1->f0x8_64) {
        return;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v1 = (a3 << 4) + a1->f0x0_64;
    a1->f0x20_64 = 0;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    *(ptr_u *)v1 = a4;
    if (a4 != NULL) {
        a4->f0x8_32 = a4->f0x8_32 + 1;
    }
    if (*(uint32_u *)(v1 + 8) == -1) {
        sub_14145ee70(a1, a2, a3);
    } else {
        sub_14145fd90(a1, a2, a3);
    }
    v3 = a1->f0x2a_8;
    if ((v3 & 2) != 0) {
        a1->f0x2a_8 = v3 | 1;
    }
    return;
}
