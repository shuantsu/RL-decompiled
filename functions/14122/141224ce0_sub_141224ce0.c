/* sub_141224ce0 @ 0x141224ce0
 * source (likely, from 1 reporter call): crypto\ec\ec_lib.c:1354
 * contains code of (likely; no name: none is this function's alone): EC_GROUP_get_trinomial_basis (crypto\ec\ec_lib.c:1354)
 * 119 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141224ce5 __chkstk
 *   0x141224d22 sub_1411f1920
 *   0x141224d3a sub_1411f1a40
 *   0x141224d4b sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85190 "EC_GROUP_get_trinomial_basis"
 * interface:
 *   signature: i32@rax sub_141224ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141224c40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141224ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141224ce0_32 * */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224ce0_0) == 84, "");

struct s_141224ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224ce0_32) == 8, "");

// 0x141224ce0 sub_141224ce0 (119 bytes)
// likely: the result (heuristic)
int32_t sub_141224ce0(struct s_141224ce0_0 *a1, void *a2)
{
    uint32_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(a1->f0x0_64 + 4) == 407) {
        if (a1->f0x48_32 != 0) {
            v1 = a1->f0x4c_32;
            if (v1 != 0 && a1->f0x50_32 == 0) {
                if (a2 != NULL) {
                    *(uint32_u *)a2 = v1;
                }
                return 1;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 1354, "EC_GROUP_get_trinomial_basis");
    sub_1411f1b40(16, 0xc0101, 0) /* likely */;
    return 0;
}
