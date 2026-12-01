/* sub_1400fc020 @ 0x1400fc020
 * 339 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fc039 (indirect)
 *   0x1400fc05b sub_1400fbde0
 *   0x1400fc073 (indirect)
 *   0x1400fc104 free (import)
 *   0x1400fc111 sub_140092130
 *   0x1400fc13b (indirect)
 *   0x1400fc15d class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fc16c _CxxThrowException (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fc020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fc020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc020_1) == 32, "");

// 0x1400fc020 sub_1400fc020 (339 bytes)
// likely: that there is no result (heuristic)
void sub_1400fc020(void *a1, struct s_1400fc020_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10;
    void *v4, *v9;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_68[64];

    if (VCALL(a1, 19)(a1, &local_71) /* likely */ != 0 && local_71 == 4) {
        if ((uint8_t)sub_1400fbde0(a1, &local_70) != 0) {
            v1 = local_70;
            if (v1 <= VCALL(a1, 16)(a1) /* likely */) {
                v2 = a2->f0x10_64;
                v3 = a2->f0x18_64;
                if (v2 != v1) {
                    if (v2 != 0) {
                        v4 = (void *)(v3 + v2);
                        v5 = v2 & 7;
                        if (v5 == 0) {
                            v6 = v2;
                        } else {
                            v7 = 0;
                            do {
                                v4 = v4 - 1;
                                *(uint8_t *)v4 = 0;
                                v7 = v7 + 1;
                            } while (v5 != v7);
                            v6 = v2 - v7;
                        }
                        if (v2 - 1 >= 7) {
                            v8 = 0;
                            do {
                                v9 = v4 + v8;
                                *(uint8_t *)(v9 - 1) = 0;
                                *(uint8_t *)(v9 - 2) = 0;
                                *(uint8_t *)(v9 - 3) = 0;
                                *(uint8_t *)(v9 - 4) = 0;
                                *(uint8_t *)(v9 - 5) = 0;
                                *(uint8_t *)(v9 - 6) = 0;
                                *(uint8_t *)(v9 - 7) = 0;
                                *(uint8_t *)(v9 - 8) = 0;
                                v8 = v8 - 8;
                            } while (-v6 != v8);
                        }
                    }
                    free(v3) /* likely */;
                    if (v1 == 0) {
                        v3 = 0;
                    } else {
                        v3 = sub_140092130(v1) /* likely */;
                    }
                }
                a2->f0x18_64 = v3;
                a2->f0x10_64 = v1;
                a2->f0x8_64 = 0xffffffffffffffff;
                v10 = local_70;
                if (v10 == VCALL(a1, 18)(a1, v3, v10) /* likely */) {
                    return;
                }
            }
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_68);
    _CxxThrowException(local_68, &g_142202438) /* likely */;
    __trap("ud");
}
