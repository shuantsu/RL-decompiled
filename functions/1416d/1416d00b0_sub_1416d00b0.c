/* sub_1416d00b0 @ 0x1416d00b0
 * 567 bytes, 35 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d00f5 sub_1416d5b30
 *   0x1416d0186 sub_1416d5b30
 *   0x1416d0263 sub_1416d5b30
 * structure: 19 ifs, 2 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416d00b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d00b0 sub_1416d00b0 (567 bytes)
// likely: the result (heuristic)
int32_t sub_1416d00b0(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v7, v8, v12;
    uint64_t v3, v4, v9, v10, v13;
    uint32_t v5, v6, v11, v14;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)a2;
    if (v1 != 0) {
        v2 = *(uint8_t *)(a2 + 1);
        v3 = sub_1416d5b30(v1, v2);
        v4 = v2;
    } else {
        v4 = *(uint8_t *)(a2 + 1);
        v3 = *(uint8_t *)(a1 + v4 + 144);
    }
    v5 = (uint32_t)v3 - 5;
    if (v5 > 24) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    switch ((int64_t)(int32_t)v5) {
    case 0:
        goto L_b17;
    case 1:
        goto L_b19;
    case 2:
        goto L_b32;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
        break;
    case 24:
        v6 = (uint8_t)v4;
        if (!((*(uint32_u *)(g_14205ea30 + (((v6 >> 5) + ((uint64_t)*(uint8_t *)(g_14205ef30 + v1) << 3)) << 2)) >> (v6 & 0x1f)) & 1)) break;
    case 17: case 19:
        a2 = a2 + 2;
        if (a2 == a3) {
            return 0xffffffff;
        }
        for (;;) {
            v7 = *(uint8_t *)a2;
            if (v7 != 0) {
                v8 = *(uint8_t *)(a2 + 1);
                v9 = sub_1416d5b30(v7, v8);
                v10 = v8;
            } else {
                v10 = *(uint8_t *)(a2 + 1);
                v9 = *(uint8_t *)(a1 + v10 + 144);
            }
            v11 = (uint32_t)v9 - 5;
            if (v11 > 24) break;
            switch ((int64_t)(int32_t)v11) {
            case 0:
                goto L_b17;
            case 1:
                goto L_b19;
            case 2:
                goto L_b32;
            case 3: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 23:
                *(ptr_u *)a4 = a2;
                return 0;
            case 4: case 5: case 16:
                a2 = a2 + 2;
                if (a2 == a3) {
                    return 0xffffffff;
                }
                do {
                    v12 = *(uint8_t *)a2;
                    if (v12 != 0) {
                        v13 = sub_1416d5b30(v12, *(uint8_t *)(a2 + 1));
                    } else {
                        v13 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
                    }
                    if ((int32_t)v13 < 9) {
                        *(ptr_u *)a4 = a2;
                        return 0;
                    }
                    if ((int32_t)v13 < 11) goto continue_1416d027c;
                    if ((uint32_t)v13 == 11) {
                        *(ptr_u *)a4 = a2 + 2;
                        return 5;
                    }
                    if ((uint32_t)v13 != 21) {
                        *(ptr_u *)a4 = a2;
                        return 0;
                    }
                continue_1416d027c:
                    a2 = a2 + 2;
                } while (a2 != a3);
                return 0xffffffff;
            case 6:
                break;
            case 17: case 18: case 19: case 20: case 21: case 22:
                goto continue_1416d01da;
            case 24:
                v14 = (uint8_t)v10;
                if ((*(uint32_u *)(g_14205ea30 + (((v14 >> 5) + ((uint64_t)*(uint8_t *)(g_14205f030 + v7) << 3)) << 2)) >> (v14 & 0x1f)) & 1) goto continue_1416d01da;
                *(ptr_u *)a4 = a2;
                return 0;
            default:
                __unreachable();
            }
            *(ptr_u *)a4 = a2 + 2;
            return 5;
        continue_1416d01da:
            a2 = a2 + 2;
            if (a2 == a3) {
                return 0xffffffff;
            }
        }
        break;
    default:
        __unreachable();
    }
    *(ptr_u *)a4 = a2;
    return 0;
L_b19:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 2) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    return 0xfffffffe;
L_b17:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 1) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    return 0xfffffffe;
L_b32:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 3) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    return 0xfffffffe;
}
