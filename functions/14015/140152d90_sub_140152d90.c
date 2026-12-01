/* sub_140152d90 @ 0x140152d90
 * 118 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140152da4 sub_14013bb10
 *   0x140152db1 sub_140139690
 *   0x140152dcf sub_140139690
 * tail calls:
 *   sub_14013da10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140152d90(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140152d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140152d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152d90_0) == 24, "");

struct s_140152d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152d90_32) == 148, "");

// 0x140152d90 sub_140152d90 (118 bytes)
// likely: the result (heuristic)
int32_t sub_140152d90(struct s_140152d90_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140152d90_32 *v4;
    uint32_t v5, v7;
    bool v6;

    v1 = (void *)a1 + 56;
    if ((uint8_t)sub_14013bb10(v1) != 0) {
        return 0;
    }
    v2 = sub_140139690((void *)a1 + 24);
    if ((uint32_t)v2 <= *(uint32_u *)(a1->f0x10_64 + 144)) {
        v3 = sub_140139690(v1);
        v4 = (struct s_140152d90_32 *)a1->f0x10_64;
        v5 = v4->f0x90_32;
        v6 = a3 == 0;
        v7 = (v3 & 0xffffffffffffff00) | (v6 & ((uint32_t)v3 <= v5));
        if (v6 || (uint32_t)v3 > v5) {
            return v7;
        }
        return sub_14013da10((void *)v4 + 112);
    }
    return 0;
}
