/* sub_1417172e0 @ 0x1417172e0
 * 242 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717360 sub_14170da70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417172e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417172e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[148];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417172e0_1) == 192, "");

// 0x1417172e0 sub_1417172e0 (242 bytes)
// likely: that there is no result (heuristic)
void sub_1417172e0(struct s_1417117f0_0 *a1, struct s_1417172e0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (a1 == NULL) {
        return;
    }
    if (a2 != NULL) {
        v1 = a10;
        v2 = a7;
        v3 = a6;
        v4 = a9;
        v5 = a8;
        if ((uint32_t)sub_14170da70(a1, a3, a4, a5, v3, v2, v5, v4, v1) != 0) {
            v6 = a5;
            a2->f0x8_32 = a2->f0x8_32 | 4;
            a2->f0xa8_32 = v6;
            a2->f0xa0_32 = a3;
            a2->f0xa4_32 = a4;
            a2->f0xac_32 = v3;
            a2->f0xb0_32 = v2;
            a2->f0xb4_32 = v5;
            a2->f0xb8_32 = v4;
            a2->f0xbc_32 = v1;
        }
    }
    return;
}
