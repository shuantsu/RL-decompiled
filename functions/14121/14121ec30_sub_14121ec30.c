/* sub_14121ec30 @ 0x14121ec30
 * source (likely, from 3 reporter calls): crypto\evp\kdf_lib.c:34-37
 * contains code of (likely; no name: none is this function's alone): EVP_KDF_CTX_new (crypto\evp\kdf_lib.c:34)
 * 212 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ec37 __chkstk
 *   0x14121ec65 sub_1411e1a00
 *   0x14121ec75 sub_14071e180
 *   0x14121ec7d (indirect)
 *   0x14121ec8c sub_14120a150
 *   0x14121eca6 sub_1411f1920
 *   0x14121ecbe sub_1411f1a40
 *   0x14121eccf sub_1411f1b40
 *   0x14121ecdd (indirect)
 *   0x14121ecf0 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84c00 "crypto\\evp\\kdf_lib.c"
 *   0x141f84c18 "EVP_KDF_CTX_new"
 * interface:
 *   signature: i64@rax sub_14121ec30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121e6d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121ec30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ec30_0) == 72, "");

struct s_14121ec30_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14121ec30_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ec30_16) == 16, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x14121ec30 sub_14121ec30 (212 bytes)
// likely: the result (heuristic)
struct s_14121ec30_16 *sub_14121ec30(struct s_14121ec30_0 *a1)
{
    struct s_14121ec30_16 *v1;
    bool v2;
    uint64_t v3, v4;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14121ec30_16 *)sub_1411e1a00(16);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = sub_14071e180(a1->f0x0_64);
        v4 = ((fn_t)a1->f0x30_64)(v3) /* likely */;
        v1->f0x8_64 = v4;
        if (v4 != 0) {
            if ((uint32_t)sub_14120a150(a1) != 0) {
                v1->f0x0_64 = (uint64_t)a1;
                return v1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\kdf_lib.c", 34, "EVP_KDF_CTX_new");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    if (!v2) {
        ((fn_t)a1->f0x40_64)(v1->f0x8_64) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
