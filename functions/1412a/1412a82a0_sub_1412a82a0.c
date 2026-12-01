/* sub_1412a82a0 @ 0x1412a82a0
 * source (likely, from 1 reporter call): crypto\dsa\dsa_sign.c:48
 * 207 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a82b0 __chkstk
 *   0x1412a82d2 sub_141293a40
 *   0x1412a82e8 sub_141293e60
 *   0x1412a82fe (indirect)
 *   0x1412a8328 sub_14127c1d0
 *   0x1412a8337 sub_141213f20
 *   0x1412a8340 sub_141213f20
 *   0x1412a8355 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9f0 "crypto\\dsa\\dsa_sign.c"
 * interface:
 *   signature: i64@rax sub_1412a82a0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a82a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1412a82a0_33 * */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a82a0_32) == 184, "");

struct s_1412a82a0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213f20_0 * */
    uint64_t f0x8_64; /* struct s_141213f20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a82a0_16) == 16, "");

struct s_1412a82a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a82a0_33) == 16, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a82a0 sub_1412a82a0 (207 bytes)
// likely: the result (heuristic)
struct s_1412a82a0_16 *sub_1412a82a0(uint64_t a1, void *a2, uint32_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    struct s_1412a82a0_32 *v1;
    struct s_1412a82a0_16 *v2;
    uint64_t v3, v4;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40
    uint64_t stack_arg_1; // in the caller's frame: entry sp + 48

    __chkstk();
    v1 = (struct s_1412a82a0_32 *)stack_arg_1;
    shadow_3 = r9;
    if (v1->f0xb0_64 == 0) {
        v2 = (struct s_1412a82a0_16 *)((fn_t)*(uint64_u *)(v1->f0x98_64 + 8))(a2, a3, v1) /* likely */;
    } else {
        v3 = sub_141293a40();
        if (v1->f0x98_64 != v3) {
            v2 = (struct s_1412a82a0_16 *)((fn_t)*(uint64_u *)(v1->f0x98_64 + 8))(a2, a3, v1) /* likely */;
        } else {
            v2 = (struct s_1412a82a0_16 *)sub_141293e60(a2, a3, v1);
        }
    }
    if (v2 != NULL) {
        v4 = sub_14127c1d0(v2, &shadow_3);
        *(uint32_u *)stack_arg_0 = v4;
        sub_141213f20(v2->f0x0_64);
        sub_141213f20(v2->f0x8_64);
        sub_1411e1720();
        return (struct s_1412a82a0_16 *)1;
    }
    *(uint32_u *)stack_arg_0 = (uint32_t)(uint64_t)v2;
    return v2;
}
