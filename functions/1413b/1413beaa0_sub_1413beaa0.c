/* sub_1413beaa0 @ 0x1413beaa0
 * 273 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413beb1a sub_141373b30
 *   0x1413beb52 sub_141374040
 *   0x1413beb60 sub_1413bb860
 *   0x1413beb88 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413beaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413beaa0 sub_1413beaa0 (273 bytes)
// likely: the result (heuristic)
int8_t sub_1413beaa0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1, v3, v5;
    uint64_t v2, v9;
    void *v4, *v7, *v8, *v10, *v11, *v13;
    uint128_t v6;
    uint32_t v12;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a2;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)a4 != 0) {
        v2 = v1;
        v3 = 0;
        v4 = a2;
        for (;;) {
            if ((uint8_t)(v2 - 48) > 9) {
                if (((uint8_t)(v2 - 43) & 0xfd) == 0 && v3 == 0) goto continue_b10;
                if ((uint8_t)v2 != 32 && (uint8_t)v2 != 9) break;
            } else {
                v3 = 1;
            }
        continue_b10:
            v4 = v4 + 1;
            v5 = *(uint8_t *)v4;
            if (v5 == 0) {
                shadow_1 = 0;
                sub_141373b30(a2, &shadow_1, /*out xmm0*/ &v6) /* likely */;
                v7 = (void *)shadow_1;
                if (v7 == a2 || *(uint8_t *)v7 != 0) {
                    return 0;
                }
                *(uint32_u *)a3 = f64_to_i64_trunc(as_f64((uint64_t)v6)) - 1;
                return 1;
            }
            v2 = v5;
        }
    }
    v8 = (void *)sub_141374040(&local_18, a2);
    v9 = sub_1413bb860(a1, v8, a3);
    v10 = (void *)(local_18 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    return v9;
}
