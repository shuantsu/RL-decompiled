/* sub_141620480 @ 0x141620480
 * 228 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141620508 sub_14161dc10
 *   0x141620529 sub_141543270
 *   0x14162054c sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141620480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141620330_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141620480_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620480_3) == 36, "");

struct s_141620480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620480_32) == 36, "");

// 0x141620480 sub_141620480 (228 bytes)
// likely: the result (heuristic)
void *sub_141620480(void *a1, void *a2, void *a3, struct s_141620480_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_141620480_32 *v1;
    uint32_t v2, v5, v6;
    bool v3, v4;
    uint32_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_141620480_32 *)a5;
    *(ptr_u *)local_30 = a4;
    v2 = local_38;
    v3 = a7 != 0;
    local_28 = 0;
    local_20 = (uint64_t)v1;
    v4 = v1 == NULL;
    if (!v4) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_18 = a6;
    local_38 = (v2 & 0xfffffc00) | 0x7fffc00 | ((uint32_t)v3 + 2);
    sub_14161dc10(a1 + 40, a2, a3, &local_38);
    if (!v4 && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v5 = v1->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v1->f0x20_32 = v5 - 1;
            sub_141543270(v1);
        }
    }
    if (a4 != NULL && (*(uint8_t *)local_30 & 1) == 0) {
        v6 = a4->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            a4->f0x20_32 = v6 - 1;
            sub_141543270(a4);
        }
    }
    return a2;
}
