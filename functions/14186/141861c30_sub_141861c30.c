/* sub_141861c30 @ 0x141861c30
 * 169 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861c6a sub_1418f4c10
 *   0x141861c77 (indirect)
 *   0x141861c9a (indirect)
 *   0x141861cae (indirect)
 *   0x141861cbe (indirect)
 *   0x141861cc9 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141861c30(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141861c30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141861c30_2) == 28, "");

// 0x141861c30 sub_141861c30 (169 bytes)
// likely: that there is no result (heuristic)
void sub_141861c30(uint32_t a1, uint32_t a2, struct s_141861c30_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3->f0x18_32;
    v2 = a3->f0x10_64;
    local_38 = *(uint128_u *)a3;
    local_20 = v1;
    local_28 = v2;
    v3 = (void *)sub_1418f4c10(a1);
    v4 = (void *)VCALL(v3, 21)(v3, a1) /* likely */;
    if (a2 == 0) {
        VCALL(v4, 4)(v4, &local_38) /* likely */;
    } else if (a2 == 1) {
        VCALL(v4, 6)(v4, &local_38) /* likely */;
    } else if (a2 == 12) {
        VCALL(v4, 28)(v4, &local_38) /* likely */;
    }
    return;
}
