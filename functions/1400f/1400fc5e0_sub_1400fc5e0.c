/* sub_1400fc5e0 @ 0x1400fc5e0
 * 478 bytes, 28 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fc600 (indirect)
 *   0x1400fc622 sub_1400fbde0
 *   0x1400fc644 (indirect)
 *   0x1400fc65f (indirect)
 *   0x1400fc6a6 sub_140092130
 *   0x1400fc6cd memcpy (import)
 *   0x1400fc75d free (import)
 *   0x1400fc782 (indirect)
 *   0x1400fc7a8 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fc7b7 _CxxThrowException (import)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_1400fc5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fc5e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc5e0_1) == 32, "");

// 0x1400fc5e0 sub_1400fc5e0 (478 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fc5e0(void *a1, struct s_1400fc5e0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint8_t v2;
    void *v9, *v14;
    uint8_t local_82;
    uint8_t local_81;
    uint64_t local_80;
    uint8_t local_78[64];

    if (VCALL(a1, 19)(a1, &local_81) /* likely */ != 0 && local_81 == 3) {
        if ((uint8_t)sub_1400fbde0(a1, &local_80) != 0) {
            v1 = local_80;
            if (v1 != 0) {
                if (v1 <= VCALL(a1, 16)(a1) /* likely */) {
                    if (VCALL(a1, 19)(a1, &local_82) /* likely */ != 0) {
                        v2 = local_82;
                        if (v2 <= 7) {
                            *(uint32_u *)a3 = v2;
                            v3 = v1 - 1;
                            v4 = a2->f0x10_64;
                            v5 = a2->f0x18_64;
                            if (v4 != v3) {
                                if (v1 == 1) {
                                    v6 = 0;
                                } else {
                                    v6 = sub_140092130(v3) /* likely */;
                                    v7 = v4 > v3 ? v3 : v4;
                                    if (v7 != 0 && v5 != 0 && v6 != 0) {
                                        memcpy(v6, v5, v7) /* likely */;
                                    }
                                }
                                if (v4 == 0) {
                                    v8 = v3;
                                } else {
                                    v9 = (void *)(v5 + v4);
                                    v10 = v4 & 7;
                                    if (v10 == 0) {
                                        v11 = v4;
                                    } else {
                                        v12 = 0;
                                        do {
                                            v9 = v9 - 1;
                                            *(uint8_t *)v9 = 0;
                                            v12 = v12 + 1;
                                        } while (v10 != v12);
                                        v11 = v4 - v12;
                                    }
                                    if (v4 - 1 >= 7) {
                                        v13 = 0;
                                        do {
                                            v14 = v9 + v13;
                                            *(uint8_t *)(v14 - 1) = 0;
                                            *(uint8_t *)(v14 - 2) = 0;
                                            *(uint8_t *)(v14 - 3) = 0;
                                            *(uint8_t *)(v14 - 4) = 0;
                                            *(uint8_t *)(v14 - 5) = 0;
                                            *(uint8_t *)(v14 - 6) = 0;
                                            *(uint8_t *)(v14 - 7) = 0;
                                            *(uint8_t *)(v14 - 8) = 0;
                                            v13 = v13 - 8;
                                        } while (-v11 != v13);
                                    }
                                    v8 = local_80 - 1;
                                }
                                free(v5) /* likely */;
                                v5 = v6;
                            } else {
                                v8 = v3;
                            }
                            a2->f0x18_64 = v5;
                            a2->f0x10_64 = v3;
                            a2->f0x8_64 = 0xffffffffffffffff;
                            if (v8 == VCALL(a1, 18)(a1, v5, v8) /* likely */) {
                                return v8;
                            }
                        }
                    }
                }
            }
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_78);
    _CxxThrowException(local_78, &g_142202438) /* likely */;
    __trap("ud");
}
