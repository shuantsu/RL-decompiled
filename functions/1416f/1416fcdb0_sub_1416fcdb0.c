/* sub_1416fcdb0 @ 0x1416fcdb0
 * 506 bytes, 42 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fcdbf (indirect)
 *   0x1416fcdef strstr (import)
 *   0x1416fce11 strchr (import)
 *   0x1416fce2c strrchr (import)
 *   0x1416fce42 strchr (import)
 *   0x1416fce9a strrchr (import)
 *   0x1416fcecd strchr (import)
 *   0x1416fcee3 strchr (import)
 *   0x1416fcefa strchr (import)
 *   0x1416fcf13 sub_1416fea50
 *   0x1416fcf30 (indirect)
 *   0x1416fcf41 (indirect)
 *   0x1416fcf54 memcpy (import)
 *   0x1416fcf81 sub_1416fe940
 *   0x1416fcf89 (indirect)
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420648ec "//"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416fcdb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fcdb0 sub_1416fcdb0 (506 bytes)
// likely: the result (heuristic)
void *sub_1416fcdb0(uint64_t a1, void *a2)
{
    uint8_t v1, v13, v18;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v17;
    uint32_t v11;
    uint64_t v14, v15, v16;

    v1 = 0;
    v2 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)() /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v3 = (void *)strstr(v2, "//") /* likely */;
    v4 = (void *)(v3 == NULL ? (uint64_t)v2 : (uint64_t)v3 + 2);
    if (*(uint8_t *)a2 == 47) {
        if (*(uint8_t *)(a2 + 1) != 47) {
            v5 = (void *)strchr(v4, 47) /* likely */;
            if (v5 == NULL) {
                v6 = (void *)strchr(v4, 63) /* likely */;
                if (v6 != NULL) {
                    *(uint8_t *)v6 = 0;
                }
            } else {
                v7 = (void *)strchr(v4, 63) /* likely */;
                if (v7 != NULL) {
                    v5 = (uint64_t)v7 < (uint64_t)v5 ? v7 : v5;
                }
                *(uint8_t *)v5 = 0;
            }
        } else {
            *(uint8_t *)v4 = 0;
            v1 = 1;
            a2 = a2 + 2;
        }
    } else {
        v8 = (void *)strchr(v4, 63) /* likely */;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
        }
        if (*(uint8_t *)a2 != 63) {
            v9 = (void *)strrchr(v4, 47) /* likely */;
            if (v9 != NULL) {
                *(uint8_t *)v9 = 0;
            }
        }
        v10 = (void *)strchr(v4, 47) /* likely */;
        if (v10 != NULL) {
            v4 = v10 + 1;
        } else {
            v4 = NULL;
        }
        if (*(uint8_t *)a2 != 46) {
            v11 = 0;
        } else {
            if (*(uint8_t *)(a2 + 1) == 47) {
                a2 = a2 + 2;
            }
            if (*(uint8_t *)a2 != 46) {
                v11 = 0;
            } else {
                v11 = 0;
                while (*(uint8_t *)(a2 + 1) == 46 && *(uint8_t *)(a2 + 2) == 47) {
                    a2 = a2 + 3;
                    v11 = v11 + 1;
                    if (*(uint8_t *)a2 != 46) break;
                }
            }
        }
        if (v4 != NULL && v11 != 0) {
            for (;;) {
                v12 = (void *)strrchr(v4, 47) /* likely */;
                if (v12 == NULL) break;
                *(uint8_t *)v12 = 0;
                if (v11 == 1) goto L_b31;
                v11 = v11 - 1;
            }
            *(uint8_t *)v4 = 0;
        }
    }
L_b31:
    v13 = v1 ^ 1;
    v14 = sub_1416fea50(a2, v13);
    v15 = 0xffffffffffffffff;
    for (;;) {
        v16 = v15 + 1;
        if (*(uint8_t *)(v2 + v16) != 0) {
            v15 = v16;
        } else {
            break;
        }
    }
    v17 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v14 + 2 + v16) /* likely */;
    if (v17 != NULL) {
        memcpy(v17, v2, v16) /* likely */;
        v18 = *(uint8_t *)a2;
        if (v18 != 47 && (v4 == NULL || *(uint8_t *)v4 != 0) && v18 != 63) {
            *(uint8_t *)(v17 + v16) = 47;
            v16 = v15 + 2;
        }
        sub_1416fe940(v17 + v16, a2, v13);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    } else {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        v17 = NULL;
    }
    return v17;
}
