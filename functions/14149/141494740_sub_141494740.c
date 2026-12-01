/* sub_141494740 @ 0x141494740
 * 87 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149474f sub_1414925b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141494740(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414925b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141494740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141494740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494740_0) == 48, "");

struct s_141494740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494740_32) == 57, "");

struct s_141494740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494740_33) == 50, "");

// 0x141494740 sub_141494740 (87 bytes)
// likely: that there is no result (heuristic)
void sub_141494740(struct s_141494740_0 *a1, uint32_t a2)
{
    struct s_141494740_32 *v1;
    uint32_t v2;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (struct s_141494740_32 *)sub_1414925b0(a1);
    if ((v1->f0x38_8 & 0x10) == 0) {
        *(uint16_u *)&shadow_1[1] = 0;
        *(uint8_t *)shadow_1 = 0;
        *(uint8_t *)&shadow_1[3] = 0;
        v2 = *(uint32_u *)shadow_1;
    } else {
        v2 = v1->f0x30_32;
    }
    if (v2 != a2) {
        v1->f0x38_8 = v1->f0x38_8 | 0x10;
        v1->f0x30_32 = a2;
        *(uint16_u *)(a1->f0x28_64 + 48) = 0;
    }
    return;
}
