/* sub_1416fdf60 @ 0x1416fdf60
 * 391 bytes, 26 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fdfd3 strspn (import)
 *   0x1416fe003 strncmp (import)
 *   0x1416fe071 (indirect)
 *   0x1416fe099 strcspn (import)
 *   0x1416fe0d2 __security_check_cookie
 *   0x1416fe0e1 __report_rangecheckfailure
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142064930 "0123456789abcdefABCDEF:."
 *   0x14206494c "25"
 * globals:
 *   0x142016b68 g_142016b68 arg
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416fdf60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fdf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fdf60_0) == 48, "");

// 0x1416fdf60 sub_1416fdf60 (391 bytes)
// likely: the result (heuristic)
int32_t sub_1416fdf60(struct s_1416fdf60_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v14;
    void *v5, *v6, *v7;
    uint8_t v8, v9, v10, v13;
    int64_t v11;
    uint32_t v12;
    uint8_t local_68[32];
    uint8_t local_48[16];

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (*(uint8_t *)a2 != 91) {
        if (v2 != strcspn(a2, &g_142016b68) /* likely */) {
            return 3;
        }
    } else {
        if (v2 <= 4) {
            return 3;
        }
        a2 = a2 + 1;
        v3 = v1 - 1;
        if (*(uint8_t *)(a2 + v3) != 93) {
            return 3;
        }
        v4 = strspn(a2, "0123456789abcdefABCDEF:.") /* likely */;
        if (v3 == v4) {
            return *(uint8_t *)a2 == 0 ? (uint32_t)14 : 0;
        }
        v5 = a2 + v4;
        if (*(uint8_t *)v5 != 37) {
            return 3;
        }
        v6 = v5 + 1;
        if ((uint32_t)strncmp(v6, "25", 2) /* likely */ == 0) {
            v7 = v5 + 3;
            v8 = *(uint8_t *)v7;
            if (v8 != 0) {
                v6 = v8 != 93 ? v7 : v6;
            }
        }
        v9 = *(uint8_t *)v6;
        if (v9 == 0) {
            return 3;
        }
        v10 = v9;
        v11 = 0;
        v12 = 0;
        do {
            if (v10 == 93 || v11 > 14) break;
            v6 = v6 + 1;
            *(uint8_t *)(local_68 + v11 + 32) = v10;
            v12 = v12 + 1;
            v13 = *(uint8_t *)v6;
            v10 = v13;
            v11 = v11 + 1;
        } while (v10 != 0);
        if (v12 == 0 || *(uint8_t *)v6 != 93) {
            return 3;
        }
        if (v12 > 15) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint8_t *)(local_68 + (int32_t)v12 + 32) = 0;
        v14 = ((fn_t)*(uint64_u *)&g_1423a8768)(local_48) /* likely */;
        a1->f0x28_64 = v14;
        if (v14 == 0) {
            return 7;
        }
        *(uint16_u *)v5 = 93;
    }
    return *(uint8_t *)a2 == 0 ? (uint32_t)14 : 0;
}
