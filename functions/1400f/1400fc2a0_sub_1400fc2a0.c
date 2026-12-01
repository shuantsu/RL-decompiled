/* sub_1400fc2a0 @ 0x1400fc2a0
 * 482 bytes, 28 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fc490, unwind sub_1400fc530
 * calls:
 *   0x1400fc2cd (indirect)
 *   0x1400fc2ec sub_1400fbde0
 *   0x1400fc303 (indirect)
 *   0x1400fc31a sub_140092130
 *   0x1400fc337 (indirect)
 *   0x1400fc365 sub_14008fb20
 *   0x1400fc3a2 memmove (import)
 *   0x1400fc434 free (import)
 *   0x1400fc451 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fc460 _CxxThrowException (import)
 *   0x1400fc46b class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fc47b _CxxThrowException (import)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * interface:
 *   signature: i64@rax sub_1400fc2a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fc2a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1400fc2a0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fc2a0_1) == 32, "");

// 0x1400fc2a0 sub_1400fc2a0 (482 bytes)
// likely: the result (heuristic)
uint64_t sub_1400fc2a0(void *a1, struct s_1400fc2a0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    void *v3, *v9, *v15;
    struct s_1400fc2a0_1 *v8, *v16;
    uint8_t local_90[64];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_31;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    if (VCALL(a1, 19)(a1, &local_31) /* likely */ != 0 && local_31 == a3) {
        if ((uint8_t)sub_1400fbde0(a1, &local_50) != 0) {
            v1 = local_50;
            if (v1 <= VCALL(a1, 16)(a1) /* likely */) {
                if (v1 == 0) {
                    v2 = 0;
                } else {
                    v2 = sub_140092130(v1) /* likely */;
                }
                local_48 = v2;
                v3 = *(ptr_u *)a1;
                local_40 = v1;
                v4 = VTCALL(v3, 18)(a1, v2, v1) /* likely */;
                v5 = local_48;
                v6 = local_40;
                if (v6 != v4) {
                    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_90);
                    _CxxThrowException(local_90, &g_142202438) /* likely */;
                    __trap("ud");
                }
                if (v6 != 0) {
                    v7 = a2->f0x18_64;
                    if (v7 >= v6) {
                        if (v7 < 16) {
                            v8 = a2;
                        } else {
                            v8 = (struct s_1400fc2a0_1 *)a2->f0x0_64;
                        }
                        a2->f0x10_64 = v6;
                        memmove(v8, v5, v6) /* likely */;
                        *(uint8_t *)((void *)v8 + v6) = 0;
                    } else {
                        sub_14008fb20(a2, v6, __noarg, v5) /* likely */;
                    }
                    v5 = local_48;
                    v6 = local_40;
                    v9 = (void *)(v5 + v6);
                    v10 = v6 - 1;
                    v11 = v6 & 7;
                    if (v11 == 0) {
                        if (v10 < 7) {
                            free(v5) /* likely */;
                            return v6;
                        }
                        v12 = v6;
                    } else {
                        v13 = 0;
                        do {
                            v9 = v9 - 1;
                            *(uint8_t *)v9 = 0;
                            v13 = v13 + 1;
                        } while (v11 != v13);
                        if (v10 <= 6) {
                            free(v5) /* likely */;
                            return v6;
                        }
                        v12 = v6 - v13;
                    }
                    v14 = 0;
                    for (;;) {
                        v15 = v9 + v14;
                        *(uint8_t *)(v15 - 1) = 0;
                        *(uint8_t *)(v15 - 2) = 0;
                        *(uint8_t *)(v15 - 3) = 0;
                        *(uint8_t *)(v15 - 4) = 0;
                        *(uint8_t *)(v15 - 5) = 0;
                        *(uint8_t *)(v15 - 6) = 0;
                        *(uint8_t *)(v15 - 7) = 0;
                        *(uint8_t *)(v15 - 8) = 0;
                        v14 = v14 - 8;
                        if (-v12 == v14) {
                            free(v5) /* likely */;
                            return v6;
                        }
                    }
                }
                if (a2->f0x18_64 < 16) {
                    v16 = a2;
                } else {
                    v16 = (struct s_1400fc2a0_1 *)a2->f0x0_64;
                }
                a2->f0x10_64 = 0;
                v16->f0x0_8 = 0;
                free(v5) /* likely */;
                return v6;
            }
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_90);
    _CxxThrowException(local_90, &g_142202438) /* likely */;
    __trap("ud");
}
