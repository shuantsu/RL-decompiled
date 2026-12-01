/* sub_140fa2580 @ 0x140fa2580
 * 244 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa260f sub_140fa2dd0
 *   0x140fa264b sub_140fa2ad0
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518178 g_142518178 read 8
 *   0x142518188 g_142518188 read|addr|indexed 4
 * interface:
 *   signature: void sub_140fa2580(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2580 sub_140fa2580 (244 bytes)
// likely: that there is no result (heuristic)
void sub_140fa2580(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v7, v14, v15, v16;
    uint8_t v2;
    uint64_t v3, v4, v6, v9, v10, v11, v13;
    void *v5;
    bool v8;
    int32_t v12;
    uint8_t local_48[32];
    uint128_t local_28;

    local_28 = 0;
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)a1;
        if (v3 == -1) {
            return;
        }
        v4 = (uint64_t)((uint32_t)v3 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
        v5 = (void *)(v4 + 48);
        v6 = *(uint32_u *)v5;
        for (;;) {
            v7 = *(uint32_u *)v5;
            v8 = (uint32_t)v6 == v7;
            *(uint32_u *)v5 = v8 ? (uint32_t)v6 & 0x7fffffff : v7;
            v9 = v8 ? v6 : (uint64_t)v7;
            if ((uint32_t)v6 != v7) {
                v6 = v9;
            } else {
                break;
            }
        }
        if (((uint32_t)v9 & 0x7fffffff) != 0) goto continue_b7;
        v10 = *(uint32_u *)(v4 + 28);
        sub_140fa2dd0(v3, v10);
        v11 = (uint64_t)local_48 + (v10 << 2) + 32;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        v2 = 1;
    continue_b7:
        v12 = v1 + 1;
        if (v12 < a2) {
            a1 = a1 + 8;
            v1 = v12;
        } else {
            if (v2 == 0) {
                return;
            }
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)(local_48 + v13 + 32);
                if (v15 == 0) goto continue_b14;
                if (a3 != 1) {
                    if (*(uint32_u *)(g_142518188 + v13) != 0) goto continue_b14;
                }
                sub_140fa2ad0(v14, v15);
            continue_b14:
                v16 = v14 + 1;
                if (v16 >= 4) {
                    return;
                }
                v13 = v13 + 4;
                v14 = v16;
            }
        }
    }
}
