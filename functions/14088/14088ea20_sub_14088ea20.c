/* sub_14088ea20 @ 0x14088ea20
 * 51 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088ea29 class_141c80a20::vf8
 *   0x14088ea3c sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cd0ff8 slot 8, class_141cd2048 slot 8
 * vtable slots:
 *   slot 8 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 *   slot 8 of 0x141cd2048 vtable_141cd2048 [code]
 * interface:
 *   signature: void sub_14088ea20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088ea20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[52];
    uint64_t f0xe0_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ea20_0) == 232, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088ea20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ea20_32) == 172, "");

// 0x14088ea20 sub_14088ea20 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14088ea20(struct s_14088ea20_0 *a1)
{
    struct s_1403378d0_0 *v1;

    class_141c80a20__vf8((struct class_141c80a20 *)a1);
    v1 = (struct s_1403378d0_0 *)a1->f0xe0_64;
    if (v1 != NULL) {
        a1->f0xa8_32 = *(uint32_u *)(sub_1403378d0(v1, 0) + 168);
    }
    return;
}
