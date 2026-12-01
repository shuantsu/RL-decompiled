/* sub_1416cff40 @ 0x1416cff40
 * 321 bytes, 29 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cff71 sub_1416d5b30
 *   0x1416cffdd sub_1416d5b30
 *   0x1416d003b sub_1416d5b30
 * tail calls:
 *   sub_1416cfde0
 * structure: 12 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cff40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cff40 sub_1416cff40 (321 bytes)
// likely: the result (heuristic)
int32_t sub_1416cff40(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v4, v8;
    uint64_t v2, v5, v9;
    void *v3, *v7;
    uint32_t v6;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)a2;
    if (v1 != 0) {
        v2 = sub_1416d5b30(v1, *(uint8_t *)(a2 + 1));
    } else {
        v2 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
    }
    if ((uint32_t)v2 == 20) {
        *(ptr_u *)a4 = a2 + 2;
        return 33;
    }
    if (((uint32_t)(v2 - 22) & 0xfffffffd) != 0) {
        if ((uint32_t)v2 == 27) {
            return sub_1416cfde0(a1, a2 + 2, a3, a4);
        }
        *(ptr_u *)a4 = a2;
        return 0;
    }
    v3 = a2 + 2;
    if (v3 == a3) {
        return 0xffffffff;
    }
    do {
        v4 = *(uint8_t *)v3;
        if (v4 != 0) {
            v5 = sub_1416d5b30(v4, *(uint8_t *)(v3 + 1));
        } else {
            v5 = *(uint8_t *)(a1 + *(uint8_t *)(v3 + 1) + 144);
        }
        v6 = (uint32_t)v5 - 9;
        if (v6 > 21) {
            *(ptr_u *)a4 = v3;
            return 0;
        }
        switch ((int64_t)(int32_t)v6) {
        case 21:
            v7 = v3 + 2;
            if (v7 == a3) {
                return 0xffffffff;
            }
            v8 = *(uint8_t *)v7;
            if (v8 != 0) {
                v9 = sub_1416d5b30(v8, *(uint8_t *)(v3 + 3));
            } else {
                v9 = *(uint8_t *)(a1 + *(uint8_t *)(v3 + 3) + 144);
            }
            if ((uint32_t)v9 <= 30 && ((uint32_t)0x40200600 >> ((uint32_t)v9 & 0x1f)) & 1) break;
        case 0: case 1: case 12:
            *(ptr_u *)a4 = v3;
            return 16;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 14: case 16: case 17: case 18: case 19: case 20:
            break;
        case 13: case 15:
            goto continue_1416d0000;
        default:
            __unreachable();
        }
        *(ptr_u *)a4 = v3;
        return 0;
    continue_1416d0000:
        v3 = v3 + 2;
    } while (v3 != a3);
    return 0xffffffff;
}
