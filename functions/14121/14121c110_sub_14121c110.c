/* sub_14121c110 @ 0x14121c110
 * source (likely, from 1 reporter call): crypto\evp\m_sigver.c:448
 * contains code of (likely; no name: none is this function's alone): EVP_DigestVerifyUpdate (crypto\evp\m_sigver.c:448, in 2 functions)
 * 371 bytes, 24 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121c12b __chkstk
 *   0x14121c178 (indirect)
 *   0x14121c1a2 (indirect)
 *   0x14121c1d9 sub_1411f1920
 *   0x14121c1f1 sub_1411f1a40
 *   0x14121c202 sub_1411f1b40
 *   0x14121c216 (indirect)
 *   0x14121c22e (indirect)
 *   0x14121c24a sub_1411f7dd0
 *   0x14121c263 sub_14121c290
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 *   0x141f84a38 "EVP_DigestVerifyUpdate"
 * interface:
 *   signature: i64@rax sub_14121c110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121c110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121c110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c110_0) == 48, "");

struct s_14121c110_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64; /* struct s_14121c110_33 * */
            uint64_t f0x30_64;
            uint8_t _pad_0x38[64];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[32];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c110_32) == 164, "");

struct s_14121c110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c110_33) == 168, "");

// 0x14121c110 sub_14121c110 (371 bytes)
// likely: the result (heuristic)
uint64_t sub_14121c110(struct s_14121c110_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v6, v7, v9, v10, v12, v13;
    struct s_14121c110_32 *v2;
    bool v3;
    struct s_14121c110_33 *v5, *v11;
    void *v8;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14121c110_32 *)a1->f0x28_64;
    v3 = v2 == NULL;
    if (!v3 && v2->f0x0_32 == 256) {
        v4 = v2->f0x30_64;
        if (v4 != 0) {
            v5 = (struct s_14121c110_33 *)v2->f0x28_64;
            if (v5 != NULL) {
                v6 = v5->f0xa0_64;
                if (v6 == 0) goto L_b9;
                v7 = ((fn_t)v6)(v4, a2, a3, a4, v1) /* likely */;
                return v7;
            }
        }
    }
    v8 = (void *)v2->f0x78_64;
    if (v8 != NULL) {
        v9 = *(uint64_u *)(v8 + 216);
        if (v9 != 0) {
            v7 = ((fn_t)v9)(a1, a2, a3, a4, v1) /* likely */;
            return v7;
        }
    }
L_b9:
    if (!v3) {
        if (v2->f0x0_32 == 256) {
            v10 = v2->f0x30_64;
            if (v10 != 0) {
                v11 = (struct s_14121c110_33 *)v2->f0x28_64;
                if (v11 != NULL) {
                    v12 = v11->f0x90_64;
                    if (v12 != 0) {
                        v13 = ((fn_t)v12)(v10, a4, v1) /* likely */;
                        goto L_b20;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", 448, "EVP_DigestVerifyUpdate");
                    sub_1411f1b40(6, 0xc0101, 0) /* likely */;
                    return 0xffffffff;
                }
            }
        }
        if ((v2->f0xa0_8 & 1) != 0) {
            if ((uint32_t)VCALL(&v2->f0x78_64, 31)(v2, a1) /* likely */ == 0) {
                return 0xffffffff;
            }
        }
        v2->f0xa0_32 = v2->f0xa0_32 & 0xfffffffe;
    }
    v13 = sub_1411f7dd0(a1, a4, v1);
L_b20:
    if ((int32_t)v13 > 0) {
        v7 = sub_14121c290(a1, a2, a3);
        return v7;
    }
    return 0xffffffff;
}
