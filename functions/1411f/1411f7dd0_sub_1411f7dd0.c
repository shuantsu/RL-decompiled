/* sub_1411f7dd0 @ 0x1411f7dd0
 * source (likely, from 2 reporter calls): crypto\evp\digest.c:393-403
 * contains code of (likely; no name: none is this function's alone): EVP_DigestUpdate (crypto\evp\digest.c:393-403, in 2 functions)
 * 313 bytes, 20 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7dd5 __chkstk
 *   0x1411f7e5d sub_1411f1920
 *   0x1411f7e75 sub_1411f1a40
 *   0x1411f7e86 sub_1411f1b40
 *   0x1411f7eb8 sub_1411f1920
 *   0x1411f7ed0 sub_1411f1a40
 *   0x1411f7ee1 sub_1411f1b40
 * tail calls:
 *   sub_14121c040
 *   sub_14121c560
 *   (through a pointer)
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 *   0x141f81220 "EVP_DigestUpdate"
 * interface:
 *   signature: i64@rax sub_1411f7dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f7dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f7dd0_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_1411f7dd0_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7dd0_0) == 64, "");

struct s_1411f7dd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7dd0_32) == 56, "");

struct s_1411f7dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7dd0_33) == 152, "");

// 0x1411f7dd0 sub_1411f7dd0 (313 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f7dd0(struct s_1411f7dd0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411f7dd0_32 *v1;
    uint32_t v2, v3;
    struct s_1411f7dd0_33 *v4;
    uint64_t v5;

    __chkstk();
    if (a3 == 0) {
        return (uint32_t)(a3 + 1);
    }
    v1 = (struct s_1411f7dd0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v3 = v2 - 16;
        if (v3 <= 48) {
            if (((uint64_t)0x1000000010001 >> ((uint64_t)v3 & 0x3f)) & 1) goto L_b7;
        }
        if (v2 != 128 && v2 != 256) goto L_b13;
    L_b7:
        if (v1->f0x30_64 != 0) {
            if (v2 == 128) {
                return sub_14121c040(a1, a2, a3) /* likely */;
            }
            if (v2 != 256) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\digest.c", 393, "EVP_DigestUpdate");
                sub_1411f1b40(6, 189, 0) /* likely */;
                return 0;
            }
            return sub_14121c560(a1, a2, a3) /* likely */;
        }
    }
L_b13:
    v4 = (struct s_1411f7dd0_33 *)a1->f0x8_64;
    if (v4 == NULL || v4->f0x68_64 == 0 || (a1->f0x18_32 & 0x100) != 0) {
        return ((fn_t)a1->f0x30_64)(a1, a2, a3) /* likely */;
    }
    v5 = v4->f0x90_64;
    if (v5 != 0) {
        return ((fn_t)v5)(a1->f0x38_64, a2, a3, a1) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\digest.c", 403, "EVP_DigestUpdate");
    sub_1411f1b40(6, 189, 0) /* likely */;
    return 0;
}
