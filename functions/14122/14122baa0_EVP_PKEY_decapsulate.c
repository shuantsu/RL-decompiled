/* EVP_PKEY_decapsulate @ 0x14122baa0
 * name: EVP_PKEY_decapsulate (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\kem.c:225-230
 * name from strings (likely, unique): "EVP_PKEY_decapsulate" in crypto\evp\kem.c:225-230
 * 215 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122baa5 __chkstk
 *   0x14122bae3 sub_1411f1920
 *   0x14122bafb sub_1411f1a40
 *   0x14122bb0c sub_1411f1b40
 *   0x14122bb24 sub_1411f1920
 *   0x14122bb3c sub_1411f1a40
 *   0x14122bb4d sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f856a0 "crypto\\evp\\kem.c"
 *   0x141f856d0 "EVP_PKEY_decapsulate"
 * interface:
 *   signature: i64@rax EVP_PKEY_decapsulate(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122baa0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_14122baa0_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122baa0_0) == 56, "");

struct s_14122baa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122baa0_32) == 88, "");

// 0x14122baa0 EVP_PKEY_decapsulate (215 bytes)
// likely: the result (heuristic)
uint64_t EVP_PKEY_decapsulate(struct s_14122baa0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_14122baa0_32 *v3;

    v1 = a5;
    __chkstk();
    if (a1 == NULL || a4 == 0 || v1 == 0 || (a2 == NULL && a3 == 0)) {
        return 0;
    }
    if (a1->f0x0_32 != 8192) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\kem.c", 225, "EVP_PKEY_decapsulate");
        sub_1411f1b40(6, 151, 0) /* likely */;
        return 0xffffffff;
    }
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        v3 = (struct s_14122baa0_32 *)a1->f0x28_64;
        a5 = v1;
        return ((fn_t)v3->f0x50_64)(v2, a2, a3, a4) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\kem.c", 230, "EVP_PKEY_decapsulate");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
}
