/* sub_1418ce610 @ 0x1418ce610
 * 269 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ce640 memset (import)
 *   0x1418ce653 (indirect)
 *   0x1418ce66b (indirect)
 *   0x1418ce680 (indirect)
 *   0x1418ce695 (indirect)
 *   0x1418ce6aa (indirect)
 *   0x1418ce6be (indirect)
 *   0x1418ce6d2 (indirect)
 *   0x1418ce6ff sub_1418cde20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418ce610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418cde20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1418cde20_3; /* likely: accessed elsewhere (types.h) */

struct s_1418cde20_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ce610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce610_32) == 24, "");

// 0x1418ce610 sub_1418ce610 (269 bytes)
// likely: the result (heuristic)
uint64_t sub_1418ce610(struct s_1418cde20_0 *a1, void *a2, struct s_1418cde20_3 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v5, *v7, *v9;
    struct s_1418ce610_32 *v2;
    uint128_t v4, v6, v8;
    uint32_t local_e8;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint16_t local_54;
    uint16_t local_52;
    uint32_t local_50;

    memset(&local_e8, 0, 224) /* likely */;
    v1 = *(ptr_u *)a2;
    local_e8 = 7;
    v2 = (struct s_1418ce610_32 *)VTCALL(v1, 102)(a2) /* likely */;
    v3 = *(ptr_u *)a2;
    local_68 = v2->f0x10_64;
    v4 = VTCALL(v3, 103)(a2) /* likely */;
    v5 = *(ptr_u *)a2;
    local_60 = v4;
    v6 = VTCALL(v5, 105)(a2) /* likely */;
    v7 = *(ptr_u *)a2;
    local_5c = v6;
    v8 = VTCALL(v7, 107)(a2) /* likely */;
    v9 = *(ptr_u *)a2;
    local_58 = v8;
    local_54 = (uint16_t)VTCALL(v9, 109)(a2) /* likely */;
    local_52 = (uint16_t)VCALL(a2, 111)(a2) /* likely */;
    local_50 = (uint32_t)VCALL(a2, 91)(a2) /* likely */;
    return sub_1418cde20(a1, &local_e8, a2, a3, a4, a5);
}
