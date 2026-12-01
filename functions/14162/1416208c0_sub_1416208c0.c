/* sub_1416208c0 @ 0x1416208c0
 * 277 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141620940 sub_14161dc10
 *   0x141620961 sub_141543270
 *   0x141620984 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416208c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416208c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416208c0_3) == 36, "");

struct s_1416208c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416208c0_2) == 36, "");

struct s_1416208c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416208c0_0) == 64, "");

// 0x1416208c0 sub_1416208c0 (277 bytes)
// likely: that there is no result (heuristic)
void sub_1416208c0(struct s_1416208c0_0 *a1, void *a2, struct s_1416208c0_2 *a3, struct s_1416208c0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v4, v5, v6;
    uint8_t v2;
    bool v3;
    uint64_t v7;
    uint32_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint128_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = local_38;
    v2 = a7;
    *(ptr_u *)local_30 = a3;
    local_28 = (uint64_t)a4;
    v3 = a4 == NULL;
    if (!v3) {
        a4->f0x20_32 = (a4->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_38 = (v1 & 0xfffffc00) | 0x7fffc00 | ((uint32_t)(v2 != 0) + 18);
    local_20 = 0;
    sub_14161dc10((void *)a1 + 40, &shadow_0, a2, &local_38);
    if (!v3 && ((uint8_t)(uint64_t)a4 & 1) == 0) {
        v4 = a4->f0x20_32;
        if ((v4 & 0x3fffff) != 0) {
            a4->f0x20_32 = v4 - 1;
            sub_141543270(a4);
        }
    }
    if (a3 != NULL && (*(uint8_t *)local_30 & 1) == 0) {
        v5 = a3->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            a3->f0x20_32 = v5 - 1;
            sub_141543270(a3);
        }
    }
    v6 = (a5 & 0x1f) << 5;
    v7 = (shadow_0 - a1->f0x28_64) * 56 + a1->f0x38_64 + 16;
    *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffc1f;
    *(uint32_u *)v7 = *(uint32_u *)v7 | v6;
    *(uint32_u *)v7 = *(uint32_u *)v7 ^ (((a6 << 10) ^ *(uint32_u *)v7) & 0x7fffc00);
    return;
}
