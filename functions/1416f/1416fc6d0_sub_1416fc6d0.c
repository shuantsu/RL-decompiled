/* sub_1416fc6d0 @ 0x1416fc6d0
 * 279 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc76d (indirect)
 *   0x1416fc796 sub_1416fca80
 *   0x1416fc7da (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416fc6d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fc6d0 sub_1416fc6d0 (279 bytes)
// likely: the result (heuristic)
int32_t sub_1416fc6d0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v12, v13;
    uint8_t v3, v5;
    void *v10, *v11;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a1 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 == -1 || ((uint8_t)v2 & 3) != 0) {
        return 61;
    }
    v3 = *(uint8_t *)a1;
    v4 = 0;
    for (v5 = v3; v3 != 61; v3 = *(uint8_t *)(a1 + v4 + 1), v4 = v4 + 1, v5 = v3) {
        if (v5 == 0) break;
    }
    v6 = v4 + (uint64_t)a1;
    if (*(uint8_t *)v6 != 61) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)(v6 + 1) == 61 ? (uint32_t)2 : 1;
    }
    if (v7 + v4 != v2) {
        return 61;
    }
    v8 = v2 >> 2;
    v9 = v8 * 3 - v7;
    v10 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v9 + 1, a2, a3, v7) /* likely */;
    if (v10 != NULL) {
        if (v8 == 0) {
            v11 = v10;
        } else {
            v11 = v10;
            v12 = 0;
            do {
                v13 = sub_1416fca80(v11, a1);
                if (v13 == 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v10) /* likely */;
                    return 61;
                }
                v11 = v11 + v13;
                v12 = v12 + 1;
                a1 = a1 + 4;
            } while (v12 < v8);
        }
        *(uint8_t *)v11 = 0;
        *(ptr_u *)a2 = v10;
        *(uint64_u *)a3 = v9;
        return 0;
    }
    return (uint64_t)v10 + 27;
}
