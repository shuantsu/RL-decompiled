/* sub_1417c00b0 @ 0x1417c00b0
 * 139 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c0111 WaitForMultipleObjects (import)
 *   0x1417c012e __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1417c00b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c00b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c00b0_32) == 16, "");

// 0x1417c00b0 sub_1417c00b0 (139 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t sub_1417c00b0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;
    uint8_t local_118[256];

    if (a2 != 0) {
        v1 = (uint64_t)local_118;
        v2 = a2;
        do {
            *(uint64_u *)v1 = *(uint64_u *)(*(uint64_u *)(a1 - (uint64_t)local_118 + v1) + 8);
            v1 = v1 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    v3 = (uint32_t)WaitForMultipleObjects(a2, local_118, 0, a3 != -1 ? a3 : 0xffffffff) /* likely */ != 258;
    return v3;
}
