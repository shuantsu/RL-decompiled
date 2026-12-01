/* sub_141268d70 @ 0x141268d70
 * source (likely, from 1 reporter call): crypto\dh\dh_pmeth.c:382
 * contains code of (likely; no name: none is this function's alone): pkey_dh_keygen (crypto\dh\dh_pmeth.c:382)
 * 196 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141268d7b __chkstk
 *   0x141268da0 sub_1411f1920
 *   0x141268db8 sub_1411f1a40
 *   0x141268dc7 sub_1411f1b40
 *   0x141268de0 sub_141252c40
 *   0x141268de7 sub_141239270
 *   0x141268dfd sub_1411f9cb0
 *   0x141268e11 EVP_PKEY_copy_parameters
 *   0x141268e1d sub_1411fa530
 * tail calls:
 *   sub_1412931c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94d80 "crypto\\dh\\dh_pmeth.c"
 *   0x141f94dc0 "pkey_dh_keygen"
 * interface:
 *   signature: i64@rax sub_141268d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141268d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_1411f9ef0_1 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_141268d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268d70_0) == 160, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268d70_32) == 36, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412931c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141268d70 sub_141268d70 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_141268d70(struct s_141268d70_0 *a1, struct s_1411f9cb0_0 *a2)
{
    struct s_141268d70_32 *v1;
    uint32_t v2;
    struct s_1402790a0_0 *v3;
    struct s_1411f9ef0_1 *v4;

    __chkstk();
    v1 = (struct s_141268d70_32 *)a1->f0x98_64;
    if (a1->f0x88_64 != 0 || v1->f0x20_32 != 0) {
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            v3 = (struct s_1402790a0_0 *)sub_141239270();
        } else {
            v3 = (struct s_1402790a0_0 *)sub_141252c40(v2);
        }
        if (v3 != NULL) {
            sub_1411f9cb0(a2, *(uint32_u *)a1->f0x78_64, v3);
            v4 = (struct s_1411f9ef0_1 *)a1->f0x88_64;
            if (v4 != NULL) {
                if ((uint32_t)EVP_PKEY_copy_parameters(a2, v4) == 0) {
                    return 0;
                }
            }
            return sub_1412931c0(sub_1411fa530(a2));
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_pmeth.c", 382, "pkey_dh_keygen");
        sub_1411f1b40(5, 107, 0) /* likely */;
    }
    return 0;
}
