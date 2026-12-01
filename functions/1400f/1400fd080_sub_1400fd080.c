/* sub_1400fd080 @ 0x1400fd080
 * 487 bytes, 25 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fd0a0 (indirect)
 *   0x1400fd0c2 sub_1400fbde0
 *   0x1400fd0e8 (indirect)
 *   0x1400fd152 sub_1400ffd10
 *   0x1400fd16c memset (import)
 *   0x1400fd1c9 (indirect)
 *   0x1400fd226 sub_1400c40a0
 *   0x1400fd251 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fd260 _CxxThrowException (import)
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: void sub_1400fd080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fd080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1400fd080_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd080_0) == 32, "");

struct s_1400fd080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd080_32) == 8, "");

// 0x1400fd080 sub_1400fd080 (487 bytes)
// likely: that there is no result (heuristic)
void sub_1400fd080(struct s_1400fd080_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v11;
    int64_t v6;
    uint8_t v9;
    struct s_1400fd080_32 *v10;
    uint32_t v12, v14;
    int8_t v13;
    void *v15;
    uint8_t local_86;
    uint8_t local_85;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[64];

    if (VCALL(a2, 19)(a2, &local_86) /* likely */ != 0 && local_86 == 6) {
        v1 = sub_1400fbde0(a2, &local_80);
        v2 = local_80;
        if (v2 != 0) {
            if ((uint8_t)v1 != 0) {
                if (VCALL(a2, 19)(a2, &local_86) /* likely */ != 0) {
                    v3 = v2 - 1;
                    local_80 = v3;
                    v4 = a1->f0x8_64;
                    v5 = a1->f0x10_64;
                    v6 = v5 - v4;
                    v7 = v6 >> 2;
                    if (v7 < 3) {
                        if (v6 != 8) {
                            if ((uint64_t)((int64_t)(a1->f0x18_64 - v4) >> 2) > 1) {
                                v8 = (2 - v7) << 2;
                                memset(v5, 0, v8) /* likely */;
                                a1->f0x10_64 = v5 + v8;
                            } else {
                                sub_1400ffd10((void *)a1 + 8, 2, local_78) /* likely */;
                            }
                        }
                    } else {
                        a1->f0x10_64 = v4 + 8;
                    }
                    v9 = local_86;
                    v10 = (struct s_1400fd080_32 *)a1->f0x8_64;
                    v10->f0x0_32 = v9 / 40;
                    v10->f0x4_32 = v9 % 40;
                    if (v2 == 1) {
                        return;
                    }
                    for (;;) {
                        local_84 = 0;
                        v11 = 0;
                        for (;;) {
                            if (VCALL(a2, 19)(a2, &local_85) /* likely */ == 0) goto break_1400fd249;
                            v12 = local_84;
                            if (v12 > 0x1ffffff) goto break_1400fd249;
                            v11 = v11 + 1;
                            v13 = local_85;
                            v14 = (v13 & 0x7f) | (v12 << 7);
                            local_84 = v14;
                            if (v13 >= 0) {
                                if (v3 < v11) goto break_1400fd249;
                                v15 = (void *)a1->f0x10_64;
                                if ((uint64_t)v15 == a1->f0x18_64) {
                                    sub_1400c40a0((void *)a1 + 8, v15, &local_84);
                                    if (v3 != v11) {
                                        v3 = v3 - v11;
                                        break;
                                    }
                                } else {
                                    *(uint32_u *)v15 = v14;
                                    a1->f0x10_64 = (uint64_t)v15 + 4;
                                    if (v3 != v11) {
                                        v3 = v3 - v11;
                                        break;
                                    }
                                }
                                local_80 = 0;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
break_1400fd249:
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_78);
    _CxxThrowException(local_78, &g_142202438) /* likely */;
    __trap("ud");
}
