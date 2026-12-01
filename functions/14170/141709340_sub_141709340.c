/* sub_141709340 @ 0x141709340
 * 435 bytes, 27 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170939f strchr (import)
 *   0x1417093b3 sub_1416ec160
 *   0x1417093d4 sub_1416f86f0
 *   0x1417093f5 strchr (import)
 *   0x141709410 strchr (import)
 *   0x141709438 sub_1416ec1d0
 *   0x141709450 strchr (import)
 *   0x141709464 sub_1416ec160
 *   0x141709490 sub_1416ec1d0
 *   0x1417094a6 sub_1416ec1d0
 *   0x1417094d7 sub_1416ec160
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142068d04 "xn--"
 * interface:
 *   signature: i32@rax sub_141709340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709340 sub_141709340 (435 bytes)
// likely: the result (heuristic)
int32_t sub_141709340(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v11, v13;
    void *v7, *v9, *v12;
    bool v8, v10;
    uint32_t v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a1 + v1 + 1) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = v2 + (uint64_t)a1 - 1;
    if (*(uint8_t *)v3 != 46) {
        v4 = 0xffffffffffffffff;
    } else {
        *(uint8_t *)v3 = 0;
        v4 = 0xffffffffffffffff;
    }
    for (;;) {
        v5 = v4 + 1;
        if (*(uint8_t *)(a2 + v4 + 1) != 0) {
            v4 = v5;
        } else {
            break;
        }
    }
    v6 = v5 + (uint64_t)a2 - 1;
    if (*(uint8_t *)v6 == 46) {
        *(uint8_t *)v6 = 0;
    }
    v7 = (void *)strchr(a2, 42, v2) /* likely */;
    if (v7 == NULL) {
        v8 = (uint32_t)sub_1416ec160(a2, a1) != 0;
        return v8;
    }
    if ((int32_t)sub_1416f86f0(2, a1, shadow_0) >= 1) {
        return 0;
    }
    v9 = (void *)strchr(a2, 46) /* likely */;
    if (v9 == NULL) {
        v10 = (uint32_t)sub_1416ec160(a2, a1) != 0;
        return v10;
    }
    if (strchr(v9 + 1, 46) /* likely */ == 0 || (uint64_t)v7 > (uint64_t)v9) {
        v10 = (uint32_t)sub_1416ec160(a2, a1) != 0;
        return v10;
    }
    v11 = sub_1416ec1d0(a2, "xn--", 4);
    if ((uint32_t)v11 != 0) {
        v10 = (uint32_t)sub_1416ec160(a2, a1) != 0;
        return v10;
    }
    v12 = (void *)strchr(a1, (uint32_t)(v11 + 46)) /* likely */;
    if (v12 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1416ec160(v9, v12) == 0 || (int64_t)((uint64_t)v12 - (uint64_t)a1) < (int64_t)((uint64_t)v9 - (uint64_t)a2)) {
        return 0;
    }
    v13 = (uint64_t)v9 - (uint64_t)v7 - 1;
    if ((uint32_t)sub_1416ec1d0(a2, a1, v7 - (uint64_t)a2) != 0) {
        if ((uint32_t)sub_1416ec1d0(v7 + 1, v12 - v13, v13) != 0) {
            v14 = 1;
            return v14;
        }
    }
    v14 = 0;
    return v14;
}
