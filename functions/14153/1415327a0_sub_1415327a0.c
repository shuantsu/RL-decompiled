/* sub_1415327a0 @ 0x1415327a0
 * 321 bytes, 24 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415327f3 strtoul (import)
 *   0x14153280f strcspn (import)
 *   0x141532821 sub_141373b30
 *   0x141532863 strspn (import)
 *   0x14153287b strtoul (import)
 *   0x141532895 sub_141373b30
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202307c ".Ee"
 *   0x142023080 "01234567"
 * interface:
 *   signature: i8@rax sub_1415327a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415327a0 sub_1415327a0 (321 bytes)
// likely: the result (heuristic)
int8_t sub_1415327a0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v8;
    uint128_t v5, v9, v10;
    uint8_t v6;
    void *v7, *v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (*(uint8_t *)a2 == 48) {
        v3 = *(int8_t *)(a2 + 1);
        if (v3 - 65 > 25) {
            v4 = v3;
        } else {
            v4 = v3 + 32;
        }
        if (v4 == 120) {
            v5 = v_sitof32to64x2((uint64_t)(uint32_t)strtoul(a2, &shadow_1, 0) /* likely */);
            goto L_b18;
        }
    }
    if (strcspn(a2, ".Ee") /* likely */ == v2) {
        v6 = *(uint8_t *)a2;
        if (v6 != 45) {
            if (v6 != 43) {
                v7 = a2;
                v8 = 1;
            } else {
                v8 = 1;
                v7 = a2 + 1;
                v2 = v1;
            }
        } else {
            v8 = 0xffffffff;
            v7 = a2 + 1;
            v2 = v1;
        }
        if (*(uint8_t *)v7 != 48) {
            sub_141373b30(v7, &shadow_1, /*out xmm0*/ &v9) /* likely */;
            v5 = insert128(v9, as_u64(as_f64((uint64_t)v9) * as_f64((uint64_t)v_sitof32to64x2((uint64_t)v8))), 0, 64);
        } else if (strspn(v7, "01234567") /* likely */ != v2) {
            sub_141373b30(v7, &shadow_1, /*out xmm0*/ &v10) /* likely */;
            v5 = insert128(v10, as_u64(as_f64((uint64_t)v10) * as_f64((uint64_t)v_sitof32to64x2((uint64_t)v8))), 0, 64);
        } else {
            v5 = v_sitof32to64x2((uint64_t)((uint32_t)strtoul(v7, &shadow_1, 8) /* likely */ * v8));
        }
    } else {
        sub_141373b30(a2, &shadow_1, /*out xmm0*/ &v5) /* likely */;
    }
L_b18:
    v11 = (void *)shadow_1;
    *(uint64_u *)a1 = v5;
    if (v11 == a2 || *(uint8_t *)v11 != 0) {
        return 0;
    }
    return 1;
}
