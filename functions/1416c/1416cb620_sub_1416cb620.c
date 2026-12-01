/* sub_1416cb620 @ 0x1416cb620
 * 625 bytes, 59 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cb67a sub_1416d5b30
 *   0x1416cb6fe sub_1416d5b30
 *   0x1416cb7ce sub_1416d5b30
 * tail calls:
 *   sub_1416d0560
 *   sub_1416d12c0
 * structure: 25 ifs, 2 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cb620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cb620 sub_1416cb620 (625 bytes)
// likely: the result (heuristic)
int32_t sub_1416cb620(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v9, v11, v13;
    uint8_t v3, v8, v10;
    void *v5, *v6, *v7, *v12;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = (uint64_t)a3 - (uint64_t)a2;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1 & 0xfffffffffffffffe;
        if (v2 == 0) {
            return 0xffffffff;
        }
        a3 = a2 + v2;
    }
    v3 = *(uint8_t *)a2;
    if (v3 != 0) {
        v4 = sub_1416d5b30(v3, *(uint8_t *)(a2 + 1));
    } else {
        v4 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
    }
    if ((uint32_t)v4 > 10) {
        v5 = a2 + 2;
    } else {
        switch ((int64_t)(int32_t)v4) {
        case 0: case 1: case 8:
            *(ptr_u *)a4 = a2;
            return 0;
        case 2:
            return sub_1416d0560(a1, a2 + 2, a3, a4);
        case 3:
            return sub_1416d12c0(a1, a2 + 2, a3, a4);
        case 4:
            v5 = a2 + 2;
            if (v5 == a3) {
                return 0xfffffffb;
            }
            if (*(uint8_t *)v5 == 0 && *(uint8_t *)(a2 + 3) == 93) {
                v6 = a2 + 4;
                if (v6 == a3) {
                    return 0xfffffffb;
                }
                if (*(uint8_t *)v6 == 0 && *(uint8_t *)(a2 + 5) == 62) {
                    a2 = v6;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
            }
            break;
        case 5:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) <= 1) {
                return 0xfffffffe;
            }
            v5 = a2 + 2;
            break;
        case 6:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                return 0xfffffffe;
            }
            v5 = a2 + 3;
            break;
        case 7:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) {
                return 0xfffffffe;
            }
            v5 = a2 + 4;
            break;
        case 9:
            v7 = a2 + 2;
            if (v7 == a3) {
                return 0xfffffffd;
            }
            v8 = *(uint8_t *)v7;
            if (v8 != 0) {
                v9 = sub_1416d5b30(v8, *(uint8_t *)(a2 + 3));
            } else {
                v9 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
            }
            a2 = (uint32_t)v9 != 10 ? a2 : v7;
            *(ptr_u *)a4 = a2 + 2;
            return 7;
        case 10:
            *(ptr_u *)a4 = a2 + 2;
            return 7;
        default:
            __unreachable();
        }
    }
    if (v5 == a3) {
        *(ptr_u *)a4 = v5;
        return 6;
    }
    do {
        v10 = *(uint8_t *)v5;
        if (v10 != 0) {
            v11 = sub_1416d5b30(v10, *(uint8_t *)(v5 + 1));
        } else {
            v11 = *(uint8_t *)(a1 + *(uint8_t *)(v5 + 1) + 144);
        }
        if ((uint32_t)v11 <= 10) {
            switch ((int64_t)(int32_t)v11) {
            case 0: case 1: case 2: case 3: case 8: case 9: case 10:
                *(ptr_u *)a4 = v5;
                return 6;
            case 4:
                v12 = v5 + 2;
                if (v12 == a3) {
                    *(ptr_u *)a4 = v5;
                    return 6;
                }
                if (*(uint8_t *)v12 == 0 && *(uint8_t *)(v5 + 3) == 93) {
                    a2 = v5 + 4;
                    if (a2 == a3) {
                        *(ptr_u *)a4 = v5;
                        return 6;
                    }
                    if (*(uint8_t *)a2 == 0 && *(uint8_t *)(v5 + 5) == 62) {
                        *(ptr_u *)a4 = a2;
                        return 0;
                    }
                }
                break;
            case 5:
                if ((int64_t)((uint64_t)a3 - (uint64_t)v5) <= 1) {
                    *(ptr_u *)a4 = v5;
                    return 6;
                }
                break;
            case 6:
                if ((int64_t)((uint64_t)a3 - (uint64_t)v5) < 3) {
                    *(ptr_u *)a4 = v5;
                    return 6;
                }
                v13 = 3;
                goto continue_b54;
            case 7:
                if ((int64_t)((uint64_t)a3 - (uint64_t)v5) < 4) {
                    *(ptr_u *)a4 = v5;
                    return 6;
                }
                v13 = 4;
                goto continue_b54;
            default:
                __unreachable();
            }
        }
        v13 = 2;
    continue_b54:
        v5 = v5 + v13;
    } while (v5 != a3);
    *(ptr_u *)a4 = v5;
    return 6;
}
