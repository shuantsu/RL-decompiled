/* sub_141704250 @ 0x141704250
 * 705 bytes, 54 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170426e sub_1416df970
 *   0x14170429c sub_1416e0770
 *   0x1417042bf sub_1416e0880
 *   0x1417042e6 sub_1416e0200
 *   0x141704307 sub_141704520
 *   0x141704315 sub_1416e0770
 *   0x14170432d sub_1416e0880
 *   0x14170434f sub_1416e0200
 *   0x141704376 sub_1416e06f0
 *   0x141704391 sub_1416e0890
 *   0x1417043b2 sub_141704520
 *   0x1417043f8 __acrt_iob_func (import)
 *   0x141704420 sub_1416e03b0
 *   0x14170442a sub_1416e0460
 *   0x141704444 sub_1416e0600
 *   0x141704485 sub_1416e03b0
 *   0x141704496 sub_1416e02a0
 *   0x1417044ba sub_1416e0600
 *   0x1417044eb sub_1416df970
 * structure: 30 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141704250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416df970_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_141704250_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141704250_2 * */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct s_1416d77b0_0 * */
            uint64_t f0x48_64; /* struct s_141704250_2 * */
            uint8_t f0x50_8;
            uint8_t _pad_0x51[7];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704250_2) == 112, "");

struct s_1416dff90_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e0200_16; /* likely: accessed elsewhere (types.h) */

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141704250 sub_141704250 (705 bytes)
// likely: the result (heuristic)
int32_t sub_141704250(struct s_1416e9160_0 *a1, struct s_1416df970_0 *a2, struct s_141704250_2 *a3, uint64_t a4)
{
    struct s_1416dff90_0 *v1, *v4;
    uint32_t v2, v3, v6, v9, v11, v12;
    struct s_1416dff90_0 *v5;
    struct s_141704250_2 *v7;
    struct s_1416e0200_16 *v8;
    uint64_t v10, v14, v15, v16, v17, v19, v20, v22, v23, v24;
    int8_t v13;
    int32_t v18;
    void *v21;

    sub_1416df970(a2);
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1416dff90_0 *)sub_1416e0770(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1416e0880(a2, v1);
        if (v2 != 0) {
            v3 = v2;
            sub_1416df970(a2);
            return v3;
        }
        v3 = v2;
        while (a3 != NULL) {
            if (a3->f0x48_64 == 0) {
                v4 = v1;
            } else {
                v5 = (struct s_1416dff90_0 *)sub_1416e0200(v1);
                if (v5 != NULL) {
                    if (v3 != 0) {
                        v4 = v1;
                    } else {
                        v6 = (uint32_t)sub_141704520(v5, a3->f0x8_64, (int64_t)(int32_t)a3->f0x10_32);
                        if (v6 != 0) {
                            v3 = v6;
                            v4 = v1;
                        } else {
                            v4 = (struct s_1416dff90_0 *)sub_1416e0770(a1);
                            if (v4 != NULL) {
                                v3 = (uint32_t)sub_1416e0880(v5, v4);
                            } else {
                                v3 = (uint64_t)v4 + 27;
                            }
                        }
                    }
                } else {
                    v3 = (uint64_t)v5 + 27;
                    v4 = v1;
                }
            }
            if (v3 != 0) goto continue_b49;
            v7 = a3;
            while (v7 != NULL) {
                v8 = (struct s_1416e0200_16 *)sub_1416e0200(v4);
                if (v8 != NULL) {
                    if (v3 != 0) goto continue_b47;
                    v9 = (uint32_t)sub_1416e06f0(v8, v7->f0x40_64, 0);
                    if (v9 != 0) {
                        v3 = v9;
                        goto continue_b47;
                    }
                    v10 = v7->f0x38_64;
                    if (v10 != 0) {
                        v11 = (uint32_t)sub_1416e0890(v8, v10);
                        if (v11 != 0) {
                            v3 = v11;
                            goto continue_b47;
                        }
                    }
                    if (a3->f0x48_64 == 0) {
                        v12 = (uint32_t)sub_141704520(v8, a3->f0x8_64, (int64_t)(int32_t)a3->f0x10_32);
                        if (v12 != 0) {
                            v3 = v12;
                            goto continue_b47;
                        }
                    }
                    v13 = a3->f0x50_32;
                    if (v13 > -1) {
                        v14 = (int32_t)a3->f0x20_32;
                    } else {
                        v14 = a3->f0x68_64;
                    }
                    v15 = v14 == 0 ? 0xffffffffffffffff : v14;
                    if ((v13 & 3) == 0) {
                        if ((v13 & 0x10) == 0) {
                            if ((v13 & 0x40) == 0) {
                                v16 = a3->f0x18_64;
                                v17 = sub_1416e02a0(v8, v16, v15);
                            } else {
                                v17 = sub_1416e03b0(v8, v15, a4, 0, 0, a3->f0x60_64);
                            }
                        } else {
                            v18 = a3->f0x30_32;
                            v19 = a3->f0x28_64;
                            v20 = v18 != 0 ? v18 : -1;
                            v17 = sub_1416e02a0(v8, v19, v20);
                        }
                    } else {
                        v21 = (void *)v7->f0x18_64;
                        if (*(uint8_t *)v21 != 45 || *(uint8_t *)(v21 + 1) != 0) {
                            v22 = sub_1416e0460(v8, v21);
                        } else {
                            v23 = __acrt_iob_func(0, v21) /* likely */;
                            v22 = sub_1416e03b0(v8, 0xffffffffffffffff, *(uint64_u *)fread, *(uint64_u *)fseek, 0, v23);
                        }
                        v3 = v22;
                        if ((uint32_t)v22 != 0) goto continue_b47;
                        if ((a3->f0x50_8 & 2) == 0) goto L_b43;
                        v17 = sub_1416e0600(v8, 0);
                    }
                    v3 = v17;
                    if ((uint32_t)v17 != 0) goto continue_b47;
                L_b43:
                    v24 = a3->f0x58_64;
                    if (v24 != 0 && (a3->f0x48_64 != 0 || (a3->f0x50_8 & 0x51) != 0)) {
                        v3 = (uint32_t)sub_1416e0600(v8, v24);
                    }
                } else {
                    v3 = (uint64_t)v8 + 27;
                }
            continue_b47:
                if (v3 != 0) break;
                v7 = (struct s_141704250_2 *)v7->f0x48_64;
            }
        continue_b49:
            if (v3 != 0) {
                sub_1416df970(a2);
                return v3;
            }
            a3 = (struct s_141704250_2 *)a3->f0x0_64;
        }
        if (v3 == 0) {
            return v3;
        }
    } else {
        v3 = (uint64_t)v1 + 27;
    }
    sub_1416df970(a2);
    return v3;
}
