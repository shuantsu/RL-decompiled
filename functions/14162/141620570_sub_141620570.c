/* sub_141620570 @ 0x141620570
 * 210 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416205d5 sub_14161dc10
 *   0x1416205f8 sub_141543270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141620570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141620570_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620570_2) == 36, "");

struct class_142027710; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64 */

// 0x141620570 sub_141620570 (210 bytes)
// likely: that there is no result (heuristic)
void sub_141620570(struct class_142027710 *a1, void *a2, struct s_141620570_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;
    uint32_t local_38;
    uint8_t local_30[8];
    uint128_t local_28;
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = local_38 & 0xfffffc00;
    *(ptr_u *)local_30 = a3;
    v2 = a6;
    local_28 = 0;
    local_18 = 0;
    local_38 = ((uint32_t)(v2 != 0) + 2) | (v1 | 0x7fffc00);
    sub_14161dc10((void *)a1 + 40, &shadow_0, a2, &local_38);
    if (a3 != NULL && (*(uint8_t *)local_30 & 1) == 0) {
        v3 = a3->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            a3->f0x20_32 = v3 - 1;
            sub_141543270(a3);
        }
    }
    v4 = (shadow_0 - a1->f0x28_64) * 56 + a1->f0x38_64 + 16;
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffc1f;
    *(uint32_u *)v4 = *(uint32_u *)v4 | ((a4 & 0x1f) << 5);
    *(uint32_u *)v4 = *(uint32_u *)v4 ^ (((a5 << 10) ^ *(uint32_u *)v4) & 0x7fffc00);
    return;
}
