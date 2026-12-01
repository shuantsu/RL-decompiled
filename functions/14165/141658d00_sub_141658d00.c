/* sub_141658d00 @ 0x141658d00
 * 219 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141658d53 sub_14161df80
 *   0x141658d5e sub_14164e520
 *   0x141658db7 sub_141651330
 * tail calls:
 *   sub_14164e520
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141658d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614d20_1; /* likely: accessed elsewhere (types.h) */

struct s_141658d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141658d00_32 * */
    uint8_t _pad_0x30[128];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658d00_0) == 216, "");

struct s_141658d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658d00_32) == 16, "");

// 0x141658d00 sub_141658d00 (219 bytes)
// likely: that there is no result (heuristic)
void sub_141658d00(struct s_141658d00_0 *a1, uint64_t a2, struct s_141614d20_1 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    void *v4, *v9;
    uint128_t v10;
    uint8_t local_18[16];

    v1 = a5;
    v2 = a4 + a2;
    if (a4 <= -1) {
        sub_14164e520(a1, *(uint64_u *)(a1->f0xd0_64 + (v2 << 3)) - *(uint64_u *)(a1->f0x28_64 + 8) + v1); return;
    }
    sub_14161df80(a1, a3, v2, 0, 1);
    sub_14164e520(a1, v2);
    v3 = *(uint64_u *)(a1->f0x28_64 + 8) - 1;
    v4 = (void *)a1->f0xc8_64;
    *(uint32_u *)&local_18[8] = v1;
    v5 = a1->f0xb8_64;
    *(uint64_u *)local_18 = v3;
    v6 = v5 + 1;
    if (v6 >= v5) {
        if (v6 > a1->f0xc0_64) {
            v7 = (v6 >> 2) + v6;
            sub_141651330((void *)a1 + 176, v4, v7);
        }
    } else if (v6 < a1->f0xc0_64 >> 1) {
        v8 = v6;
        sub_141651330((void *)a1 + 176, v4, v8);
    }
    v9 = (void *)a1->f0xb0_64;
    v10 = *(uint128_u *)local_18;
    a1->f0xb8_64 = v6;
    *(uint128_u *)(v9 + (v6 << 4) - 16) = v10;
    return;
}
