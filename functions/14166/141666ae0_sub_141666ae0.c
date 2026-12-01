/* sub_141666ae0 @ 0x141666ae0
 * 181 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141666b04 sub_14164e4b0
 *   0x141666b24 sub_1416147d0
 *   0x141666b65 sub_141576ad0
 *   0x141666b6f sub_141619030
 *   0x141666b7f __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141666ae0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141666ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141666ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ae0_32) == 40, "");

struct s_141666ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141666ae0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ae0_33) == 48, "");

struct s_141666ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141666ae0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ae0_34) == 48, "");

struct s_141666ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141666ae0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ae0_35) == 488, "");

struct s_141666ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141666ae0_36) == 208, "");

// 0x141666ae0 sub_141666ae0 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141666ae0(void *a1, uint32_t a2)
{
    struct s_141666ae0_32 *v1;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[320];

    sub_14164e4b0(a1, a2);
    sub_1416147d0(local_158, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40), a1, a2 << 1);
    v1 = *(ptr_u *)a1;
    local_170 = 0;
    local_178 = 8;
    local_168 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x20_64 + 40) + 40) + 480) + 200);
    sub_141576ad0(a1 + 56, &local_178);
    sub_141619030(local_158);
    return;
}
