/* sub_1412d9f20 @ 0x1412d9f20
 * 277 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9f39 __chkstk
 *   0x1412d9fd0 sub_1412da3a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d9f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d9f20 sub_1412d9f20 (277 bytes)
// likely: that there is no result (heuristic)
void sub_1412d9f20(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v3, v4, v6, v7, v8;
    uint32_t v2;
    uint8_t v5;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 != 0) {
        shadow_0 = a1;
        __chkstk();
        v1 = a8;
        v2 = a7;
        v3 = a5;
        v4 = 0;
        do {
            v5 = (uint8_t)v4 & 7;
            v6 = v4 >> 3;
            shadow_2 = -(int32_t)(((uint8_t)shl32(1, (uint8_t)(7 - v5)) & *(uint8_t *)(v6 + a1)) != 0) & 0x80;
            sub_1412da3a0(&shadow_2, &local_48, 1, a4, v3, v2, v1) /* likely */;
            v7 = v6 + a2;
            v8 = v4 + 1;
            *(uint8_t *)v7 = (uint8_t)(*(uint8_t *)v7 & ~shl32(1, 7 - ((uint32_t)v4 & 7))) | lshr8(local_48 & 0x80, v5);
            v4 = v8;
            a1 = shadow_0;
        } while (v4 < a3);
    }
    return;
}
