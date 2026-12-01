/* sub_14121c560 @ 0x14121c560
 * source (likely, from 1 reporter call): crypto\evp\m_sigver.c:448
 * contains code of (likely; no name: none is this function's alone): EVP_DigestVerifyUpdate (crypto\evp\m_sigver.c:448, in 2 functions)
 * 215 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121c575 __chkstk
 *   0x14121c5b9 sub_1411f1920
 *   0x14121c5d1 sub_1411f1a40
 *   0x14121c5e2 sub_1411f1b40
 *   0x14121c5eb (indirect)
 *   0x14121c603 (indirect)
 *   0x14121c61d sub_1411f7dd0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f849f8 "crypto\\evp\\m_sigver.c"
 *   0x141f84a38 "EVP_DigestVerifyUpdate"
 * interface:
 *   signature: i64@rax sub_14121c560(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_14121c560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14121c560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c560_0) == 48, "");

struct s_14121c560_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[36];
            uint64_t f0x28_64; /* struct s_14121c560_33 * */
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
_Static_assert(sizeof(struct s_14121c560_32) == 164, "");

struct s_14121c560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c560_33) == 152, "");

// 0x14121c560 sub_14121c560 (215 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14121c560(struct s_14121c560_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14121c560_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14121c560_33 *v4;

    __chkstk();
    v1 = (struct s_14121c560_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = sub_1411f7dd0(a1, a2, a3) /* likely */;
        return v2;
    }
    if (v1->f0x0_32 == 256) {
        v3 = v1->f0x30_64;
        if (v3 != 0) {
            v4 = (struct s_14121c560_33 *)v1->f0x28_64;
            if (v4 != NULL) {
                v5 = v4->f0x90_64;
                if (v5 != 0) {
                    v2 = ((fn_t)v5)(v3, a2, a3) /* likely */;
                    return v2;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\m_sigver.c", 448, "EVP_DigestVerifyUpdate");
                sub_1411f1b40(6, 0xc0101, 0) /* likely */;
                return 0;
            }
        }
    }
    if ((v1->f0xa0_8 & 1) != 0) {
        if ((uint32_t)VCALL(&v1->f0x78_64, 31)(v1, a1, a3) /* likely */ == 0) {
            return 0;
        }
    }
    v1->f0xa0_32 = v1->f0xa0_32 & 0xfffffffe;
    v2 = sub_1411f7dd0(a1, a2, a3) /* likely */;
    return v2;
}
