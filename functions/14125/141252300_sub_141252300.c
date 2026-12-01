/* sub_141252300 @ 0x141252300
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:712
 * 418 bytes, 16 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252315 __chkstk
 *   0x14125236a memset (import)
 *   0x1412523ae sub_141252af0
 *   0x1412523e6 (indirect)
 *   0x141252419 sub_141218370
 *   0x141252438 (indirect)
 *   0x14125245b sub_1411e1720
 *   0x14125247e __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 * interface:
 *   signature: i32@rax sub_141252300(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141252300_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[112];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252300_0) == 120, "");

struct s_141252300_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252300_32) == 64, "");

// 0x141252300 sub_141252300 (418 bytes)
// likely: the result (heuristic)
int32_t sub_141252300(struct s_141252300_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6, v7;
    struct s_141252300_32 *v5;
    int32_t v8, v9;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_60;

    __chkstk();
    v1 = a1->f0x0_32;
    v2 = a1->f0x74_32;
    v3 = v1 == 0 ? 0xffffffff : v1;
    if (a3 == NULL) {
        return 1;
    }
    do {
        v4 = *(uint64_u *)a3;
        if (v4 == 0) break;
        memset(&local_d8, 0, 144) /* likely */;
        local_f8 = 0;
        local_108 = 0;
        local_e8 = 0;
        local_118 = a2;
        local_110 = v2;
        local_114 = v2;
        local_10c = v3;
        local_f0 = v4;
        v5 = (struct s_141252300_32 *)sub_141252af0(&local_118);
        if (v5 == NULL) {
            v6 = (uint64_t)default_fixup_args;
        } else {
            v7 = v5->f0x38_64;
            local_d0 = v5->f0x0_32;
            v6 = v7 != 0 ? v7 : (uint64_t)default_fixup_args;
        }
        local_d8 = (uint64_t)a1;
        local_a8 = (uint64_t)a3;
        v8 = (uint32_t)((fn_t)v6)(7, v5, &local_d8) /* likely */;
        if (v8 < 1) {
            v9 = v8;
        } else {
            if (a2 == 0) {
                v9 = v8;
            } else {
                v9 = (uint32_t)sub_141218370(a1, v2, v3, local_cc, local_bc, local_b8) /* likely */;
            }
            if (v9 >= 1) {
                local_bc = v9;
                ((fn_t)v6)(8, v5, &local_d8) /* likely */;
                v9 = local_bc;
            }
        }
        if (local_60 != 0) {
            sub_1411e1720();
        }
        if (v9 < 1) {
            return 0;
        }
        a3 = a3 + 40;
    } while (a3 != NULL);
    return 1;
}
