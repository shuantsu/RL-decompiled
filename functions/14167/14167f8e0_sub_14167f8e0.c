/* sub_14167f8e0 @ 0x14167f8e0
 * 97 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167f915 sub_141650600
 *   0x14167f91c sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14167f8e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167f8e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167f8e0_2) == 4, "");

struct class_142055a68; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32 */

// 0x14167f8e0 sub_14167f8e0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_14167f8e0(struct class_142055a68 *a1, uint32_t a2, struct s_14167f8e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    if (a2 >= a1->f0x60_32) {
        return;
    }
    v1 = a3->f0x0_32;
    v2 = *(uint64_u *)(a1->f0x58_64 + ((uint64_t)a2 << 3));
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a3);
        } else {
            sub_141650600(a3);
        }
    }
    a3->f0x0_32 = a3->f0x0_32 & 0xffffffe4;
    a3->f0x0_32 = a3->f0x0_32 | 4;
    *(uint64_u *)local_28 = v2;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)local_28;
    return;
}
