/* EVP_PKEY_encapsulate @ 0x14122bba0
 * name: EVP_PKEY_encapsulate (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\kem.c:194-199
 * name from strings (likely, unique): "EVP_PKEY_encapsulate" in crypto\evp\kem.c:194-199
 * 183 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122bba5 __chkstk
 *   0x14122bbbe sub_1411f1920
 *   0x14122bbd6 sub_1411f1a40
 *   0x14122bbe7 sub_1411f1b40
 *   0x14122bbff sub_1411f1920
 *   0x14122bc17 sub_1411f1a40
 *   0x14122bc28 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f856a0 "crypto\\evp\\kem.c"
 *   0x141f856b8 "EVP_PKEY_encapsulate"
 * interface:
 *   signature: i64@rax EVP_PKEY_encapsulate(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122bba0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_14122bba0_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122bba0_0) == 56, "");

struct s_14122bba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122bba0_32) == 72, "");

// 0x14122bba0 EVP_PKEY_encapsulate (183 bytes)
// likely: the result (heuristic)
uint64_t EVP_PKEY_encapsulate(struct s_14122bba0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x0_32 != 4096) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kem.c", 194, "EVP_PKEY_encapsulate");
        sub_1411f1b40(6, 151, 0) /* likely */;
        return 0xffffffff;
    }
    v1 = a1->f0x30_64;
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kem.c", 199, "EVP_PKEY_encapsulate");
        sub_1411f1b40(6, 150, 0) /* likely */;
        return 0xfffffffe;
    }
    if (a2 == 0 || a4 != NULL) {
        return ((fn_t)*(uint64_u *)(a1->f0x28_64 + 64))(v1, a2, a3, a4) /* likely */;
    }
    return 0;
}
