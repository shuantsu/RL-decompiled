/* sub_1416fcc40 @ 0x1416fcc40
 * 354 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fcc78 sub_1411ebbd0
 *   0x1416fccb0 sub_1411ebbd0
 *   0x1416fcce8 strchr (import)
 *   0x1416fcd0a __security_check_cookie
 *   0x1416fcd22 sub_141701980
 *   0x1416fcd41 strtol (import)
 *   0x1416fcd78 sub_1416f69d0
 *   0x1416fcd85 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063158 "%ld"
 *   0x1420648f8 "[%*45[0123456789abcdefABCDEF:.]%c%n"
 *   0x142064920 "%*[^]]%c%n"
 * globals:
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416fcc40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fcc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fcc40_0) == 100, "");

// 0x1416fcc40 sub_1416fcc40 (354 bytes)
// likely: the result (heuristic)
int32_t sub_1416fcc40(struct s_1416fcc40_0 *a1, void *a2)
{
    void *v1, *v6, *v9;
    uint8_t v2, v5, v7;
    int32_t v3;
    uint64_t v4, v8, v10;
    uint8_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18[8];

    if ((uint32_t)sub_1411ebbd0(a2, "[%*45[0123456789abcdefABCDEF:.]%c%n", &local_28, &local_24) /* likely */ != 1) {
        v1 = (void *)strchr(a2, 58) /* likely */;
    } else {
        v2 = local_28;
        if (v2 != 93) {
            if (v2 != 37) {
                return 3;
            }
            v3 = local_24;
            if ((uint32_t)sub_1411ebbd0(a2 + v3, "%*[^]]%c%n", &local_28, &local_24) /* likely */ != 1 || local_28 != 93) {
                return 3;
            }
            v4 = (int32_t)(local_24 + v3);
        } else {
            v4 = (int32_t)local_24;
        }
        v1 = a2 + v4;
        if (v1 == NULL) {
            return 0;
        }
        v5 = *(uint8_t *)v1;
        if (v5 == 0) {
            return 0;
        }
        if (v5 != 58) {
            return 3;
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    v6 = v1 + 1;
    v7 = *(uint8_t *)v6;
    if (v7 == 0) {
        *(uint8_t *)v1 = v7;
        return 0;
    }
    if ((uint32_t)sub_141701980(v7) == 0) {
        return 4;
    }
    v8 = strtol(v6, &local_20, 10) /* likely */;
    if ((uint32_t)(v8 - 1) <= 0xfffe) {
        v9 = (void *)local_20;
        if (*(uint8_t *)v9 == 0) {
            *(uint8_t *)v1 = 0;
            *(uint8_t *)v9 = 0;
            sub_1416f69d0(local_18, 7, "%ld", (uint32_t)v8) /* likely */;
            a1->f0x60_32 = v8;
            v10 = ((fn_t)*(uint64_u *)&g_1423a8768)(local_18) /* likely */;
            a1->f0x30_64 = v10;
            if (v10 != 0) {
                return 0;
            }
            return 7;
        }
    }
    return 4;
}
