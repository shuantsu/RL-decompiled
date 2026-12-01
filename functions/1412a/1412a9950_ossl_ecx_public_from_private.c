/* ossl_ecx_public_from_private @ 0x1412a9950
 * name: ossl_ecx_public_from_private (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ecx_backend.c:37-47
 * name from strings (likely, unique): "ossl_ecx_public_from_private" in crypto\ec\ecx_backend.c:37-47
 * 254 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a9955 __chkstk
 *   0x1412a9991 sub_1412b3220
 *   0x1412a999e sub_1411f1920
 *   0x1412a99b6 sub_1411f1a40
 *   0x1412a99c7 sub_1411f1b40
 *   0x1412a99e2 sub_1412ae7c0
 *   0x1412a99eb sub_1411f1920
 *   0x1412a9a03 sub_1411f1a40
 *   0x1412a9a14 sub_1411f1b40
 *   0x1412a9a28 sub_1412b5650
 *   0x1412a9a3f sub_1412aeea0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fbac58 "ossl_ecx_public_from_private"
 *   0x141fbac78 "crypto\\ec\\ecx_backend.c"
 * interface:
 *   signature: i32@rax ossl_ecx_public_from_private(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412a9950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* struct s_1412b5650_1 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9950_0) == 100, "");

struct s_1412b5650_1; /* likely: accessed elsewhere (types.h) */

// 0x1412a9950 ossl_ecx_public_from_private (254 bytes)
// likely: the result (heuristic)
int32_t ossl_ecx_public_from_private(struct s_1412a9950_0 *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        sub_1412aeea0((void *)a1 + 20, a1->f0x50_64);
    } else {
        if (v1 == 1) {
            sub_1412b5650((void *)a1 + 20, a1->f0x50_64);
            return 1;
        }
        if (v1 == 2) {
            if ((uint32_t)sub_1412ae7c0(a1->f0x0_64, (void *)a1 + 20, a1->f0x50_64, a1->f0x8_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecx_backend.c", 37, "ossl_ecx_public_from_private");
                sub_1411f1b40(16, 166, 0) /* likely */;
                return 0;
            }
        } else if (v1 == 3) {
            if ((uint32_t)sub_1412b3220(a1->f0x0_64, (void *)a1 + 20, a1->f0x50_64, a1->f0x8_64) == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecx_backend.c", 47, "ossl_ecx_public_from_private");
                sub_1411f1b40(16, 166, 0) /* likely */;
                return 0;
            }
        }
    }
    return 1;
}
