/* sub_141513c20 @ 0x141513c20
 * 213 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141513c49 strtol (import)
 *   0x141513ce2 strtol (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141513c20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141513c20 sub_141513c20 (213 bytes)
// likely: the result (heuristic)
uint64_t sub_141513c20(void *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint8_t *)a1;
    if ((uint8_t)(v1 - 48) <= 9) {
        shadow_0 = 0;
        v2 = strtol(a1, &shadow_0, 10, v1) /* likely */;
        *(uint64_u *)a2 = shadow_0;
        return v2;
    }
    if (v1 != 95) {
        return 0xffffffff;
    }
    if (a3 == 0) {
        if (((*(uint8_t *)(a1 + 1) - 76) & 0xdf) != 0) {
            return 0xffffffff;
        }
        if (((*(uint8_t *)(a1 + 2) - 69) & 0xdf) != 0 || ((*(uint8_t *)(a1 + 3) - 86) & 0xdf) != 0 || ((*(uint8_t *)(a1 + 4) - 69) & 0xdf) != 0 || ((*(uint8_t *)(a1 + 5) - 76) & 0xdf) != 0) {
            return 0xffffffff;
        }
    } else {
        if (*(uint8_t *)(a1 + 1) != 108) {
            return 0xffffffff;
        }
        if (*(uint8_t *)(a1 + 2) != 101 || *(uint8_t *)(a1 + 3) != 118 || *(uint8_t *)(a1 + 4) != 101 || *(uint8_t *)(a1 + 5) != 108) {
            return 0xffffffff;
        }
    }
    v3 = a1 + 6;
    if ((uint8_t)(*(uint8_t *)v3 - 48) <= 9) {
        shadow_3 = 0;
        v4 = strtol(v3, &shadow_3, 10, v1) /* likely */;
        *(uint64_u *)a2 = shadow_3;
        return v4;
    }
    return 0xffffffff;
}
