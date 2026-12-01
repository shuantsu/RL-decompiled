/* sub_141664cc0 @ 0x141664cc0
 * 107 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141664cd0 sub_14164e4b0
 *   0x141664cda sub_14164e4b0
 *   0x141664d1b sub_141576ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141664cc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141664cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141664cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664cc0_32) == 40, "");

struct s_141664cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141664cc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664cc0_33) == 48, "");

struct s_141664cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141664cc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664cc0_34) == 48, "");

struct s_141664cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141664cc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664cc0_35) == 512, "");

struct s_141664cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664cc0_36) == 208, "");

// 0x141664cc0 sub_141664cc0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141664cc0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141664cc0_32 *v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14164e4b0(a1, a2);
    sub_14164e4b0(a1, a3);
    v1 = *(ptr_u *)a1;
    local_20 = 0;
    local_28 = 8;
    local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 40) + 504) + 200);
    sub_141576ad0(a1 + 56, &local_28);
    return;
}
