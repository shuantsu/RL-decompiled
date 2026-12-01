/* sub_1405526a0 @ 0x1405526a0
 * 149 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405526e0 sub_140324c10
 *   0x14055271b sub_140551900
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1405526a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405526a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405526a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405526a0_2) == 16, "");

struct s_1405526a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405526a0_0) == 156, "");

// 0x1405526a0 sub_1405526a0 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_1405526a0(struct s_1405526a0_0 *a1, int32_t a2, struct s_1405526a0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;

    a3->f0x8_32 = 0;
    if (a3->f0xc_32 == 0) {
        v1 = 0;
    } else {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_140324c10(v2, 0, 8) /* likely */;
            a3->f0x0_64 = v1;
        }
    }
    if (a4 != 0 || a2 < 0 || a2 >= (int32_t)a1->f0x98_32) {
        return v1;
    }
    v3 = a1->f0x90_64 + ((int64_t)a2 << 4);
    if (*(uint32_u *)(v3 + 8) == a4) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = *(uint64_u *)v3;
    }
    v1 = sub_140551900(a3, v4);
    return v1;
}
