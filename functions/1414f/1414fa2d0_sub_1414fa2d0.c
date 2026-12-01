/* sub_1414fa2d0 @ 0x1414fa2d0
 * 152 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fa306 sub_1414fd200
 *   0x1414fa328 sqrt (import)
 *   0x1414fa33b sub_1414d8df0
 *   0x1414fa34c sub_1414e77a0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414fa2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fa2d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fa2d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa2d0_1) == 240, "");

struct s_1414fa2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fa2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa2d0_32) == 48, "");

struct s_1414fa2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fa2d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa2d0_33) == 32, "");

struct s_1414fa2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa2d0_34) == 1560, "");

// 0x1414fa2d0 sub_1414fa2d0 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_1414fa2d0(void *a1, struct s_1414fa2d0_1 *a2, void *a3, struct s_1414d8df0_0 *a4)
{
    double v1, v2, v3;
    uint64_t v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint64_t local_20;

    if (*(uint64_u *)a3 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1552)) {
        return VCALL(a1, 11)(a1, (void *)a2 + 232, a3, a4) /* likely */;
    }
    sub_1414fd200(a1 - 32, a2, &local_38);
    v1 = as_f64(local_30);
    v2 = as_f64(local_38);
    local_28 = 3;
    v3 = v1 * v1;
    local_20 = (uint64_t)sqrt(v2 * v2 + v3, v3) /* likely */;
    sub_1414d8df0(a4, &local_28, /*out rax*/ &v4);
    if (local_28 >= 5) {
        v4 = sub_1414e77a0(&local_28);
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
