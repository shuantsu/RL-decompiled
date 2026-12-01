/* rsa_pkey_ctrl @ 0x1412600e0
 * name: rsa_pkey_ctrl (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_ameth.c:427-582
 * name from strings (likely, unique-among): "rsa_pkey_ctrl" in crypto\rsa\rsa_ameth.c:427
 * also contains code of (likely, inlined): rsa_pss_verify_param (crypto\rsa\rsa_ameth.c:574-582, in 4 functions)
 * 291 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412600e7 __chkstk
 *   0x141260137 sub_141255850
 *   0x141260147 sub_1411f1920
 *   0x14126015f sub_1411f1a40
 *   0x141260171 sub_1411f1b40
 *   0x141260176 sub_1411f1920
 *   0x14126018e sub_1411f1a40
 *   0x14126019f sub_1411f1b40
 *   0x1412601b3 sub_1411f1920
 *   0x1412601cb sub_1411f1a40
 *   0x1412601df sub_14119d490
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f90c08 "rsa_pkey_ctrl"
 *   0x141f90c30 "rsa_pss_verify_param"
 * interface:
 *   signature: i32@rax rsa_pkey_ctrl(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412600e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1412600e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412600e0_0) == 40, "");

struct s_1412600e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141255850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412600e0_32) == 136, "");

struct s_141255850_0; /* likely: accessed elsewhere (types.h) */

// 0x1412600e0 rsa_pkey_ctrl (291 bytes)
// likely: the result (heuristic)
int32_t rsa_pkey_ctrl(struct s_1412600e0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_141255850_0 *v1;
    uint64_t v2;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 != 3) {
        return 0xfffffffe;
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + 128);
    if (v1 == NULL) {
        *(uint32_u *)a4 = 672;
        return 1;
    }
    shadow_1 = 0;
    if ((uint32_t)sub_141255850(v1, &local_20, local_18, &local_28, &shadow_1) != 0) {
        if ((int32_t)local_28 > -1) {
            if (shadow_1 == 1) {
                *(uint32_u *)a4 = (uint32_t)sub_14119d490(local_20);
                return 2;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 582, "rsa_pss_verify_param");
            v2 = 139;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 574, "rsa_pss_verify_param");
            v2 = 150;
        }
        sub_1411f1b40(4, v2, 0) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 427, "rsa_pkey_ctrl");
    sub_1411f1b40(4, 0xc0103, 0) /* likely */;
    return 0;
}
