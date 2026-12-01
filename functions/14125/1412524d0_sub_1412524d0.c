/* sub_1412524d0 @ 0x1412524d0
 * source (likely, from 1 reporter call): crypto\evp\ctrl_params_translate.c:712
 * 526 bytes, 40 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412524e5 __chkstk
 *   0x141252539 memset (import)
 *   0x1412525d5 sub_14122e040
 *   0x141252610 sub_14122e040
 *   0x14125267c (indirect)
 *   0x14125269b sub_1411e1720
 *   0x1412526b7 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 * globals:
 *   0x141f8c0b4 g_141f8c0b4 addr
 * interface:
 *   signature: i32@rax sub_1412524d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412524d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[8];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412524d0_32) == 60, "");

struct s_1412524d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412524d0_33) == 64, "");

// 0x1412524d0 sub_1412524d0 (526 bytes)
// likely: the result (heuristic)
int32_t sub_1412524d0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12;
    bool v2, v10;
    struct s_1412524d0_32 *v5;
    uint64_t v6, v13, v14;
    struct s_1412524d0_33 *v8;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_60;

    __chkstk();
    local_128 = a2;
    local_120 = a1;
    if (a3 == NULL) {
        v1 = 1;
        return v1;
    }
    v1 = 1;
    for (;;) {
        v2 = *(uint64_u *)a3 == 0;
        if (v2) {
            return v1;
        }
        memset(local_d8, 0, 144) /* likely */;
        *(uint64_u *)local_118 = 0;
        v3 = *(uint32_u *)&local_118[4];
        *(uint64_u *)local_110 = 0;
        v4 = *(uint32_u *)&local_110[4];
        v5 = (struct s_1412524d0_32 *)&g_141f8c0b4;
        v6 = 0;
        for (;;) {
            v7 = v5->f0x4_32;
            v8 = (void *)v5 - 4;
            v9 = v5->f0x0_32;
            v10 = v9 == -1;
            if (!(v10 ^ (v7 == -1))) {
                v11 = v5->f0x8_32;
                if ((v11 == -1 || (v4 & v11) != 0) && (v10 || v3 == v9 || v7 == 0)) {
                    if (v2) {
                        return 0xfffffffe;
                    }
                    v12 = v8->f0x0_32;
                    if (v12 == 0 || local_128 == v12) {
                        if (v5->f0x24_64 != 0) {
                            if ((uint32_t)sub_14122e040() != 0) goto L_b15;
                        }
                        if ((uint64_t)v5 == 4) {
                            v13 = (uint64_t)default_fixup_args;
                            break;
                        }
                        v14 = v5->f0x34_64;
                        local_d0 = v8->f0x0_32;
                        v13 = v14 != 0 ? v14 : (uint64_t)default_fixup_args;
                        break;
                    }
                }
            }
        L_b15:
            v6 = v6 + 64;
            if (v6 > 2495) {
                v8 = NULL;
                v13 = (uint64_t)default_fixup_args;
                break;
            }
            v5 = (void *)v5 + 64;
        }
        local_b8 = local_120;
        local_a8 = (uint64_t)a3;
        if (v8 == NULL || v8->f0x0_32 != 1 || v8->f0x38_64 == 0) break;
        v1 = (uint32_t)((fn_t)v13)(0, v8, local_d8) /* likely */;
        if (local_60 != 0) {
            sub_1411e1720();
        }
        if ((uint64_t)a3 == 0xffffffffffffffd8) {
            return v1;
        }
        a3 = a3 + 40;
    }
    return 0xfffffffe;
}
