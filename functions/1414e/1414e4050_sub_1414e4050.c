/* sub_1414e4050 @ 0x1414e4050
 * 84 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4083 sub_1413c5610
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414e4050(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e4050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4050_32) == 24, "");

struct s_1414e4050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4050_33) == 24, "");

// 0x1414e4050 sub_1414e4050 (84 bytes)
// likely: the result (heuristic)
int8_t sub_1414e4050(void *a1, void *a2, uint8_t a3)
{
    struct s_1414e4050_32 *v1;

    if (a3 != 0) {
        return *(uint64_u *)a1 == *(uint64_u *)a2;
    }
    v1 = *(ptr_u *)a2;
    if (v1->f0x10_64 == 0) {
        sub_1413c5610(v1);
    }
    return *(uint64_u *)(*(uint64_u *)a1 + 16) == *(uint64_u *)(*(uint64_u *)a2 + 16);
}
