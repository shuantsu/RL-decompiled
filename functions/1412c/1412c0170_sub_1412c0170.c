/* sub_1412c0170 @ 0x1412c0170
 * source (likely, from 1 reporter call): crypto\evp\ec_ctrl.c:27
 * contains code of (likely; no name: none is this function's alone): evp_pkey_ctx_getset_ecdh_param_checks (crypto\evp\ec_ctrl.c:27)
 * 126 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c0175 __chkstk
 *   0x1412c01b6 sub_1411f1920
 *   0x1412c01ce sub_1411f1a40
 *   0x1412c01df sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc3a20 "evp_pkey_ctx_getset_ecdh_param_checks"
 *   0x141fc3a48 "crypto\\evp\\ec_ctrl.c"
 * interface:
 *   signature: i32@rax sub_1412c0170(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412c0170_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0170_0) == 128, "");

// 0x1412c0170 sub_1412c0170 (126 bytes)
// likely: the result (heuristic)
int32_t sub_1412c0170(struct s_1412c0170_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1 == NULL || a1->f0x0_32 != 2048) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\ec_ctrl.c", 27, "evp_pkey_ctx_getset_ecdh_param_checks");
        sub_1411f1b40(6, 147, 0) /* likely */;
        return 0xfffffffe;
    }
    if (a1->f0x20_64 == 0) {
        v1 = (void *)a1->f0x78_64;
        if (v1 != NULL && *(uint32_u *)v1 != 408) {
            return 0xffffffff;
        }
    }
    return 1;
}
