/* sub_141258e40 @ 0x141258e40
 * 148 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258e55 __chkstk
 *   0x141258e78 (indirect)
 *   0x141258ea2 (indirect)
 *   0x141258ebb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141258e40(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412589b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141258e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141258e40_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258e40_0) == 16, "");

struct s_141258e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258e40_32) == 136, "");

// 0x141258e40 sub_141258e40 (148 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_141258e40(struct s_141258e40_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (v3 != 0) {
        v4 = ((fn_t)v3)(a1->f0x8_64) /* likely */;
        if ((uint32_t)v4 == 0) {
            return v4;
        }
    }
    v5 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 72))(a1->f0x8_64, a2, a3, a4, v1, v2) /* likely */;
    v6 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (v6 != 0) {
        ((fn_t)v6)(a1->f0x8_64) /* likely */;
    }
    return (uint32_t)v5;
}
