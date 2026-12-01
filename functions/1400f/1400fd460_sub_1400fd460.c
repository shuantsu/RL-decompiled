/* sub_1400fd460 @ 0x1400fd460
 * 1240 bytes, 63 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1400fd940, unwind sub_1400fd990, unwind sub_1400fd9c0
 * calls:
 *   0x1400fd4a9 (indirect)
 *   0x1400fd4c3 (indirect)
 *   0x1400fd4dc sub_1400d7960
 *   0x1400fd513 sub_1400d7620
 *   0x1400fd53b sub_1400d7b20
 *   0x1400fd552 sub_140085720
 *   0x1400fd55f (indirect)
 *   0x1400fd58c (indirect)
 *   0x1400fd5ae sub_1400857c0
 *   0x1400fd5df sub_14008ad20
 *   0x1400fd5ee (indirect)
 *   0x1400fd622 sub_140085720
 *   0x1400fd62f (indirect)
 *   0x1400fd659 (indirect)
 *   0x1400fd68c sub_140085720
 *   0x1400fd699 (indirect)
 *   0x1400fd6c2 (indirect)
 *   0x1400fd724 (indirect)
 *   0x1400fd75f sub_1400d7c20
 *   0x1400fd781 sub_140085720
 *   0x1400fd7a9 (indirect)
 *   0x1400fd7d6 (indirect)
 *   0x1400fd814 (indirect)
 *   0x1400fd834 (indirect)
 *   0x1400fd858 (indirect)
 *   0x1400fd878 (indirect)
 *   0x1400fd88a (indirect)
 *   0x1400fd89e (indirect)
 *   0x1400fd8a7 (indirect)
 *   0x1400fd8bd sub_14008ba10
 *   0x1400fd8c6 sub_1400d77f0
 *   0x1400fd8eb class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fd8fb _CxxThrowException (import)
 *   0x1400fd906 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fd916 _CxxThrowException (import)
 *   0x1400fd921 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fd931 _CxxThrowException (import)
 * structure: 29 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142202438 g_142202438 arg
 *   0x14251bc60 g_14251bc60 arg
 *   0x14251bcb0 g_14251bcb0 arg
 * interface:
 *   signature: void sub_1400fd460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, xmm6, xmm7, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fd460_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint8_t _pad_0x40[96];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t f0xb4_8;
            uint8_t _pad_0xb5[3];
            uint8_t f0xb8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fd460_0) == 185, "");

struct s_1400d77f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400fd460 sub_1400fd460 (1240 bytes)
// likely: that there is no result (heuristic)
void sub_1400fd460(struct s_1400fd460_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v3, v4, v8, v10, v11, v13, v14, v15, v16;
    uint32_t v2, v5, v9, v17, v18, v20;
    int8_t v6;
    uint8_t v7, v12, v21;
    void *v19, *v22, *v23, *v24;
    uint64_t local_108;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;

    local_70 = 0xfffffffffffffffe;
    if (a1->f0xac_32 != a1->f0xa8_32) {
        local_80 = (uint64_t)&a1->f0x38_64;
        sub_1400d7960((void *)a1 + 56, a2, a3);
        for (;;) {
            if ((uint8_t)sub_1400d7620((void *)a1 + 56) != 0) {
                v1 = (uint64_t)local_b8;
                sub_1400d77f0(*(uint64_u *)(v1 + 56));
                return;
            }
            v2 = a1->f0x30_32;
            if (v2 != 2) {
                if (v2 != 1) {
                    if (v2 != 0) continue;
                    if (sub_1400d7b20((void *)a1 + 56, (void *)a1 + 184) == 0) {
                        v1 = (uint64_t)local_b8;
                        sub_1400d77f0(*(uint64_u *)(v1 + 56));
                        return;
                    }
                    if ((a1->f0xb4_8 & 1) != 0) {
                        VCALL(a1, 42)(a1, /*out rax*/ &v3) /* likely */;
                    } else {
                        sub_140085720(/*out rax*/ &v3);
                    }
                    *(uint64_u *)local_c8 = 1;
                    VCALL(&a1->f0x38_64, 32)((void *)a1 + 56, v3, local_c8, &g_14251bc60, 1) /* likely */;
                    a1->f0x30_32 = 1;
                }
                if (a1->f0xb0_32 != 0 && a1->f0xb8_8 == 0) {
                    if (sub_1400d7c20((void *)a1 + 56, &local_72) != 0 && local_72 == 0) {
                        if ((a1->f0xb4_8 & 1) != 0) {
                            VCALL(a1, 42)(a1, &local_72, /*out rax*/ &v4) /* likely */;
                        } else {
                            sub_140085720(/*out rax*/ &v4);
                        }
                        *(uint64_u *)local_c8 = 1;
                        VCALL(&a1->f0x38_64, 32)((void *)a1 + 56, v4, local_c8, &g_14251bc60, 1) /* likely */;
                        v5 = a1->f0xb0_32 - 1;
                        goto L_b47;
                    }
                }
                sub_1400857c0(local_c8, 0);
                *(uint64_u *)local_c8 = 0x142002230;
                *(uint64_u *)&local_c8[8] = 0x141fffd20;
                local_b0 = (uint64_t)&a1->f0x38_64;
                local_98 = 0;
                *(uint128_u *)local_a8 = 0;
                local_88 = 0;
                sub_14008ad20(local_c8, &g_14251bcb0, 0xffffffff) /* likely */;
                if (VCALL(local_c8, 19)(local_c8, &local_71) /* likely */ == 0) {
                    v1 = (uint64_t)local_b8;
                    sub_1400d77f0(*(uint64_u *)(v1 + 56));
                    return;
                }
                v6 = local_71;
                if (v6 < 0) {
                    v7 = v6 & 0x7f;
                    if (v7 == 0) {
                        r15 = 0;
                    } else {
                        a1->f0xa0_64 = 0;
                        v8 = 0;
                        v9 = v7;
                        do {
                            if (v8 >> 56 != 0) {
                                class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_108);
                                _CxxThrowException(&local_108, &g_142202438) /* likely */;
                                __trap("ud");
                            }
                            if (VCALL(local_c8, 19)(local_c8, &local_71) /* likely */ == 0) {
                                v1 = (uint64_t)local_b8;
                                sub_1400d77f0(*(uint64_u *)(v1 + 56));
                                return;
                            }
                            v8 = local_71 | (a1->f0xa0_64 << 8);
                            a1->f0xa0_64 = v8;
                            v9 = v9 - 1;
                        } while (v9 != 0);
                        r15 = (r15 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    a1->f0xa0_64 = (uint8_t)v6;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                }
                v10 = *(uint64_u *)&local_a8[8];
                if ((a1->f0xb4_8 & 1) != 0) {
                    VCALL(a1, 42)(a1, /*out rax*/ &v11) /* likely */;
                } else {
                    sub_140085720(/*out rax*/ &v11);
                }
                local_108 = v10;
                VCALL(&a1->f0x38_64, 32)((void *)a1 + 56, v11, &local_108, &g_14251bc60, 1) /* likely */;
                v12 = a1->f0xb8_8 & 0x20;
                if ((v12 | (uint8_t)r15) == 0) {
                    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_108);
                    _CxxThrowException(&local_108, &g_142202438) /* likely */;
                    break;
                }
                if ((uint8_t)r15 != 0) {
                    a1->f0x30_32 = 2;
                    goto L_b24;
                }
                if (v12 == 0) {
                    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_108);
                    _CxxThrowException(&local_108, &g_142202438) /* likely */;
                    break;
                }
                v5 = a1->f0xb0_32 + 1;
            L_b47:
                a1->f0xb0_32 = v5;
                a1->f0x30_32 = 0;
                if (v5 != 0) continue;
                goto L_b48;
            }
        L_b24:
            v13 = a1->f0xa0_64;
            if ((a1->f0xb4_8 & 1) != 0) {
                VCALL(a1, 42)(a1, /*out rax*/ &v14) /* likely */;
            } else {
                sub_140085720(/*out rax*/ &v14);
            }
            *(uint64_u *)local_c8 = v13;
            VCALL(&a1->f0x38_64, 32)((void *)a1 + 56, v14, local_c8, &g_14251bc60, 1) /* likely */;
            v15 = *(uint64_u *)local_c8;
            v16 = a1->f0xa0_64;
            a1->f0xa0_64 = v16 - v15;
            if (v16 == v15) {
                a1->f0x30_32 = 0;
            } else if (a1->f0x30_32 != 0) continue;
            if (a1->f0xb0_32 != 0) continue;
        L_b48:
            v17 = a1->f0xac_32 + 1;
            a1->f0xac_32 = v17;
            if ((a1->f0xb4_8 & 2) == 0) {
                v18 = v17;
            } else {
                v19 = (void *)VCALL(a1, 42)(a1) /* likely */;
                VCALL(v19, 6)(v19, 0, 0, 0xffffffff, 1) /* likely */;
                v18 = a1->f0xac_32;
            }
            if (v18 != a1->f0xa8_32) continue;
            v20 = a1->f0xb4_32;
            if (((uint8_t)v20 & 4) == 0) {
                v21 = v20;
            } else {
                v22 = (void *)VCALL(a1, 42)(a1) /* likely */;
                VCALL(v22, 6)(v22, 0, 0, 0xffffffff, 1) /* likely */;
                v21 = a1->f0xb4_32;
            }
            if ((v21 & 8) != 0) {
                v23 = (void *)VCALL(a1, 42)(a1) /* likely */;
                VCALL(v23, 13)(v23, 0xffffffff, 1) /* likely */;
            }
            sub_14008ba10((void *)a1 + 56, VCALL(a1, 42)(a1) /* likely */, &g_14251bc60, (__clobbered_r9 & 0xffffffffffffff00) | 1, /*out rbp*/ &v1);
            sub_1400d77f0(*(uint64_u *)(v1 + 56));
            return;
        }
        __trap("ud");
    }
    v24 = (void *)VCALL(a1, 42)(a1) /* likely */;
    VCALL(v24, 6)(v24, a2, a3, 0, 1) /* likely */;
    return;
}
