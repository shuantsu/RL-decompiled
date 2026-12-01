/* sub_14043b9d0 @ 0x14043b9d0
 * 256 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043b9e0 sub_140412b90
 *   0x14043b9f6 sub_140839e20
 *   0x14043ba02 sub_140839e20
 *   0x14043ba0f sub_140313e80
 *   0x14043ba82 sub_140839e20
 *   0x14043ba8e sub_140839e20
 *   0x14043ba9a sub_140313e80
 *   0x14043bab0 sub_140313e80
 *   0x14043babd sub_140313e80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14043b9d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14043b9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b9d0_0) == 12, "");

// 0x14043b9d0 sub_14043b9d0 (256 bytes)
// likely: the result (heuristic)
struct s_14043b9d0_0 *sub_14043b9d0(struct s_14043b9d0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint8_t local_18[8];
    uint8_t local_10[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140412b90(a1, a2) /* likely */;
    v1 = a1->f0x8_32;
    v2 = a2 + 12;
    if (v1 > 551) {
        if (v1 > 553) {
            sub_140839e20(a1, v2) /* likely */;
        } else {
            *(uint8_t *)v2 = 255;
            *(uint8_t *)(a2 + 13) = 127;
            *(uint8_t *)(a2 + 14) = 127;
            *(uint8_t *)(a2 + 15) = 128;
        }
        sub_140839e20(a1, a2 + 16) /* likely */;
    } else {
        sub_140839e20(a1, v2) /* likely */;
        sub_140839e20(a1, a2 + 16) /* likely */;
        sub_140313e80(a1, shadow_0) /* likely */;
    }
    sub_140313e80(a1, a2 + 20) /* likely */;
    if ((int32_t)a1->f0x8_32 <= 550) {
        sub_140313e80(a1, local_18) /* likely */;
        sub_140313e80(a1, local_10) /* likely */;
    }
    return a1;
}
