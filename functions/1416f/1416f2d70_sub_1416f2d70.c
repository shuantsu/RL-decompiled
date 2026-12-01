/* sub_1416f2d70 @ 0x1416f2d70
 * 144 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2d97 sub_1416f6a40
 *   0x1416f2dc0 sub_1416f29d0
 *   0x1416f2dca (indirect)
 *   0x1416f2ddd (indirect)
 *   0x1416f2de6 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f2d70(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f2d70 sub_1416f2d70 (144 bytes)
// likely: the result (heuristic)
int32_t sub_1416f2d70(void *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v2;
    uint64_t v3, v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = *(ptr_u *)a1;
    v2 = (void *)sub_1416f6a40(a2, &shadow_2);
    if (v2 == NULL) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v1) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        *(uint64_u *)a1 = 0;
        return 27;
    }
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    v4 = sub_1416f29d0(a1, v2, v3);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    return v4;
}
