/* sub_1418611d0 @ 0x1418611d0
 * 198 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861208 sub_1418f4c10
 *   0x141861215 (indirect)
 *   0x141861245 (indirect)
 *   0x141861255 (indirect)
 *   0x141861265 (indirect)
 *   0x141861281 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1418611d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418611d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418611d0_0) == 12, "");

struct s_1418611d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418611d0_32) == 12, "");

// 0x1418611d0 sub_1418611d0 (198 bytes)
// likely: the result (heuristic)
struct s_1418611d0_0 *sub_1418611d0(struct s_1418611d0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_1418611d0_32 *v3, *v6, *v7;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_28[12];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[4] = 0;
    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 20)(v1, a2, a3) /* likely */;
    if ((uint32_t)a3 == 2) {
        v3 = (struct s_1418611d0_32 *)VCALL(v2, 7)(v2, local_28) /* likely */;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
    } else if ((uint32_t)a3 == 3) {
        v6 = (struct s_1418611d0_32 *)VCALL(v2, 9)(v2, local_28) /* likely */;
        v4 = v6->f0x0_64;
        v5 = v6->f0x8_32;
    } else if ((uint32_t)a3 == 4) {
        v7 = (struct s_1418611d0_32 *)VCALL(v2, 11)(v2, local_28) /* likely */;
        v4 = v7->f0x0_64;
        v5 = v7->f0x8_32;
    } else {
        v4 = *(uint64_u *)local_28;
        v5 = *(uint32_u *)&local_28[8];
    }
    a1->f0x0_64 = v4;
    a1->f0x8_32 = v5;
    return a1;
}
