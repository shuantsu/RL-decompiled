/* class_141e4bb10::vf23 @ 0x140de2c70
 * name: class_141e4bb10::vf23 (vtable); C name class_141e4bb10__vf23
 * 261 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de2c84 __chkstk
 *   0x140de2cc6 sub_1403e40e0
 *   0x140de2ce5 sub_1403de730
 *   0x140de2cf1 sub_1403de730
 *   0x140de2d0a __acrt_iob_func (import)
 *   0x140de2d1d fgets (import)
 *   0x140de2d3f __security_check_cookie
 *   0x140de2d53 sub_1403de730
 *   0x140de2d68 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141e4bd80 u" (Y/N): "
 * globals:
 *   0x141e4bd94 g_141e4bd94 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e48 g_1423b8e48 read 4
 *   0x1423b8e50 g_1423b8e50 read 4
 * class: class_141e4bb10 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i32@rax class_141e4bb10__vf23(...)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140de2c70 class_141e4bb10__vf23 (261 bytes)
// likely: the result (heuristic)
int32_t class_141e4bb10__vf23(/* ... */)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    uint8_t local_2118;
    uint8_t local_2018[8192];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    sub_1403e40e0(local_2018, 4096, 4095, &shadow_1, &shadow_2);
    if (*(uint32_u *)&g_1423b8e2c == 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        return 1;
    }
    sub_1403de730(local_2018) /* likely */;
    sub_1403de730(u" (Y/N): ") /* likely */;
    if (*(uint32_u *)&g_1423b8e50 != 1 && *(uint32_u *)&g_1423b8e48 != 1) {
        v1 = __acrt_iob_func(0) /* likely */;
        fgets(&local_2118, 256, v1) /* likely */;
        return ((local_2118 - 89) & 0xdf) == 0;
    }
    sub_1403de730(&g_141e4bd94) /* likely */;
    return 1;
}
