/* sub_141704100 @ 0x141704100
 * 321 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417041c2 sub_141703090
 *   0x1417041e8 sub_141703090
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d38 g_142010d38 arg
 * interface:
 *   signature: i32@rax sub_141704100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141704100_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704100_3) == 492, "");

// 0x141704100 sub_141704100 (321 bytes)
// likely: the result (heuristic)
int32_t sub_141704100(void *a1, uint64_t a2, uint32_t a3, struct s_141704100_3 *a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v9, v10;
    uint8_t v5, v6;
    uint32_t v7;
    void *v8;

    v1 = a4->f0x1e8_32;
    if (v1 == 4) {
        return 0;
    }
    a4->f0x1e8_32 = v1 + 1;
    v2 = a3;
    v3 = 128;
    for (;;) {
        v4 = (uint32_t)v2;
        if (v4 >= a2) {
            return 2;
        }
        v5 = *(uint8_t *)(a1 + v4);
        v6 = v5 & 0xc0;
        if (v6 != 192) {
            if (v6 != 0) {
                return 1;
            }
            v7 = (uint32_t)v2 + 1;
            if (v5 == 0) {
                if ((uint32_t)v3 != 0) {
                    return 0;
                }
                return (uint64_t)(uint32_t)(v3 + 3);
            }
            v8 = (void *)a4 + (int64_t)v1 * 24 + 496;
            if (*(uint64_u *)v8 != 0) {
                v9 = sub_141703090(v8, &g_142010d38, 1);
                if ((uint32_t)v9 != 0) break;
            }
            v2 = v5 + v7;
            if (v2 <= a2) {
                v9 = sub_141703090(v8, a1 + v7, v5);
                if ((uint32_t)v9 != 0) break;
                goto L_b14;
            }
            return 1;
        }
        v10 = (uint32_t)(v2 + 1);
        if (v10 >= a2) {
            return 2;
        }
        v2 = (((uint32_t)v5 & 0x3f) << 8) | *(uint8_t *)(a1 + v10);
    L_b14:
        if (v5 != 0) goto continue_1417041f8;
        if ((uint32_t)v3 != 0) {
            return 0;
        }
        return (uint64_t)(uint32_t)(v3 + 3);
    continue_1417041f8:
        if ((uint32_t)v3 == 1) {
            v9 = (uint32_t)v3 + 2;
            break;
        }
        v3 = (uint32_t)v3 - 1;
    }
    return v9;
}
