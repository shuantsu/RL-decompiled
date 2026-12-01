/* sub_14146d580 @ 0x14146d580
 * 80 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d5ae sub_1413cc2a0
 *   0x14146d5b6 sub_14147aae0
 *   0x14146d5be sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146d580(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146d580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146d580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d580_0) == 232, "");

struct s_14146d580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d580_32) == 320, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146d580 sub_14146d580 (80 bytes)
// likely: that there is no result (heuristic)
void sub_14146d580(struct s_14146d580_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a1->f0xe0_64 + 316;
    *(uint32_u *)shadow_1 = *(uint32_u *)v1;
    *(uint8_t *)&shadow_1[3] = -(int32_t)(a2 != 0);
    *(uint32_u *)v1 = *(uint32_u *)shadow_1;
    sub_14147aae0(sub_1413cc2a0(a1));
    sub_14147aae0(sub_1413cc2a0(a1)); return;
}
