/* sub_141246ac0 @ 0x141246ac0
 * 242 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246ad2 __chkstk
 *   0x141246b3a (indirect)
 *   0x141246b79 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141246ac0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141246ac0 sub_141246ac0 (242 bytes)
// likely: the result; the types of 1 variable (heuristic)
uint64_t sub_141246ac0(uint64_t a1, void *a2, int32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v9;
    void *v4;
    int32_t v7, v11, v12;
    uint32_t v8;
    bool v10;

    v1 = a6;
    v2 = a5;
    __chkstk();
    if (a3 == 0) {
        return 0;
    }
    if (a3 < 1) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (uint32_t)a3;
        v6 = 0;
        do {
            v7 = v5 + v6;
            v8 = (v7 - (v7 >> 31)) >> 1;
            v4 = a2 + (int32_t)(v8 * a4);
            v9 = ((fn_t)v2)(a1, v4) /* likely */;
            v10 = (uint32_t)v9 == 0;
            if ((int32_t)v9 > -1) {
                if (v10 | ((v9 >> 31) & 1)) break;
                v6 = v8 + 1;
            } else {
                v5 = v8;
            }
        } while ((int32_t)v6 < (int32_t)v5);
        if (!v10) {
            if ((v1 & 1) != 0) {
                return (uint64_t)v4;
            }
            return 0;
        }
        v3 = v8;
    }
    if ((v1 & 2) == 0) {
        return (uint64_t)v4;
    }
    if ((int32_t)v3 >= 1) {
        v11 = (uint32_t)(v3 - 1) * a4;
        for (;;) {
            if ((uint32_t)((fn_t)v2)(a1, a2 + v11) /* likely */ != 0) break;
            v12 = (uint32_t)v3 - 1;
            if (v12 <= 0) {
                v3 = (uint32_t)v12;
                break;
            }
            v11 = v11 - a4;
            v3 = (uint32_t)v12;
        }
    }
    return (int32_t)((uint32_t)v3 * a4) + (uint64_t)a2;
}
