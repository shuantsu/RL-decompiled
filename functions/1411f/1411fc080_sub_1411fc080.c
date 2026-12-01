/* sub_1411fc080 @ 0x1411fc080
 * 705 bytes, 39 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc09f __chkstk
 *   0x1411fc114 sub_141218e40
 *   0x1411fc12d sub_141218840
 *   0x1411fc14c (indirect)
 *   0x1411fc15f sub_1411ecbf0
 *   0x1411fc172 sub_14124e7b0
 *   0x1411fc189 sub_1411eccb0
 *   0x1411fc197 sub_1411eccb0
 *   0x1411fc19e sub_1411f2340
 *   0x1411fc1a9 sub_141217a40
 *   0x1411fc1b9 sub_141217e00
 *   0x1411fc1e3 (indirect)
 *   0x1411fc1f4 sub_141217b70
 *   0x1411fc201 sub_14120a150
 *   0x1411fc210 sub_141217b70
 *   0x1411fc221 sub_1411eccf0
 *   0x1411fc235 (indirect)
 *   0x1411fc249 sub_14124e370
 *   0x1411fc256 sub_1411eccb0
 *   0x1411fc261 sub_141217b70
 *   0x1411fc26c sub_1412179d0
 *   0x1411fc279 sub_1412179d0
 *   0x1411fc284 sub_14124e7b0
 *   0x1411fc29b sub_1411eccb0
 *   0x1411fc2a6 sub_141217b70
 *   0x1411fc2b9 sub_14124e150
 *   0x1411fc2c6 sub_1411eccb0
 *   0x1411fc2d1 sub_141217b70
 *   0x1411fc2e2 (indirect)
 *   0x1411fc2f3 sub_1411eccb0
 *   0x1411fc2fd sub_14124e550
 *   0x1411fc316 sub_1412179d0
 * structure: 23 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411fc080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc080_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc080_0) == 136, "");

struct s_1411fc080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc080_32) == 192, "");

struct s_1411fc080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411fc080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc080_33) == 40, "");

struct s_1411fc080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc080_34) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fc080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc080_35) == 16, "");

// 0x1411fc080 sub_1411fc080 (705 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fc080(struct s_1411fc080_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v9, v11, v13;
    void *v2;
    bool v3;
    struct s_1411fc080_32 *v4;
    struct s_1411fc080_33 *v5;
    struct s_1411fc080_34 *v8;
    struct s_1411fc080_35 *v10;
    struct s_1411eccb0_0 *v12;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x20_64;
    if (v1 == 0) {
        if (a1->f0x68_64 == 0) {
            return 0;
        }
        if (v1 == 0) goto L_1411fc0fe;
    }
    v2 = (void *)a1->f0x8_64;
    if (*(uint64_u *)(v2 + 280) == 0 || *(uint64_u *)(v2 + 288) == 0) {
        return 0;
    }
L_1411fc0fe:
    v3 = a3 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)a3;
        *(uint64_u *)a3 = 0;
        if (v4 != NULL) goto L_b10;
    }
    v5 = (struct s_1411fc080_33 *)sub_141218e40(a2, a1, a4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v4 = (struct s_1411fc080_32 *)v5->f0x20_64;
        v5->f0x20_64 = 0;
        sub_141218840(v5);
        if (v4 == NULL) {
            v6 = 0;
            goto L_b34;
        }
    L_b10:
        if (a1->f0x20_64 == 0) {
            v6 = sub_14124e550(a1, v4);
        } else {
            v7 = VCALL(&a1->f0x8_64, 35)(a1) /* likely */;
            if (v7 == a1->f0x80_64) {
                if ((uint32_t)sub_1411ecbf0() == 0) {
                    v6 = 0;
                    goto L_b34;
                }
                v8 = (struct s_1411fc080_34 *)sub_14124e7b0(a1, v4);
                if (v8 != NULL && v8->f0x0_64 != 0) {
                    v6 = v8->f0x8_64;
                    sub_1411eccb0(a1->f0x38_64);
                    goto L_b34;
                }
                sub_1411eccb0(a1->f0x38_64);
            }
            if ((uint32_t)sub_141217a40(v4, sub_1411f2340(a1->f0x0_32)) == 0) {
                v6 = 0;
            } else {
                v6 = sub_141217e00(v4);
                if (v6 != 0) {
                    if ((uint32_t)VCALL(&a1->f0x8_64, 36)(a1, v6, v4->f0xb8_64, a2, a4) /* likely */ != 0) {
                        if ((uint32_t)sub_14120a150(v4) != 0) {
                            if ((uint32_t)sub_1411eccf0(a1->f0x38_64) != 0) {
                                v9 = VCALL(&a1->f0x8_64, 35)(a1) /* likely */;
                                if (v9 != a1->f0x80_64) {
                                    if ((uint32_t)sub_14124e370(a1, 0) == 0) {
                                        sub_1411eccb0(a1->f0x38_64);
                                        sub_141217b70(v4, v6) /* likely */;
                                        sub_1412179d0(v4);
                                        v6 = 0;
                                        goto L_b34;
                                    }
                                }
                                sub_1412179d0(v4);
                                v10 = (struct s_1411fc080_35 *)sub_14124e7b0(a1, v4);
                                if (v10 == NULL || v10->f0x0_64 == 0) {
                                    if ((uint32_t)sub_14124e150(a1, v4, v6) != 0) {
                                        v11 = VCALL(&a1->f0x8_64, 35)(a1) /* likely */;
                                        v12 = (struct s_1411eccb0_0 *)a1->f0x38_64;
                                        a1->f0x80_64 = v11;
                                        sub_1411eccb0(v12);
                                    } else {
                                        sub_1411eccb0(a1->f0x38_64);
                                        sub_141217b70(v4, v6) /* likely */;
                                        v6 = 0;
                                    }
                                } else {
                                    v13 = v10->f0x8_64;
                                    sub_1411eccb0(a1->f0x38_64);
                                    sub_141217b70(v4, v6) /* likely */;
                                    v6 = v13;
                                }
                            }
                        } else {
                            sub_141217b70(v4, v6) /* likely */;
                            v6 = 0;
                        }
                    } else {
                        sub_141217b70(v4, v6) /* likely */;
                        v6 = 0;
                    }
                }
            }
        }
    }
L_b34:
    if (!v3) {
        *(uint64_u *)a3 = v6 != 0 ? (uint64_t)v4 : 0;
    }
    sub_1412179d0(0);
    return v6;
}
