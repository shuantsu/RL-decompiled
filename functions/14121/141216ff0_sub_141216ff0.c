/* sub_141216ff0 @ 0x141216ff0
 * source (likely, from 3 reporter calls): crypto\evp\mac_lib.c:29-32
 * contains code of (likely; no name: none is this function's alone): EVP_MAC_CTX_new (crypto\evp\mac_lib.c:29, in 2 functions)
 * 193 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216ffb __chkstk
 *   0x141217014 sub_1411e1a00
 *   0x141217024 sub_14071e180
 *   0x14121702c (indirect)
 *   0x14121703b sub_14120a150
 *   0x141217055 sub_1411f1920
 *   0x14121706d sub_1411f1a40
 *   0x14121707e sub_1411f1b40
 *   0x14121708c (indirect)
 *   0x14121709f sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84658 "crypto\\evp\\mac_lib.c"
 *   0x141f84670 "EVP_MAC_CTX_new"
 * interface:
 *   signature: i64@rax sub_141216ff0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141216b10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141216ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216ff0_0) == 72, "");

struct s_141216ff0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216ff0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216ff0_16) == 16, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x141216ff0 sub_141216ff0 (193 bytes)
// likely: the result (heuristic)
struct s_141216ff0_16 *sub_141216ff0(struct s_141216ff0_0 *a1)
{
    struct s_141216ff0_16 *v1;
    bool v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (struct s_141216ff0_16 *)sub_1411e1a00(16);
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
    sub_1411f1a40("crypto\\evp\\mac_lib.c", 29, "EVP_MAC_CTX_new");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    if (!v2) {
        ((fn_t)a1->f0x40_64)(v1->f0x8_64) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
