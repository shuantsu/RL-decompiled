/* sub_141251f20 @ 0x141251f20
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:712
 * 429 bytes, 13 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141251f3a __chkstk
 *   0x141251f6f memset (import)
 *   0x141251ff5 sub_141252af0
 *   0x141252059 (indirect)
 *   0x14125206e sub_141219c80
 *   0x141252085 (indirect)
 *   0x14125209f sub_1411e1720
 *   0x1412520ad __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 * interface:
 *   signature: i32@rax sub_141251f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141251f20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[112];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251f20_0) == 120, "");

struct s_141251f20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251f20_32) == 64, "");

// 0x141251f20 sub_141251f20 (429 bytes)
// likely: the result (heuristic)
int32_t sub_141251f20(struct s_141251f20_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v9;
    struct s_141251f20_32 *v3;
    uint64_t v4, v5, v6, v7;
    int32_t v8;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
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
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[64];
    uint64_t local_60;

    __chkstk();
    local_cc = 0;
    local_c0 = 0;
    local_b0 = 0;
    memset(local_a0, 0, 88) /* likely */;
    v1 = a1->f0x0_32;
    v2 = a1->f0x74_32;
    local_158 = 0;
    local_140 = 0;
    local_138 = 0;
    local_128 = 0;
    local_15c = v1 == 0 ? 0xffffffff : v1;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_168 = 2;
    local_160 = v2;
    local_164 = v2;
    local_150 = (uint64_t)a2;
    local_148 = (uint64_t)a2;
    v3 = (struct s_141251f20_32 *)sub_141252af0(&local_168);
    if (v3 == NULL) {
        local_d0 = 2;
        v4 = (uint64_t)default_fixup_args;
    } else {
        v5 = v3->f0x38_64;
        v6 = local_148;
        local_d0 = v3->f0x0_32;
        local_c0 = v6 != 0;
        v4 = v5 != 0 ? v5 : (uint64_t)default_fixup_args;
    }
    local_c8 = (uint64_t)a2;
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(a3 + v7) != 0);
    local_bc = v7;
    local_a8 = (uint64_t)&local_128;
    local_b8 = (uint64_t)a3;
    local_d8 = (uint64_t)a1;
    v8 = (uint32_t)((fn_t)v4)(4, v3, &local_d8) /* likely */;
    if (v8 < 1) {
        v9 = v8;
    } else {
        if (local_d0 != 2) {
            v9 = v8;
        } else {
            v9 = (uint32_t)sub_141219c80(a1, local_a8);
        }
        if ((int32_t)v9 >= 1) {
            v9 = (uint32_t)((fn_t)v4)(5, v3, &local_d8) /* likely */;
        }
    }
    if (local_60 != 0) {
        sub_1411e1720();
    }
    return v9;
}
