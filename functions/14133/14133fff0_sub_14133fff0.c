/* sub_14133fff0 @ 0x14133fff0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\ciphercommon_gcm.c:522
 * contains code of (likely; no name: none is this function's alone): gcm_tls_cipher (providers\implementations\ciphers\ciphercommon_gcm.c:522)
 * 674 bytes, 43 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134000c __chkstk
 *   0x141340036 sub_14028edf0
 *   0x141340074 sub_1411f1920
 *   0x14134008c sub_1411f1a40
 *   0x14134009a sub_1411f1b40
 *   0x1413400b0 sub_1413403b0
 *   0x1413400c3 sub_141340f60
 *   0x14134011e (indirect)
 *   0x141340139 sub_14000b700
 *   0x1413401c5 sub_141203d00
 *   0x1413401f7 (indirect)
 *   0x141340220 (indirect)
 *   0x141340233 (indirect)
 *   0x141340256 (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd3e0 "providers\\implementations\\ciphers\\ciphercommon_gcm.c"
 *   0x141ffd470 "gcm_tls_cipher"
 * interface:
 *   signature: i32@rax sub_14133fff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14133fff0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[147];
            uint64_t f0xe8_64; /* pointer */
            uint64_t f0xf0_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[60];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133fff0_0) == 248, "");

// 0x14133fff0 sub_14133fff0 (674 bytes)
// likely: the result (heuristic)
int32_t sub_14133fff0(struct s_14133fff0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v9, v11, v14, v15, v16, v18;
    void *v2, *v7, *v17;
    uint8_t v3, v13;
    uint32_t v4, v5, v6, v10, v12, v19;
    int32_t v8;

    v1 = a5;
    __chkstk();
    v2 = (void *)a1->f0xf0_64;
    if (a1->f0x28_64 == -1) {
        v3 = a1->f0x54_32;
        if ((v3 & 4) == 0) {
            v1 = 0;
            v4 = 0;
            *(uint64_u *)a3 = v1;
            return v4;
        }
        v5 = a1->f0x50_32;
        if (v5 == 3) {
            v1 = 0;
            v4 = 0;
            *(uint64_u *)a3 = v1;
            return v4;
        }
        if (v5 != 0) {
            v6 = v5;
            v7 = (void *)a1 + 88;
        } else {
            if ((v3 & 1) == 0) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
            v8 = a1->f0x10_32;
            if (v8 < 1 || a1->f0x10_64 < 12) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
            v7 = (void *)a1 + 88;
            if ((int32_t)sub_141203d00(a1->f0xe8_64, v7, (int64_t)v8, 0) /* likely */ < 1) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
            a1->f0x54_32 = a1->f0x54_32 | 8;
            a1->f0x50_32 = 1;
            v6 = 1;
        }
        if (v6 == 1) {
            if ((uint32_t)VTCALL(v2, 1)(a1, v7, a1->f0x10_64) /* likely */ == 0) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
            a1->f0x50_32 = 2;
        }
        if (a4 == NULL) {
            if ((a1->f0x54_8 & 1) == 0 && a1->f0x18_64 == -1) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
            if ((uint32_t)VTCALL(v2, 4)(a1, (void *)a1 + 216) /* likely */ == 0) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
            a1->f0x50_32 = 3;
            v1 = 0;
        } else {
            if (a2 != NULL) {
                v9 = VTCALL(v2, 3)(a1, a4, v1, a2) /* likely */;
            } else {
                v9 = VTCALL(v2, 2)(a1, a4, v1) /* likely */;
            }
            if ((uint32_t)v9 == 0) {
                v1 = 0;
                v4 = 0;
                *(uint64_u *)a3 = v1;
                return v4;
            }
        }
        v4 = 1;
        *(uint64_u *)a3 = v1;
        v10 = v4;
    } else {
        if ((uint32_t)sub_14028edf0() == 0) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = a1->f0x54_32;
            if ((v13 & 4) == 0 || a2 != a4 || v1 < 24) {
                v11 = 0;
                v12 = 0;
            } else {
                if ((v13 & 1) == 0) {
                    v14 = sub_141340f60(a1, a2, 8) /* likely */;
                } else {
                    v15 = a1->f0x30_64;
                    a1->f0x30_64 = v15 + 1;
                    if (v15 == -1) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 522, "gcm_tls_cipher");
                        sub_1411f1b40(57, 126, 0) /* likely */;
                        v11 = 0;
                        v12 = 0;
                        goto L_b16;
                    }
                    v14 = sub_1413403b0(a1, a2, 8);
                }
                if ((uint32_t)v14 == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v16 = v1 - 24;
                    v17 = a2 + 8;
                    v18 = VCALL(&a1->f0xf0_64, 5)(a1, (void *)a1 + 216, a1->f0x28_64, a4 + 8, v16, v17, v1 - 16 + ((a1->f0x54_8 & 1) == 0 ? (uint64_t)a4 : (uint64_t)a2), 16) /* likely */;
                    v19 = a1->f0x54_32 & 1;
                    if ((uint32_t)v18 != 0) {
                        v11 = v19 == 0 ? v16 : v1;
                        v12 = 1;
                    } else if (v19 != 0) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        sub_14000b700(v17, v16);
                        v11 = 0;
                        v12 = 0;
                    }
                }
            }
        }
    L_b16:
        a1->f0x50_32 = 3;
        a1->f0x28_64 = 0xffffffffffffffff;
        *(uint64_u *)a3 = v11;
        v10 = v12;
    }
    return v10;
}
