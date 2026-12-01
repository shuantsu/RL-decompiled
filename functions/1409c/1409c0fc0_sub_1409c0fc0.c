/* sub_1409c0fc0 @ 0x1409c0fc0
 * 145 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c0fe7 sub_1405778a0
 *   0x1409c1015 sub_1409a8160
 *   0x1409c1028 sub_1404616a0
 * tail calls:
 *   sub_1404a1fc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c0fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140430130_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1409c0fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0fc0_1) == 96, "");

struct s_1409a8160_3; /* likely: accessed elsewhere (types.h) */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_1409a8160_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c0fc0 sub_1409c0fc0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1409c0fc0(struct s_1409a8160_0 *a1, struct s_1409c0fc0_1 *a2, struct s_1404a1fc0_2 *a3, struct s_1409a8160_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = (void *)a6;
    shadow_0 = a2->f0x58_64;
    sub_1409a8160(a1, &shadow_0, a3, a4, a5, v1);
    sub_1404616a0((void *)a1 + 84, a2, v1 + 456);
    sub_1404a1fc0((void *)a1 + 288, a2, a3); return;
}
