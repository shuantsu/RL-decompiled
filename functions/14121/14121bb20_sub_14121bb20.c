/* sub_14121bb20 @ 0x14121bb20
 * source (likely, from 1 reporter call): crypto\evp\m_sigver.c:418
 * contains code of (likely; no name: none is this function's alone): EVP_DigestSignUpdate (crypto\evp\m_sigver.c:418, in 2 functions)
 * 389 bytes, 28 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121bb3b __chkstk
 *   0x14121bb9a (indirect)
 *   0x14121bbc4 (indirect)
 *   0x14121bc01 sub_1411f1920
 *   0x14121bc19 sub_1411f1a40
 *   0x14121bc2a sub_1411f1b40
 *   0x14121bc3b (indirect)
 *   0x14121bc53 (indirect)
 *   0x14121bc6f sub_1411f7dd0
 *   0x14121bc85 sub_14121bcb0
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 *   0x141f84a20 "EVP_DigestSignUpdate"
 * interface:
 *   signature: i64@rax sub_14121bb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121bb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121bb20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bb20_0) == 48, "");

struct s_14121bb20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64; /* struct s_14121bb20_33 * */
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
_Static_assert(sizeof(struct s_14121bb20_32) == 164, "");

struct s_14121bb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121bb20_33) == 136, "");

// 0x14121bb20 sub_14121bb20 (389 bytes)
// likely: the result (heuristic)
uint64_t sub_14121bb20(struct s_14121bb20_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v6, v7, v8, v10, v11, v13, v14;
    struct s_14121bb20_32 *v2;
    bool v3;
    struct s_14121bb20_33 *v5, *v12;
    void *v9;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14121bb20_32 *)a1->f0x28_64;
    v3 = v2 == NULL;
    if (!v3 && v2->f0x0_32 == 128) {
        v4 = v2->f0x30_64;
        if (v4 != 0) {
            v5 = (struct s_14121bb20_33 *)v2->f0x28_64;
            if (v5 != NULL) {
                v6 = v5->f0x80_64;
                if (v6 == 0) goto L_b12;
                if (a2 != NULL) {
                    v7 = *(uint64_u *)a3;
                } else {
                    v7 = 0;
                }
                v8 = ((fn_t)v6)(v4, a2, a3, v7, a4, v1) /* likely */;
                return v8;
            }
        }
    }
    v9 = (void *)v2->f0x78_64;
    if (v9 != NULL) {
        v10 = *(uint64_u *)(v9 + 208);
        if (v10 != 0) {
            v8 = ((fn_t)v10)(a1, a2, a3, a4, v1) /* likely */;
            return v8;
        }
    }
L_b12:
    if (a2 == NULL) {
        v8 = sub_14121bcb0(a1, a2, a3);
        return v8;
    }
    if (!v3) {
        if (v2->f0x0_32 == 128) {
            v11 = v2->f0x30_64;
            if (v11 != 0) {
                v12 = (struct s_14121bb20_33 *)v2->f0x28_64;
                if (v12 != NULL) {
                    v13 = v12->f0x70_64;
                    if (v13 != 0) {
                        v14 = ((fn_t)v13)(v11, a4, v1) /* likely */;
                        goto L_b24;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\m_sigver.c", 418, "EVP_DigestSignUpdate");
                    sub_1411f1b40(6, 0xc0101, 0) /* likely */;
                    return 0;
                }
            }
        }
        if ((v2->f0xa0_8 & 1) != 0) {
            if ((uint32_t)VCALL(&v2->f0x78_64, 31)(v2, a1) /* likely */ == 0) {
                return 0;
            }
        }
        v2->f0xa0_32 = v2->f0xa0_32 & 0xfffffffe;
    }
    v14 = sub_1411f7dd0(a1, a4, v1);
L_b24:
    if ((int32_t)v14 <= 0) {
        return 0;
    }
    v8 = sub_14121bcb0(a1, a2, a3);
    return v8;
}
