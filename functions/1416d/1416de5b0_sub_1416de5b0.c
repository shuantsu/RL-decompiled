/* sub_1416de5b0 @ 0x1416de5b0
 * 257 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de5fb (indirect)
 *   0x1416de611 strchr (import)
 *   0x1416de638 (indirect)
 *   0x1416de645 (indirect)
 *   0x1416de673 strncmp (import)
 *   0x1416de692 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002608 g_142002608 arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i8@rax sub_1416de5b0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416de5b0 sub_1416de5b0 (257 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_1416de5b0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3, *v4;
    uint8_t v8;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a1 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)strchr(v3, 63) /* likely */;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
    }
    v5 = 0xffffffffffffffff;
    for (;;) {
        v6 = v5 + 1;
        if (*(uint8_t *)(v3 + v6) != 0) {
            v5 = v6;
        } else {
            break;
        }
    }
    if (v5 == -1 || *(uint8_t *)v3 != 47) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        v3 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(&g_142002608) /* likely */;
        if (v3 == NULL) {
            return 0;
        }
        v7 = 0xffffffffffffffff;
    } else {
        v7 = 0xffffffffffffffff;
    }
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(v3 + v7) != 0);
    if (v7 < v2) {
        v8 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        return v8;
    }
    if ((uint32_t)strncmp(a1, v3, v2) /* likely */ == 0) {
        if (v2 != v7) {
            v8 = *(uint8_t *)(v3 + v2) == 47;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
            return v8;
        }
        v8 = 1;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        return v8;
    }
    v8 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
    return v8;
}
