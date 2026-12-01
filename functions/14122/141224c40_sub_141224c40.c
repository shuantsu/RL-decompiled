/* sub_141224c40 @ 0x141224c40
 * source (likely, from 1 reporter call): crypto\ec\ec_lib.c:1374
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_get_pentanomial_basis (crypto\ec\ec_lib.c:1374)
 * 157 bytes, 16 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141224c45 __chkstk
 *   0x141224ca8 sub_1411f1920
 *   0x141224cc0 sub_1411f1a40
 *   0x141224cd1 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f851b0 "EC_GROUP_get_pentanomial_basis"
 * interface:
 *   signature: i32@rax sub_141224c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141224c40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141224c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141224c40_32 * */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224c40_0) == 92, "");

struct s_141224c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224c40_32) == 8, "");

// 0x141224c40 sub_141224c40 (157 bytes)
// likely: the result (heuristic)
int32_t sub_141224c40(struct s_141224c40_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(a1->f0x0_64 + 4) == 407) {
        if (a1->f0x48_32 != 0) {
            if (a1->f0x4c_32 != 0) {
                if (a1->f0x50_32 != 0) {
                    v1 = a1->f0x54_32;
                    if (v1 != 0 && a1->f0x58_32 == 0) {
                        if (a2 != NULL) {
                            *(uint32_u *)a2 = v1;
                        }
                        if (a3 != NULL) {
                            *(uint32_u *)a3 = a1->f0x50_32;
                        }
                        if (a4 != NULL) {
                            *(uint32_u *)a4 = a1->f0x4c_32;
                        }
                        return 1;
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 1374, "EC_GROUP_get_pentanomial_basis");
    sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    return 0;
}
