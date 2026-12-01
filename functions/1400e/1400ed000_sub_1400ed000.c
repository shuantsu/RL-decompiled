/* sub_1400ed000 @ 0x1400ed000
 * 640 bytes, 39 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ed280, unwind sub_1400ed330
 * calls:
 *   0x1400ed034 (indirect)
 *   0x1400ed054 sub_1400fbde0
 *   0x1400ed06b (indirect)
 *   0x1400ed0ba sub_140092130
 *   0x1400ed0da (indirect)
 *   0x1400ed1e1 free (import)
 *   0x1400ed208 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ed218 _CxxThrowException (import)
 *   0x1400ed231 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ed241 _CxxThrowException (import)
 *   0x1400ed24f class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ed25e _CxxThrowException (import)
 *   0x1400ed269 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400ed279 _CxxThrowException (import)
 * structure: 23 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400ed000(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fcbd0_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1400ed000 sub_1400ed000 (640 bytes)
// likely: that there is no result (heuristic)
void sub_1400ed000(void *a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v7, v11, v13, v15, v17, v18;
    void *v6, *v8, *v9, *v16, *v19;
    uint32_t v10, v12, v14;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_41;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (VCALL(a1, 19)(a1, &local_41) /* likely */ != 0) {
        if (local_41 == a3) {
            if ((uint8_t)sub_1400fbde0(a1, &local_50) != 0) {
                v1 = local_50;
                v2 = VCALL(a1, 16)(a1) /* likely */;
                if (v1 <= v2) {
                    v3 = local_50;
                    if (a3 != 1 || v3 == 1) {
                        local_60 = v3;
                        if (a3 != 2) {
                            if (a3 == 10 && v3 == 0) goto L_1400ed248;
                            if (v3 == 0) {
                                *(uint32_u *)local_48 = (v2 & 0xffffffffffffff00) | 1;
                                v4 = 0;
                                v5 = 0;
                                goto L_b12;
                            }
                        } else if (v3 == 0) goto L_1400ed248;
                        v4 = sub_140092130(v3) /* likely */;
                        *(uint32_u *)local_48 = 0;
                        v5 = local_50;
                    L_b12:
                        v6 = *(ptr_u *)a1;
                        local_58 = v4;
                        if (v5 != VTCALL(v6, 18)(a1, v4, v5) /* likely */) {
                            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_a0);
                            _CxxThrowException(local_a0, &g_142202438) /* likely */;
                        } else {
                            v7 = local_50;
                            v8 = (void *)local_58;
                            if (v7 < 5) {
                                v9 = v8;
                            } else {
                                v9 = v8;
                                do {
                                    if (*(uint8_t *)v9 != 0) {
                                        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_a0);
                                        _CxxThrowException(local_a0, &g_142202438) /* likely */;
                                        __trap("ud");
                                    }
                                    v7 = v7 - 1;
                                    local_50 = v7;
                                    v9 = v9 + 1;
                                } while (v7 > 4);
                            }
                            *(uint32_u *)a2 = 0;
                            if (v7 == 0) {
                                if (a4 != 0) goto L_1400ed204;
                                v10 = 0;
                                v11 = __clobbered_rdx;
                            } else {
                                v12 = 0;
                                v13 = 0;
                                v11 = 1;
                                do {
                                    v14 = *(uint8_t *)(v9 + v13) | (v12 << 8);
                                    *(uint32_u *)a2 = v14;
                                    v13 = (uint32_t)v11;
                                    v11 = (uint32_t)v11 + 1;
                                    v12 = v14;
                                } while (v7 > v13);
                                if (v14 < a4) goto L_1400ed204;
                                v10 = v14;
                            }
                            if (v10 <= a5) {
                                v15 = local_60;
                                if (*(uint8_t *)local_48 != 0) {
                                    free(v8, v11, v9) /* likely */;
                                    return;
                                }
                                v16 = v8 + v15;
                                v11 = v15 & 7;
                                if (v11 == 0) {
                                    v17 = v15;
                                } else {
                                    v18 = 0;
                                    do {
                                        v16 = v16 - 1;
                                        *(uint8_t *)v16 = 0;
                                        v18 = v18 + 1;
                                    } while (v11 != v18);
                                    v17 = v15 - v18;
                                }
                                if (v15 - 1 >= 7) {
                                    v11 = 0;
                                    do {
                                        v19 = v16 + v11;
                                        *(uint8_t *)(v19 - 1) = 0;
                                        *(uint8_t *)(v19 - 2) = 0;
                                        *(uint8_t *)(v19 - 3) = 0;
                                        *(uint8_t *)(v19 - 4) = 0;
                                        *(uint8_t *)(v19 - 5) = 0;
                                        *(uint8_t *)(v19 - 6) = 0;
                                        *(uint8_t *)(v19 - 7) = 0;
                                        *(uint8_t *)(v19 - 8) = 0;
                                        v11 = v11 - 8;
                                    } while (-v17 != v11);
                                }
                                free(v8, v11, v9) /* likely */;
                                return;
                            }
                        L_1400ed204:
                            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_a0);
                            _CxxThrowException(local_a0, &g_142202438) /* likely */;
                        }
                        __trap("ud");
                    }
                }
            }
        }
    }
L_1400ed248:
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_a0);
    _CxxThrowException(local_a0, &g_142202438) /* likely */;
    __trap("ud");
}
