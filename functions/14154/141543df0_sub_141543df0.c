/* sub_141543df0 @ 0x141543df0
 * 198 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141543e2b sub_14163b3c0
 *   0x141543e33 sub_14163f7e0
 *   0x141543e58 sub_141650600
 *   0x141543e5f sub_141650390
 *   0x141543e9b sub_14155fc20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141543df0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141543df0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543df0_2) == 24, "");

struct s_141543df0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141543df0_3) == 4, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141543df0 sub_141543df0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_141543df0(uint64_t a1, struct s_141613380_2 *a2, struct s_141543df0_2 *a3, struct s_141543df0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = a5;
    v2 = a6;
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v3 = a3->f0x10_64;
        if (v3 == sub_14163f7e0(sub_14163b3c0(a2))) {
            v4 = a4->f0x0_32;
            if ((uint8_t)(v4 & 0x1f) >= 10) {
                if (((uint8_t)(v4 >> 9) & 1) == 0) {
                    sub_141650390(a4);
                } else {
                    sub_141650600(a4);
                }
            }
            a4->f0x0_32 = a4->f0x0_32 & 0xffffffe2;
            a4->f0x0_32 = a4->f0x0_32 | 2;
            *(uint32_u *)local_18 = 0;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
            return;
        }
    }
    local_20 = v2;
    local_28 = v1;
    sub_14155fc20(__noarg, a2, a3, a4);
    return;
}
