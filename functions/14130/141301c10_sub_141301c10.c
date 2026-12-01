/* sub_141301c10 @ 0x141301c10
 * 213 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301c25 __chkstk
 *   0x141301c46 sub_141302c30
 *   0x141301cc7 aes_ocb_block_update_internal
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141301c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141301c10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141301c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[868];
    uint8_t f0x364_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301c10_0) == 869, "");

// 0x141301c10 sub_141301c10 (213 bytes)
// likely: the result (heuristic)
int32_t sub_141301c10(struct s_141301c10_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    bool v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if ((a1->f0x364_8 & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141302c30(a1) != 0) {
        if (v2 != 0) {
            v3 = a2 != 0;
            v4 = aes_ocb_block_update_internal(a1, (void *)a1 + (v3 ? (uint32_t)912 : 928), (void *)a1 + (v3 ? (uint32_t)880 : 888), a2, a3, a4, v1, v2, v3 ? (uint64_t)sub_1413027a0 : (uint64_t)sub_141302c00);
            return v4;
        }
        *(uint64_u *)a3 = v2;
        return (uint64_t)(uint32_t)(v2 + 1);
    }
    return 0;
}
