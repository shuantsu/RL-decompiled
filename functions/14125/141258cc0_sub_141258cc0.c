/* sub_141258cc0 @ 0x141258cc0
 * 158 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258cd5 __chkstk
 *   0x141258cf9 (indirect)
 *   0x141258d2b evp_rand_generate_locked
 *   0x141258d45 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141258cc0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141258cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141258cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141258cc0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258cc0_0) == 16, "");

struct s_141258cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258cc0_32) == 136, "");

// 0x141258cc0 sub_141258cc0 (158 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141258cc0(struct s_141258cc0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    v4 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (v4 != 0) {
        v5 = ((fn_t)v4)(a1->f0x8_64) /* likely */;
        if ((uint32_t)v5 == 0) {
            return v5;
        }
    }
    v6 = evp_rand_generate_locked(a1, a2, a3, a4, v1, v2, v3) /* likely */;
    v7 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (v7 != 0) {
        ((fn_t)v7)(a1->f0x8_64) /* likely */;
    }
    return (uint32_t)v6;
}
