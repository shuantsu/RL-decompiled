/* sub_1403a7030 @ 0x1403a7030
 * 337 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7079 wcslen (import)
 *   0x1403a70e7 _wtoi64 (import)
 *   0x1403a7116 sub_140324e20
 *   0x1403a7154 _wcsicmp (import)
 *   0x1403a716d __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1403a7030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7030_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7030_0) == 8, "");

// 0x1403a7030 sub_1403a7030 (337 bytes)
// likely: the result (heuristic)
int32_t sub_1403a7030(struct s_1403a7030_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v11, v12;
    int32_t v3, v13;
    uint32_t v4, v15;
    uint16_t v7, v8, v10;
    bool v14;
    uint8_t local_848[2048];

    v1 = (int32_t)a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1424f1f18 + (v1 << 3));
    v3 = (uint32_t)wcslen(a2, v1) /* likely */;
    if (v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a2 + (((int64_t)v3 - 1) << 1);
        v7 = *(uint16_u *)v6;
        if ((uint16_t)(v7 - 48) > 9) {
            v4 = 0;
            v5 = 0;
        } else {
            v8 = v7;
            v9 = v6;
            while (v8 <= 57 && v9 > a2) {
                v9 = v9 - 2;
                v10 = *(uint16_u *)v9;
                if (v10 <= 47) break;
                v8 = v10;
            }
            if (*(uint16_u *)v9 != 95) {
                v4 = 0;
                v5 = 0;
            } else {
                v11 = v9 + 2;
                if (*(uint16_u *)v11 == 48) {
                    v6 = (v6 - v9) & 0xfffffffffffffffe;
                    if (v6 != 2) {
                        v4 = 0;
                        v5 = 0;
                        goto L_b11;
                    }
                }
                v12 = _wtoi64(v11, v6) /* likely */;
                if (v12 > 0x7fffffff) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v13 = ((int64_t)(v9 - a2) >> 1) + 1;
                    sub_140324e20(local_848, a2, (uint32_t)(v13 < 1025 ? v13 : 1024)) /* likely */;
                    v4 = 1;
                    v5 = (uint32_t)v12;
                }
            }
        }
    L_b11:;
    }
    v14 = v4 == 0;
    if ((v14 ? 0 : (uint32_t)(v5 + 1)) != a1->f0x4_32) {
        v15 = 0;
    } else {
        v15 = (uint32_t)_wcsicmp(v14 ? a2 : (uint64_t)local_848, v2 + 24) /* likely */ == 0;
    }
    return v15;
}
