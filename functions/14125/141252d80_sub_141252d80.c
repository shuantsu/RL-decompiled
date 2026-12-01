/* sub_141252d80 @ 0x141252d80
 * source (likely, from 1 reporter call): crypto\dh\dh_group_params.c:47
 * contains code of (likely; no name: none is this function's alone): ossl_dh_new_by_nid_ex (crypto\dh\dh_group_params.c:47, in 2 functions)
 * 165 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252d8b __chkstk
 *   0x141252d98 sub_1412a1d50
 *   0x141252da8 sub_1412396e0
 *   0x141252dc7 sub_1412a1c50
 *   0x141252dcf sub_1412a1c40
 *   0x141252dec sub_1411f1920
 *   0x141252e04 sub_1411f1a40
 *   0x141252e13 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d280 "ossl_dh_new_by_nid_ex"
 *   0x141f8d298 "crypto\\dh\\dh_group_params.c"
 * interface:
 *   signature: i64@rax sub_141252d80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a1c40_0; /* likely: accessed elsewhere (types.h) */

struct s_141252d80_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[128];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252d80_16) == 200, "");

// 0x141252d80 sub_141252d80 (165 bytes)
// likely: the result (heuristic)
struct s_141252d80_16 *sub_141252d80(uint64_t a1, uint32_t a2)
{
    struct s_1412a1c40_0 *v1;
    struct s_141252d80_16 *v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1412a1c40_0 *)sub_1412a1d50(a2);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_group_params.c", 47, "ossl_dh_new_by_nid_ex");
        sub_1411f1b40(5, 114, 0) /* likely */;
        return NULL;
    }
    v2 = (struct s_141252d80_16 *)sub_1412396e0(a1);
    if (v2 != NULL) {
        sub_1412a1c50((void *)v2 + 8, v1);
        v3 = sub_1412a1c40(v1);
        v2->f0xc0_64 = v2->f0xc0_64 + 1;
        v2->f0x3c_32 = v3;
        return v2;
    }
    return v2;
}
