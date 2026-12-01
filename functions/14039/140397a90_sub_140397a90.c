/* sub_140397a90 @ 0x140397a90
 * 359 bytes, 28 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140397af1 wcslen (import)
 *   0x140397b32 _wcsnicmp (import)
 *   0x140397ba3 wcslen (import)
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140397a90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140397a90 sub_140397a90 (359 bytes)
// likely: the result (heuristic)
int32_t sub_140397a90(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v10, *v11;
    uint16_t v2, v4, v8, v9, v12;
    uint64_t v3, v5;
    uint32_t v6, v7;

    if (*(uint16_u *)a1 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = a1 + 2;
    for (;;) {
        if (v1 == NULL) {
            return 0;
        }
        v2 = *(uint16_u *)a2;
        v3 = wcslen(a2) /* likely */;
        v4 = *(uint16_u *)v1;
        if (v4 == 0) {
            return 0;
        }
        v5 = v4;
        v6 = 0;
        v1 = v1 + 2;
        for (;;) {
            v7 = v5 - 32;
            v8 = (uint16_t)(v5 - 97) > 25 ? (uint16_t)v5 : (uint16_t)v7;
            if (v6 == 0 && v8 == ((uint16_t)(v2 - 97) > 25 ? v2 : (uint16_t)(v2 - 32))) {
                if ((uint32_t)_wcsnicmp(v1, a2 + 2, (int64_t)(int32_t)(v3 - 1)) /* likely */ == 0) break;
            }
            if ((uint16_t)((((uint64_t)v7 & 0xffffffffffff0000) | v8) - 65) < 26 || (uint16_t)(v8 - 48) < 10) {
                v6 = 1;
            } else {
                v6 = 0;
            }
            v9 = *(uint16_u *)v1;
            if (v9 == 0) {
                return 0;
            }
            v5 = v9;
            v1 = v1 + 2;
        }
        v10 = v1 - 2;
        if ((uint64_t)v1 == 2) {
            return 0;
        }
        if ((uint64_t)v10 <= (uint64_t)a1 || ((*(uint16_u *)(v1 - 4) - 45) & 0xfffd) != 0) continue;
        v11 = v10 + ((int64_t)(int32_t)wcslen(a2) /* likely */ << 1);
        if (v11 == NULL) break;
        v12 = *(uint16_u *)v11;
        if (v12 == 0) break;
        if (v12 <= 61) {
            if (((uint64_t)0x2000000100000200 >> ((uint64_t)v12 & 0x3f)) & 1) break;
        }
        if (a3 == 0) continue;
        if (*(uint16_u *)(v1 - 6) == 34 && v12 == 34) break;
    }
    return 1;
}
