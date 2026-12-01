/* sub_1411b0590 @ 0x1411b0590
 * 276 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b0599 __chkstk
 *   0x1411b05d3 sub_1411d48d0
 *   0x1411b05f3 sub_14119e4c0
 *   0x1411b0603 sub_1411d54c0
 *   0x1411b0628 ssl3_finish_mac
 *   0x1411b063c ssl3_finish_mac
 *   0x1411b0658 ssl3_finish_mac
 *   0x1411b067a ssl3_finish_mac
 *   0x1411b0694 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411b0590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b0590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411b0590_32 * */
    uint8_t _pad_0x90[576];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0590_0) == 728, "");

struct s_1411b0590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0590_32) == 16, "");

// 0x1411b0590 sub_1411b0590 (276 bytes)
// likely: the result (heuristic)
int32_t sub_1411b0590(struct s_1411b0590_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t local_78[4];
    uint8_t local_70[8];
    uint8_t local_68[64];

    __chkstk();
    *(uint64_u *)local_70 = a3;
    *(uint32_u *)local_78 = 0;
    if (a2 == 0) {
        *(uint64_u *)local_70 = 0;
        if ((uint32_t)sub_1411d48d0(a1, a2) == 0) {
            return 0;
        }
        if ((uint32_t)sub_14119e4c0(a1, local_68, 64, local_70) == 0) {
            return 0;
        }
        a2 = (uint64_t)local_68;
    }
    if ((uint32_t)sub_1411d54c0(a1) == 0) {
        return 0;
    }
    *(uint8_t *)&local_78[3] = *(uint8_t *)local_70;
    *(uint8_t *)local_78 = 254;
    if ((uint32_t)ssl3_finish_mac(a1, local_78, 4) == 0) {
        return 0;
    }
    if ((uint32_t)ssl3_finish_mac(a1, a2, *(uint64_u *)local_70) == 0) {
        return 0;
    }
    if (a4 != 0) {
        if ((uint32_t)ssl3_finish_mac(a1, a4, a5) == 0) {
            return 0;
        }
        if ((uint32_t)ssl3_finish_mac(a1, *(uint64_u *)(a1->f0x88_64 + 8), a1->f0x2d0_64 + 4) == 0) {
            return 0;
        }
    }
    return 1;
}
