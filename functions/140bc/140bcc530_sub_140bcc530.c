/* sub_140bcc530 @ 0x140bcc530
 * 291 bytes, 9 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcc5a3 (indirect)
 *   0x140bcc5e1 (indirect)
 *   0x140bcc5ef sub_140c1a500
 *   0x140bcc62a sub_140324820
 *   0x140bcc63b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcc530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcc530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc530_1) == 48, "");

struct s_140bcc530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc530_0) == 120, "");

// 0x140bcc530 sub_140bcc530 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140bcc530(struct s_140bcc530_0 *a1, struct s_140bcc530_1 *a2, void *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v7, v8, v9;
    int32_t v6;
    uint32_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140c1a500((void *)a1 + 112, &local_88, v3 != 0 ? v3 : (uint64_t)&local_78);
    v6 = local_88;
    if (v6 == -1) {
        v7 = 0;
    } else {
        v8 = (int64_t)v6 * 96 + a1->f0x70_64;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v7 = *(uint64_u *)(v8 + 80);
        }
    }
    *(uint64_u *)a3 = v7;
    *(uint64_u *)&local_48[8] = 0;
    v9 = *(uint64_u *)local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
