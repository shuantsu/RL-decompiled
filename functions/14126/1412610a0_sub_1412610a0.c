/* sub_1412610a0 @ 0x1412610a0
 * source (likely, from 1 reporter call): crypto\rsa\rsa_ameth.c:795
 * contains code of (likely; no name: none is this function's alone): rsa_int_import_from (crypto\rsa\rsa_ameth.c:795)
 * 485 bytes, 18 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412610b0 __chkstk
 *   0x1412610d3 sub_1402790b0
 *   0x1412610df sub_14121df80
 *   0x141261104 sub_1411f1920
 *   0x14126111c sub_1411f1a40
 *   0x14126112c sub_1411f1b40
 *   0x141261140 sub_14121d610
 *   0x14126114b sub_14121dc10
 *   0x141261161 sub_141255920
 *   0x141261189 sub_1412a2e40
 *   0x1412611a8 sub_1412a2e30
 *   0x1412611b4 sub_1412a2e90
 *   0x1412611c0 sub_1412a2ea0
 *   0x1412611c9 sub_1411f2340
 *   0x1412611d1 sub_1411f9a40
 *   0x1412611db sub_1411f2340
 *   0x1412611e3 sub_1411f9a40
 *   0x1412611f1 sub_141260850
 *   0x141261214 sub_1412a2e40
 *   0x141261229 sub_141255230
 *   0x141261252 sub_1411f9cb0
 *   0x141261261 sub_14121d620
 *   0x141261271 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f90c58 "rsa_int_import_from"
 * interface:
 *   signature: i32@rax sub_1412610a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412610a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412610a0_1) == 16, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412610a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412610a0_32) == 136, "");

struct s_141237ce0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412610a0 sub_1412610a0 (485 bytes)
// likely: the result (heuristic)
int32_t sub_1412610a0(void *a1, struct s_1412610a0_1 *a2, uint32_t a3)
{
    struct s_1411f9cb0_0 *v1;
    struct s_1412610a0_32 *v2;
    uint32_t v3, v12;
    bool v4, v5;
    uint64_t v6, v7, v8, v10, v11;
    struct s_141237ce0_1 *v9;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    __chkstk();
    v1 = (struct s_1411f9cb0_0 *)sub_1402790b0(a2);
    v2 = (struct s_1412610a0_32 *)sub_14121df80(a2->f0x8_64);
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    if (v2 != NULL) {
        sub_14121d610(v2, 0xf000);
        sub_14121dc10(v2, a3);
        if ((uint32_t)sub_141255920(&local_60, &local_68, a1, a2->f0x8_64) == 0) {
            v3 = 0;
            sub_14121d620(v2);
            return v3;
        }
        v4 = a3 == 0;
        if (v4) {
            v5 = (uint32_t)sub_1412a2e40(&local_60) == 0;
        } else {
            if (a3 != 4096) {
                v3 = 0;
                sub_14121d620(v2);
                return v3;
            }
            if ((uint32_t)sub_1412a2e40(&local_60) != 0) {
                v5 = 0;
            } else {
                v6 = sub_1412a2e30(&local_60);
                v7 = sub_1412a2e90(&local_60);
                v8 = sub_1412a2ea0(&local_60);
                v9 = (struct s_141237ce0_1 *)sub_1411f9a40(sub_1411f2340((uint32_t)v6));
                v10 = sub_141260850(v9, sub_1411f9a40(sub_1411f2340((uint32_t)v7)), (uint32_t)v8);
                v2->f0x80_64 = v10;
                v5 = v10 == 0;
            }
        }
        if (v5) {
            v3 = 0;
            sub_14121d620(v2);
            return v3;
        }
        if ((uint32_t)sub_141255230(v2, a1, 1) == 0) {
            v3 = 0;
            sub_14121d620(v2);
            return v3;
        }
        if (v4) {
            v11 = 6;
        } else {
            if (a3 != 4096) {
                v3 = 0;
                sub_14121d620(v2);
                return v3;
            }
            v11 = 912;
        }
        v12 = (uint32_t)sub_1411f9cb0(v1, v11, v2);
        if (v12 != 0) {
            v3 = v12;
            return v3;
        }
        v3 = v12;
        sub_14121d620(v2);
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 795, "rsa_int_import_from");
    sub_1411f1b40((uint32_t)((uint64_t)v2 + 5), 0xc0100, 0) /* likely */;
    return 0;
}
