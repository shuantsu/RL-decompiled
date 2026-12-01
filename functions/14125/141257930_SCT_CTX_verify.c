/* SCT_CTX_verify @ 0x141257930
 * name: SCT_CTX_verify (string, likely)
 * source (likely, from 5 reporter calls): crypto\ct\ct_vfy.c:104-136
 * name from strings (likely, unique): "SCT_CTX_verify" in crypto\ct\ct_vfy.c:104-136
 * 848 bytes, 35 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125793a __chkstk
 *   0x14125795d sub_141201820
 *   0x141257993 sub_1411f1920
 *   0x1412579ab sub_1411f1a40
 *   0x1412579d0 memcmp (import)
 *   0x1412579e7 sub_1411f1920
 *   0x1412579ff sub_1411f1a40
 *   0x141257a16 sub_1411f8690
 *   0x141257a4d sub_14121c500
 *   0x141257adc sub_1411f7dd0
 *   0x141257b0c sub_1411f7dd0
 *   0x141257b53 sub_1411f7dd0
 *   0x141257b69 sub_1411f7dd0
 *   0x141257b94 sub_1411f7dd0
 *   0x141257bad sub_1411f7dd0
 *   0x141257bc1 sub_14121c290
 *   0x141257bcd sub_1411f1920
 *   0x141257be5 sub_1411f1a40
 *   0x141257bf4 sub_1411f1b40
 *   0x141257c04 sub_1411f85e0
 *   0x141257c16 sub_1411f1920
 *   0x141257c2e sub_1411f1a40
 *   0x141257c3a sub_1411f1920
 *   0x141257c52 sub_1411f1a40
 *   0x141257c63 sub_1411f1b40
 *   0x141257c72 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5de50 "SHA2-256"
 *   0x141f8d780 "SCT_CTX_verify"
 *   0x141f8d790 "crypto\\ct\\ct_vfy.c"
 * class: class_141c4b9c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax SCT_CTX_verify(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

struct s_141257930_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[23];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t f0x2f_8;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[14];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[36];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257930_1) == 92, "");

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141257930 SCT_CTX_verify (848 bytes)
// likely: the result (heuristic)
int32_t SCT_CTX_verify(struct class_141c4b9c0 *this, struct s_141257930_1 *a2)
{
    uint32_t v1, v5, v6, v10;
    uint64_t v2, v3, v7, v8, v9;
    struct s_1411f7dd0_0 *v4;
    uint8_t local_38;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;

    __chkstk();
    if ((uint32_t)sub_141201820(a2) != 0 && (uint64_t)this->vt != 0) {
        v1 = a2->f0x58_32;
        if (v1 != -1) {
            if (v1 != 1 || this->f0x18_64 != 0) {
                if (a2->f0x0_32 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ct\\ct_vfy.c", 108, "SCT_CTX_verify");
                    v2 = 115;
                    sub_1411f1b40(50, v2, 0) /* likely */;
                    return 0;
                }
                v3 = this->f0x10_64;
                if (a2->f0x20_64 == v3) {
                    if ((uint32_t)memcmp(a2->f0x18_64, this->f0x8_64, v3) /* likely */ == 0) {
                        if (a2->f0x28_64 > this->f0x48_64) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ct\\ct_vfy.c", 117, "SCT_CTX_verify");
                            v2 = 116;
                            sub_1411f1b40(50, v2, 0) /* likely */;
                            return 0;
                        }
                        v4 = (struct s_1411f7dd0_0 *)sub_1411f8690();
                        if (v4 == NULL) {
                            v5 = 0;
                            sub_1411f85e0(v4);
                            return v5;
                        }
                        if ((uint32_t)sub_14121c500(v4, 0, "SHA2-256", this->f0x50_64, this->f0x58_64, (uint64_t)this->vt, 0) == 0) {
                            v5 = 0;
                            sub_1411f85e0(v4);
                            return v5;
                        }
                        v6 = a2->f0x58_32;
                        if (v6 == -1 || (v6 == 1 && this->f0x18_64 == 0)) {
                            v5 = 0;
                            sub_1411f85e0(v4);
                            return v5;
                        }
                        local_38 = a2->f0x0_8;
                        local_36 = a2->f0x2f_8;
                        local_35 = a2->f0x2e_8;
                        local_34 = a2->f0x2d_8;
                        local_33 = a2->f0x2c_8;
                        local_32 = a2->f0x2b_8;
                        local_31 = a2->f0x2a_8;
                        local_30 = a2->f0x29_8;
                        local_2f = a2->f0x28_8;
                        local_2d = v6;
                        local_2e = (uint8_t)(v6 >> 8);
                        local_37 = 0;
                        if ((uint32_t)sub_1411f7dd0(v4, &local_38, 12) == 0) {
                            v5 = 0;
                            sub_1411f85e0(v4);
                            return v5;
                        }
                        if (a2->f0x58_32 != 0) {
                            if ((uint32_t)sub_1411f7dd0(v4, this->f0x18_64, this->f0x20_64) == 0) {
                                v5 = 0;
                                sub_1411f85e0(v4);
                                return v5;
                            }
                            v7 = this->f0x38_64;
                            v8 = this->f0x40_64;
                        } else {
                            v7 = this->f0x28_64;
                            v8 = this->f0x30_64;
                        }
                        if (v7 == 0) {
                            v5 = 0;
                        } else {
                            local_36 = v8;
                            local_38 = (uint8_t)(v8 >> 16);
                            local_37 = (uint8_t)(v8 >> 8);
                            if ((uint32_t)sub_1411f7dd0(v4, &local_38, 3) == 0) {
                                v5 = 0;
                                sub_1411f85e0(v4);
                                return v5;
                            }
                            if ((uint32_t)sub_1411f7dd0(v4, v7, v8) == 0) {
                                v5 = 0;
                                sub_1411f85e0(v4);
                                return v5;
                            }
                            local_38 = a2->f0x39_8;
                            local_37 = a2->f0x38_8;
                            if ((uint32_t)sub_1411f7dd0(v4, &local_38, 2) == 0) {
                                v5 = 0;
                                sub_1411f85e0(v4);
                                return v5;
                            }
                            v9 = a2->f0x38_64;
                            if (v9 != 0) {
                                if ((uint32_t)sub_1411f7dd0(v4, a2->f0x30_64, v9) == 0) {
                                    v5 = 0;
                                    sub_1411f85e0(v4);
                                    return v5;
                                }
                            }
                            v10 = (uint32_t)sub_14121c290(v4, a2->f0x48_64, a2->f0x50_64);
                            if (v10 != 0) {
                                v5 = v10;
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ct\\ct_vfy.c", 136, "SCT_CTX_verify");
                                sub_1411f1b40(v10 + 50, v10 + 107, 0) /* likely */;
                                v5 = v10;
                            }
                        }
                        sub_1411f85e0(v4);
                        return v5;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ct\\ct_vfy.c", 113, "SCT_CTX_verify");
                v2 = 114;
                sub_1411f1b40(50, v2, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ct\\ct_vfy.c", 104, "SCT_CTX_verify");
    v2 = 106;
    sub_1411f1b40(50, v2, 0) /* likely */;
    return 0;
}
