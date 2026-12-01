/* sub_1416e0460 @ 0x1416e0460
 * 405 bytes, 18 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0499 (indirect)
 *   0x1416e04f0 _stat64 (import)
 *   0x1416e0500 _access (import)
 *   0x1416e0512 (indirect)
 *   0x1416e0580 (indirect)
 *   0x1416e0591 sub_1416df880
 *   0x1416e0599 (indirect)
 *   0x1416e05a5 (indirect)
 *   0x1416e05b6 sub_1416e0600
 *   0x1416e05c3 (indirect)
 *   0x1416e05e8 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e0460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416e0460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_1416e0460_0 * */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0460_0) == 192, "");

// 0x1416e0460 sub_1416e0460 (405 bytes)
// likely: the result (heuristic)
int32_t sub_1416e0460(struct s_1416e0460_0 *a1, void *a2)
{
    uint64_t v1, v3, v5, v7, v8, v9;
    uint32_t v2, v4, v6, v10, v11;
    uint8_t local_58[6];
    uint16_t local_52;
    uint64_t local_40;

    if (a1 != NULL) {
        v1 = a1->f0x38_64;
        if (v1 != 0) {
            ((fn_t)v1)(a1->f0x40_64) /* likely */;
        }
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = (uint64_t)a1;
        a1->f0x20_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x78_64 = 0;
        a1->f0xa8_64 = 0;
        a1->f0xb0_64 = 0;
        a1->f0xb8_64 = 0;
        a1->f0x18_32 = 0;
        if (a2 == NULL) {
            v2 = 0;
            return v2;
        }
        v3 = _stat64(a2, local_58) /* likely */;
        if ((uint32_t)v3 != 0) {
            v4 = 26;
        } else if ((uint32_t)_access(a2, (uint32_t)(v3 + 4)) /* likely */ == 0) {
            v4 = 0;
        } else {
            v4 = 26;
        }
        v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
        a1->f0x78_64 = 0xffffffffffffffff;
        a1->f0x20_64 = v5;
        v6 = v5 == 0 ? 27 : v4;
        if (v6 == 0 && (local_52 & 0xf000) == 0x8000) {
            a1->f0x78_64 = local_40;
            a1->f0x30_64 = (uint64_t)sub_1416e0a60;
        }
        a1->f0x18_32 = 2;
        a1->f0x28_64 = (uint64_t)sub_1416e09e0;
        a1->f0x38_64 = (uint64_t)sub_1416e09a0;
        v7 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
        if (v7 != 0) {
            v8 = sub_1416df880(v7);
            v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(v8) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
            if (v9 != 0) {
                v10 = (uint32_t)sub_1416e0600(a1, v9);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
                v2 = v10 != 0 ? v10 : v6;
                return v2;
            }
        }
        v2 = 27;
        v11 = v2;
    } else {
        v11 = (uint64_t)a1 + 43;
    }
    return v11;
}
