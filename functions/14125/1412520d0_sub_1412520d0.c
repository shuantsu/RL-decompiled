/* sub_1412520d0 @ 0x1412520d0
 * source (likely, from 2 reporter calls): crypto\evp\ctrl_params_translate.c:712-2553
 * contains code of (likely; no name: none is this function's alone): evp_pkey_ctx_ctrl_to_param (crypto\evp\ctrl_params_translate.c:2553)
 * 481 bytes, 20 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412520e5 __chkstk
 *   0x141252119 memset (import)
 *   0x141252190 sub_141252af0
 *   0x14125219d sub_1411f1920
 *   0x1412521b5 sub_1411f1a40
 *   0x1412521c5 sub_1411f1b40
 *   0x14125222b (indirect)
 *   0x141252248 sub_141219c80
 *   0x141252256 sub_141219800
 *   0x141252270 (indirect)
 *   0x14125228c sub_1411e1720
 *   0x14125229a __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d260 "evp_pkey_ctx_ctrl_to_param"
 * interface:
 *   signature: i32@rax sub_1412520d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412520d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412520d0_0) == 128, "");

struct s_1412520d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412520d0_32) == 64, "");

// 0x1412520d0 sub_1412520d0 (481 bytes)
// likely: the result (heuristic)
int32_t sub_1412520d0(struct s_1412520d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v6, v7, v11, v12;
    uint32_t v2, v5, v10, v13;
    struct s_1412520d0_32 *v3;
    void *v4;
    int32_t v8, v9;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint64_t local_154;
    uint64_t local_14c;
    uint64_t local_144;
    uint64_t local_13c;
    uint64_t local_134;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_60;

    __chkstk();
    v1 = a6;
    memset(&local_d8, 0, 144) /* likely */;
    local_168 = 0;
    local_154 = 0;
    local_14c = 0;
    local_144 = 0;
    local_13c = 0;
    local_134 = 0;
    local_12c = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    if (a2 != -1) {
        v2 = a2;
    } else {
        v2 = a1->f0x74_32;
    }
    local_158 = a4;
    local_160 = v2;
    local_164 = v2;
    local_15c = a3;
    v3 = (struct s_1412520d0_32 *)sub_141252af0(&local_168);
    if (v3 != NULL) {
        v4 = (void *)a1->f0x78_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)v4;
            if (v5 != v3->f0x4_32 && v5 != v3->f0x8_32) {
                return 0xffffffff;
            }
        }
        v6 = v3->f0x38_64;
        v7 = v6 != 0 ? v6 : (uint64_t)default_fixup_args;
        local_d0 = v3->f0x0_32;
        local_bc = a5;
        local_a8 = (uint64_t)&local_128;
        local_cc = a4;
        local_b8 = v1;
        local_d8 = (uint64_t)a1;
        v8 = (uint32_t)((fn_t)v7)(1, v3, &local_d8) /* likely */;
        if (v8 < 1) {
            v9 = v8;
        } else {
            v10 = local_d0;
            if (v10 == 1) {
                v11 = sub_141219800(a1, local_a8) /* likely */;
                v9 = v11;
            } else if (v10 != 2) {
                v9 = v8;
            } else {
                v12 = sub_141219c80(a1, local_a8) /* likely */;
                v9 = v12;
            }
            if (v9 >= 1) {
                local_bc = v9;
                ((fn_t)v7)(2, v3, &local_d8) /* likely */;
                v9 = local_bc;
            }
        }
        if (local_60 != 0) {
            sub_1411e1720();
        }
        v13 = v9;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 2553, "evp_pkey_ctx_ctrl_to_param");
        sub_1411f1b40((uint32_t)((uint64_t)v3 + 6), 147, 0) /* likely */;
        v13 = (uint64_t)v3 - 2;
    }
    return v13;
}
