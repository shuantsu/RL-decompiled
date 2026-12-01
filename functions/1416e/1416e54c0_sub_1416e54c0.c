/* sub_1416e54c0 @ 0x1416e54c0
 * 360 bytes, 27 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e54fd sub_1416ec160
 *   0x1416e552c strchr (import)
 *   0x1416e556b strchr (import)
 *   0x1416e559b strchr (import)
 *   0x1416e55d8 sub_1416ec1d0
 * structure: 19 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420120a8 ", "
 * globals:
 *   0x142028510 g_142028510 arg
 * interface:
 *   signature: i8@rax sub_1416e54c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e54c0 sub_1416e54c0 (360 bytes)
// likely: the result (heuristic)
int8_t sub_1416e54c0(void *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    bool v4, v5;
    void *v10;

    if (a2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)a2 == 0) {
        return 0;
    }
    rax = sub_1416ec160(&g_142028510, a2);
    if ((uint32_t)rax != 0) {
        return 1;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (*(uint8_t *)a1 != 91) {
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(a1 + v3) != 0);
    } else {
        rax = strchr(a1, 93) /* likely */;
        if (rax == 0) {
            return 0;
        }
        a1 = a1 + 1;
        v3 = rax - (uint64_t)a1;
    }
    v4 = v1 == -1;
    if (v4) {
        return 0;
    }
    if (v4) {
        v5 = -v2 == 0;
        v6 = 0;
    L_b15:
        if (v5) {
            return 0;
        }
        v7 = v6;
        while (v7 < v2) {
            rax = strchr(", ", (uint32_t)*(int8_t *)(a2 + v7)) /* likely */;
            if (rax != 0) break;
            v7 = v7 + 1;
        }
        v8 = *(uint8_t *)(a2 + v6) != 46 ? v6 : v6 + 1;
        v9 = v7 - v8;
        if (v9 <= v3) {
            v10 = a1 + (v8 - v7 + v3);
            rax = sub_1416ec1d0(a2 + v8, v10, v9);
            if ((uint32_t)rax != 0) {
                if (v9 == v3 || *(uint8_t *)(v10 - 1) == 46) {
                    rax = v9;
                    return 1;
                }
                rax = v9;
            }
        }
        v6 = v7 + 1;
        if (v6 >= v2) {
            return 0;
        }
    } else {
        v6 = 0;
    }
    do {
        rax = strchr(", ", (uint32_t)*(int8_t *)(a2 + v6)) /* likely */;
        if (rax == 0) break;
        v6 = v6 + 1;
    } while (v6 < v2);
    v5 = v6 == v2;
    goto L_b15;
}
