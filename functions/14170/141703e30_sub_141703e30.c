/* sub_141703e30 @ 0x141703e30
 * 184 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141703e95 sub_141704100
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_141703e30(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i16 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141703e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703e30_32) == 8, "");

// 0x141703e30 sub_141703e30 (184 bytes)
// likely: the result (heuristic)
int32_t sub_141703e30(void *a1, uint64_t a2, uint16_t a3, uint16_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v3, v6;
    struct s_141703e30_32 *v2;
    void *v4, *v7;
    uint64_t v5;

    v1 = a5;
    v2 = (struct s_141703e30_32 *)a6;
    if (a4 == 1) {
        if (a3 == 4) {
            v3 = v2->f0x4_32;
            if (v3 > 23) {
                return 0;
            }
            v4 = (void *)v2 + (int64_t)v3 * 20;
            *(uint32_u *)(v4 + 8) = 1;
            *(uint32_u *)(v4 + 12) = *(uint32_u *)(a1 + v1);
            v2->f0x4_32 = v2->f0x4_32 + 1;
            return 0;
        }
    } else {
        if (a4 == 5) {
            v5 = sub_141704100(a1, a2, (uint32_t)v1, v2);
            if ((uint32_t)v5 == 0) {
                return 0;
            }
            return v5;
        }
        if (a4 != 28) {
            return 0;
        }
        if (a3 == 16) {
            v6 = v2->f0x4_32;
            if (v6 > 23) {
                return 0;
            }
            v7 = (void *)v2 + (int64_t)v6 * 20;
            *(uint32_u *)(v7 + 8) = 28;
            *(uint128_u *)(v7 + 12) = *(uint128_u *)(a1 + v1);
            v2->f0x4_32 = v2->f0x4_32 + 1;
            return 0;
        }
    }
    return 6;
}
