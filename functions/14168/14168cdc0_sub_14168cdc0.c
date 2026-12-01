/* sub_14168cdc0 @ 0x14168cdc0
 * 161 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ce02 (indirect)
 *   0x14168ce0f sub_14168c560
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168cdc0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168c2b0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14168cdc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14168cdc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cdc0_0) == 16, "");

struct s_14168cdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14168cdc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cdc0_32) == 136, "");

struct s_14168cdc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cdc0_33) == 48, "");

// 0x14168cdc0 sub_14168cdc0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14168cdc0(struct s_14168cdc0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_14168cdc0_32 *v3;
    struct s_14168cdc0_33 *v4;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14168cdc0_32 *)a1->f0x8_64;
    if (a2 != 1) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 15;
        *(uint32_u *)(a1->f0x0_64 + 44) = a2;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v4 = (struct s_14168cdc0_33 *)sub_14168c560(a1, a2, 144);
    v4->f0x8_32 = v2;
    v4->f0xc_32 = a4;
    v4->f0x10_32 = v1;
    v4->f0x0_64 = 0;
    v4->f0x24_8 = a3;
    v4->f0x26_8 = 0;
    v4->f0x28_64 = v3->f0x80_64;
    v3->f0x80_64 = (uint64_t)v4;
    return;
}
