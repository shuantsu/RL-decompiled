/* sub_1410dc3a0 @ 0x1410dc3a0
 * 276 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dc422 sub_1410db250
 *   0x1410dc455 sub_1410dbab0
 *   0x1410dc497 sub_1410cc420
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410dc3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410dc3a0 sub_1410dc3a0 (276 bytes)
// likely: that there is no result (heuristic)
void sub_1410dc3a0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v2;
    void *v3, *v5;
    uint32_t v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a4;
    v2 = v1 * 28 + (uint64_t)a2;
    if (*(uint8_t *)(v2 + 256) != 0) {
        v3 = (void *)a5;
        v4 = a7;
        sub_1410db250(a2 + v1 * 80, a1, v4, a8, a3, v3, a9, a10);
        if (*(uint32_u *)(v2 + 232) != 0) {
            shadow_1 = (uint64_t)v3;
            v5 = a2 + ((v1 + 5) << 5);
            sub_1410dbab0(&shadow_1, v4, a3, v5 + 16, v5);
        }
        sub_1410cc420(a6, v3, 1.0f, 1.0f, *(uint32_u *)(v2 + 328), *(uint32_u *)(a2 + (v1 + 9) * 28), v4);
    }
    return;
}
