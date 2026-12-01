/* sub_141347370 @ 0x141347370
 * 97 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347377 __chkstk
 *   0x1413473b4 sub_1412beb80
 *   0x1413473bb sub_1412bfa00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141347370(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141347370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141347370_0) == 192, "");

// 0x141347370 sub_141347370 (97 bytes)
// likely: the result (heuristic)
int32_t sub_141347370(struct s_141347370_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;
    uint8_t shadow_1[24]; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a5;
    v2 = a1->f0xb0_64;
    v3 = a4;
    v4 = a3;
    v5 = (void *)a1 + 8;
    if (a2 != 1) {
        v6 = sub_1412bfa00(v2, v5, 0, v4, v3, shadow_1, v1);
    } else {
        v6 = sub_1412beb80(v2, v5, 0, v4, v3, shadow_1, v1);
    }
    if ((int32_t)v6 >= 1) {
        a1->f0xb8_64 = a1->f0xb8_64 + 1;
    }
    return v6;
}
