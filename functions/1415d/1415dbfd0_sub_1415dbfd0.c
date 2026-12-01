/* sub_1415dbfd0 @ 0x1415dbfd0
 * 221 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dbff7 sub_1413c5220
 *   0x1415dc06b sub_1413c52d0
 *   0x1415dc07e sub_141374610
 *   0x1415dc08d sub_141374610
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i8@rax sub_1415dbfd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142040e48; /* likely: a class, its layout is in types.h */

// 0x1415dbfd0 sub_1415dbfd0 (221 bytes)
// likely: the result (heuristic)
int8_t sub_1415dbfd0(struct class_142040e48 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint16_t v2, v4;
    uint32_t v3;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_1413c5220(a2, 0, shadow_3);
    while ((uint32_t)v1 != 0) {
        if ((uint32_t)(v1 - 34) <= 92) {
            __unreachable();
        }
        v2 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v1 >> 8 << 1));
        if (v2 == 0) goto continue_1415dc06b;
        if (v2 != 1) {
            v3 = (uint16_t)v1;
            v4 = *(uint16_u *)(g_14200be40 + ((uint64_t)(((v3 >> 4) & 0xf) + v2) << 1));
            if (!(((uint32_t)v4 >> (v3 & 0xf)) & 1)) goto continue_1415dc06b;
            v1 = v4;
        }
        return 0;
    continue_1415dc06b:
        v1 = sub_1413c52d0(a2, shadow_3);
    }
    sub_141374610((void *)a1 + 96, *(uint64_u *)*(uint64_u *)a2);
    sub_141374610((void *)a1 + 104, *(uint64_u *)*(uint64_u *)a3);
    return 1;
}
