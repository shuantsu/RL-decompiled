/* sub_1417081a0 @ 0x1417081a0
 * 644 bytes, 51 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417081c0 (indirect)
 *   0x1417081e2 (indirect)
 *   0x1417081f3 (indirect)
 *   0x141708221 (indirect)
 *   0x141708241 strchr (import)
 *   0x141708270 strncmp (import)
 *   0x141708293 strncmp (import)
 *   0x1417082b6 strncmp (import)
 *   0x141708307 strncmp (import)
 *   0x1417083f6 memcpy (import)
 *   0x1417083fe (indirect)
 * structure: 24 ifs, 0 switches, 7 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x142068834 "./"
 *   0x142068838 "../"
 *   0x14206883c "/./"
 *   0x142068844 "/../"
 *   0x14206884c "/.."
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1417081a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fe2f0_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1417081a0 sub_1417081a0 (644 bytes)
// likely: the result (heuristic)
void *sub_1417081a0(void *a1)
{
    uint64_t v1, v2, v3, v10, v11, v15;
    void *v4, *v5, *v7, *v8, *v9, *v12, *v14;
    bool v6;
    uint8_t v13;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a1 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = ((fn_t)*(uint64_u *)&g_1423a8750)(v1 + 2) /* likely */;
    if (v3 == 0) {
        return (void *)v3;
    }
    *(uint8_t *)v3 = 0;
    v4 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a1) /* likely */;
    if (v4 == NULL) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        return NULL;
    }
    if (*(uint8_t *)v4 != 0) {
        v5 = (void *)strchr(v4, 63) /* likely */;
        v6 = v5 == NULL;
        if (!v6) {
            *(uint8_t *)v5 = 0;
        }
        v7 = v4;
        v8 = (void *)v3;
        do {
            if ((uint32_t)strncmp("./", v7, 2) /* likely */ != 0) {
                if ((uint32_t)strncmp("../", v7, 3) /* likely */ != 0) {
                    if ((uint32_t)strncmp("/./", v7, 3) /* likely */ != 0) {
                        if (*(uint8_t *)v7 == 47) {
                            v9 = v7 + 1;
                            if (*(uint8_t *)v9 == 46 && *(uint8_t *)(v7 + 2) == 0) {
                                *(uint8_t *)v9 = 47;
                                v7 = v9;
                                continue;
                            }
                        }
                        if ((uint32_t)strncmp("/../", v7, 4) /* likely */ != 0) {
                            v10 = 0;
                            for (;;) {
                                v11 = v10 + 1;
                                if (*(uint8_t *)("/.." + v10) != *(uint8_t *)(v7 + v11 - 1)) break;
                                if (v10 != 3) {
                                    v10 = v11;
                                } else {
                                    v12 = v7 + 2;
                                    *(uint8_t *)v12 = 47;
                                    if ((uint64_t)v8 <= v3) goto L_b42;
                                    for (;;) {
                                        v8 = v8 - 1;
                                        if (*(uint8_t *)v8 == 47) goto L_b42;
                                        if ((uint64_t)v8 <= v3) goto L_b42;
                                    }
                                }
                            }
                            if ((*(uint8_t *)v7 == 46 && *(uint8_t *)(v7 + 1) == 0) || (*(uint8_t *)v7 == 46 && *(uint8_t *)(v7 + 1) == 46 && *(uint8_t *)(v7 + 2) == 0)) {
                                *(uint8_t *)v7 = 0;
                                *(uint8_t *)v3 = 0;
                                continue;
                            }
                            do {
                                v12 = v7 + 1;
                                *(uint8_t *)v8 = *(uint8_t *)v7;
                                v8 = v8 + 1;
                                v13 = *(uint8_t *)v12;
                                v7 = v12;
                            } while (v13 != 0 && v13 != 47);
                        } else {
                            v12 = v7 + 3;
                            if ((uint64_t)v8 > v3) {
                                for (;;) {
                                    v8 = v8 - 1;
                                    if (*(uint8_t *)v8 == 47) break;
                                    if ((uint64_t)v8 <= v3) break;
                                }
                            }
                        }
                    L_b42:
                        *(uint8_t *)v8 = 0;
                        v7 = v12;
                    } else {
                        v7 = v7 + 2;
                    }
                } else {
                    v7 = v7 + 3;
                }
            } else {
                v7 = v7 + 2;
            }
        } while (*(uint8_t *)v7 != 0);
        if (!v6) {
            v14 = v5 - (uint64_t)v4 + (uint64_t)a1;
            v15 = 0xffffffffffffffff;
            for (;;) {
                if (*(uint8_t *)(v14 + v15 + 1) != 0) {
                    v15 = v15 + 1;
                } else {
                    break;
                }
            }
            memcpy(v8, v14, v15 + 2) /* likely */;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
        v4 = (void *)v3;
    } else {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
    }
    return v4;
}
