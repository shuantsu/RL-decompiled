/* sub_141668430 @ 0x141668430
 * 101 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141668442 sub_14164e4b0
 *   0x141668471 sub_14166b340
 *   0x141668485 sub_141576ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141668430(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141668430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141668430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668430_32) == 40, "");

struct s_141668430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141668430_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668430_33) == 48, "");

struct s_141668430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141668430_34) == 152, "");

// 0x141668430 sub_141668430 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141668430(void *a1, int32_t a2)
{
    struct s_141668430_32 *v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14164e4b0(a1, (uint32_t)a2);
    v1 = *(ptr_u *)a1;
    local_28 = 4;
    local_20 = 0;
    local_18 = (uint64_t)sub_14166b340(*(uint64_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 144) + 40, (int64_t)a2);
    sub_141576ad0(a1 + 56, &local_28);
    return;
}
