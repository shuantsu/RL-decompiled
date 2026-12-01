/* sub_141792460 @ 0x141792460
 * 186 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792499 (indirect)
 *   0x1417924f8 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141792460(i16 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071428; /* likely: a class, its layout is in types.h */

// 0x141792460 sub_141792460 (186 bytes)
// likely: the result (heuristic)
uint64_t sub_141792460(uint16_t a1, uint32_t a2, void *a3, struct class_142071428 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v7;
    uint16_t v3;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8

    v1 = a5;
    if (a1 > 255) {
        if (a2 == 0) {
            return 255;
        }
        v2 = a2;
        do {
            v3 = *(uint16_u *)a3;
            *(uint16_u *)shadow_0 = v3;
            if (v1 == 0) {
                v4 = v3;
            } else {
                *(uint8_t *)shadow_0 = *(uint8_t *)&shadow_0[1];
                *(uint8_t *)&shadow_0[1] = v3;
                v4 = *(uint16_u *)shadow_0;
            }
            v5 = a4->vt->vf8__purecall(a4, v4) /* likely */;
            a3 = a3 + 2;
            v2 = v2 - 1;
        } while (v2 != 0);
    } else {
        if (a2 != 0) {
            v6 = a2;
            do {
                v7 = a4->vt->vf7__purecall(a4, *(uint8_t *)a3) /* likely */;
                a3 = a3 + 2;
                v6 = v6 - 1;
            } while (v6 != 0);
            return v7;
        }
        v5 = 255;
    }
    return v5;
}
