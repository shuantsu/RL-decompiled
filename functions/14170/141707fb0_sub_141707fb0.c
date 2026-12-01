/* sub_141707fb0 @ 0x141707fb0
 * 445 bytes, 31 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170804c (indirect)
 *   0x141708071 memcpy (import)
 *   0x14170815e (indirect)
 * structure: 13 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_141707fb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141707fb0 sub_141707fb0 (445 bytes)
// likely: the result (heuristic)
uint64_t sub_141707fb0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v15, v17, v19;
    uint32_t v2, v3, v8, v10, v12, v13, v16, v18;
    void *v7, *v9, *v11;
    uint8_t v14;

    *(uint64_u *)a1 = 0;
    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = a2 - 12;
    if (v2 > 18) {
        return 0xffffffffffffffff;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0: case 6: case 7: case 8: case 10: case 14:
        v3 = 1;
        break;
    case 1: case 2: case 3: case 4: case 5: case 9: case 11: case 12: case 13: case 15: case 17:
        return 0xffffffffffffffff;
    case 16:
        v3 = 4;
        break;
    case 18:
        v3 = 2;
        break;
    default:
        __unreachable();
    }
    v4 = v3;
    v5 = v1 / v4;
    v6 = v1 % v4;
    if (v6 != 0 || v5 > 0x3fffffffffffffff) {
        return 0xffffffffffffffff;
    }
    v7 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)((v5 << 2) + 1, v6) /* likely */;
    if (v7 == NULL) {
        return 0xffffffffffffffff;
    }
    if ((uint32_t)a2 != 12) {
        v1 = 0;
        while ((uint64_t)a3 < (uint64_t)a4) {
            if (v3 == 2) {
                v8 = 0;
                v9 = a3 + 1;
                v10 = (v8 << 8) | *(uint8_t *)a3;
            } else if (v3 != 4) {
                v9 = a3;
                v10 = 0;
            } else {
                v11 = a3 + 2;
                v12 = ((uint32_t)*(uint8_t *)a3 << 8) | *(uint8_t *)(a3 + 1);
                v9 = v11 + 1;
                v10 = (v12 << 8) | *(uint8_t *)v11;
            }
            a3 = v9 + 1;
            v13 = (v10 << 8) | *(uint8_t *)v9;
            if (v13 < 128) {
                v14 = v13;
                v15 = 1;
                goto continue_b26;
            }
            if (v13 < 2048) {
                v16 = v13;
                v17 = 1;
            } else {
                if (v13 < 0x10000) {
                    v18 = v13;
                    v19 = 1;
                } else {
                    if (v13 > 0x1fffff) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v7, 1) /* likely */;
                        return 0xffffffffffffffff;
                    }
                    *(uint8_t *)(v7 + v1 + 3) = ((uint8_t)v13 & 0x3f) | 0x80;
                    v18 = (v13 | 0x400000) >> 6;
                    v19 = 2;
                }
                *(uint8_t *)(v7 + v1 + 2) = ((uint8_t)v18 & 0x3f) | 0x80;
                v16 = (v18 | 0x20000) >> 6;
                v17 = v19 + 1;
            }
            *(uint8_t *)(v7 + v1 + 1) = ((uint8_t)v16 & 0x3f) | 0x80;
            v14 = (v16 | 0x3000) >> 6;
            v15 = v17 + 1;
        continue_b26:
            *(uint8_t *)(v7 + v1) = v14;
            v1 = v1 + v15;
        }
    } else if (a4 != a3) {
        memcpy(v7, a3, v1) /* likely */;
    }
    *(uint8_t *)(v7 + v1) = 0;
    *(ptr_u *)a1 = v7;
    return v1;
}
