/* sub_1411fb910 @ 0x1411fb910
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:1621
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_set_type_by_keymgmt (crypto\evp\p_lib.c:1621, in 2 functions)
 * 185 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb91b __chkstk
 *   0x1411fb941 sub_141217a70
 *   0x1411fb97e sub_1411fcda0
 *   0x1411fb98e sub_1411f1920
 *   0x1411fb9a6 sub_1411f1a40
 *   0x1411fb9b7 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f814a8 "EVP_PKEY_set_type_by_keymgmt"
 * interface:
 *   signature: i32@rax sub_1411fb910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fcda0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb910 sub_1411fb910 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1411fb910(struct s_1411fcda0_0 *a1, struct s_141217a70_0 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_18[16];

    __chkstk();
    *(uint128_u *)local_18 = 0;
    if ((uint32_t)sub_141217a70(a2, sub_1411fc7a0, local_18) /* likely */ != 0) {
        if (*(uint64_u *)&local_18[8] == 0) {
            v1 = *(ptr_u *)local_18;
            if (v1 == NULL) {
                v2 = 0xffffffffffffffff;
            } else {
                v2 = 0xffffffffffffffff;
                do {
                    v2 = v2 + 1;
                } while (*(uint8_t *)(v1 + v2) != 0);
            }
            return sub_1411fcda0(a1, 0, 0, v1, (uint32_t)v2, a2);
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 1621, "EVP_PKEY_set_type_by_keymgmt");
    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
    return 0;
}
