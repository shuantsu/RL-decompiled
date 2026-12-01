/* sub_1403654c0 @ 0x1403654c0
 * 164 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036550f (indirect)
 *   0x14036551c sub_140b5f120
 *   0x140365530 sub_140324820
 *   0x140365545 sub_140324820
 *   0x140365556 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_1403654c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403654c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403654c0_1) == 48, "");

// 0x1403654c0 sub_1403654c0 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1403654c0(uint64_t a1, struct s_1403654c0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];
    uint64_t local_38;
    uint64_t local_30;

    local_78 = 0;
    local_70 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    sub_140b5f120(local_68, &local_78);
    local_30 = 0;
    v3 = local_38;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    local_70 = 0;
    v4 = local_78;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
