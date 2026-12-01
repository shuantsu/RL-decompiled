/* EVP_PKEY_fromdata @ 0x14121a640
 * name: EVP_PKEY_fromdata (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\pmeth_gn.c:370-381
 * name from strings (likely, unique): "EVP_PKEY_fromdata" in crypto\evp\pmeth_gn.c:370-381
 * 276 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a65b __chkstk
 *   0x14121a690 EVP_PKEY_new
 *   0x14121a6a3 sub_1411f1920
 *   0x14121a6bb sub_1411f1a40
 *   0x14121a6cb sub_1411f1b40
 *   0x14121a6e1 sub_14124e820
 *   0x14121a6f6 sub_1411fa4c0
 *   0x14121a706 sub_1411f1920
 *   0x14121a71e sub_1411f1a40
 *   0x14121a72f sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 *   0x141f848f8 "EVP_PKEY_fromdata"
 * interface:
 *   signature: i32@rax EVP_PKEY_fromdata(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121a640_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64; /* struct s_141217a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121a640_0) == 40, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14121a640 EVP_PKEY_fromdata (276 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t EVP_PKEY_fromdata(struct s_14121a640_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_1411fa4c0_0 *v1, *v2;
    uint64_t v3;

    __chkstk();
    if (a1 != NULL && (a1->f0x0_8 & 8) != 0) {
        if (a2 == NULL) {
            return 0xffffffff;
        }
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = NULL;
        } else {
            v1 = (struct s_1411fa4c0_0 *)EVP_PKEY_new();
            *(ptr_u *)a2 = v1;
            if (v1 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 381, "EVP_PKEY_fromdata");
                sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 0xc0100, 0) /* likely */;
                return 0xffffffff;
            }
            v2 = v1;
        }
        v3 = sub_14124e820(v1, a1->f0x20_64, a3, a4) /* likely */;
        if (v3 != 0) {
            return 1;
        }
        if (v2 != NULL) {
            *(uint64_u *)a2 = v3;
            sub_1411fa4c0(v2);
        }
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 370, "EVP_PKEY_fromdata");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
}
