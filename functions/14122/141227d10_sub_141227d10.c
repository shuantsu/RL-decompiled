/* sub_141227d10 @ 0x141227d10
 * source (likely, from 2 reporter calls): crypto\ec\ec_key.c:513-518
 * contains code of (likely; no name: none is this function's alone): ossl_ec_key_private_check (crypto\ec\ec_key.c:513-518, in 2 functions)
 * 180 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227d17 __chkstk
 *   0x141227d35 sub_141214c60
 *   0x141227d41 sub_141213fa0
 *   0x141227d56 sub_141213fa0
 *   0x141227d6a sub_1411f1920
 *   0x141227d82 sub_1411f1a40
 *   0x141227d8e sub_1411f1920
 *   0x141227da6 sub_1411f1a40
 *   0x141227db7 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f852f8 "ossl_ec_key_private_check"
 * interface:
 *   signature: i32@rax sub_141227d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141227d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141227d10_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227d10_0) == 48, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141227d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227d10_32) == 24, "");

// 0x141227d10 sub_141227d10 (180 bytes)
// likely: the result (heuristic)
int32_t sub_141227d10(struct s_141227d10_0 *a1)
{
    struct s_141213fa0_1 *v1;
    uint64_t v2;

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x18_64 != 0) {
            if (a1->f0x28_64 != 0) {
                v1 = (struct s_141213fa0_1 *)sub_141214c60();
                if ((int32_t)sub_141213fa0(a1->f0x28_64, v1) >= 0) {
                    if ((int32_t)sub_141213fa0(a1->f0x28_64, *(uint64_u *)(a1->f0x18_64 + 16)) <= -1) {
                        return 1;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_key.c", 518, "ossl_ec_key_private_check");
                v2 = 123;
                sub_1411f1b40(16, v2, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 513, "ossl_ec_key_private_check");
    v2 = 0xc0102;
    sub_1411f1b40(16, v2, 0) /* likely */;
    return 0;
}
