/* sub_1411eb5f0 @ 0x1411eb5f0
 * 243 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb60b __chkstk
 *   0x1411eb66c sub_1411eb500
 *   0x1411eb69a sub_1411ede40
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411eb5f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eb5f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eb5f0_2) == 28, "");

// 0x1411eb5f0 sub_1411eb5f0 (243 bytes)
// likely: the result (heuristic)
int32_t sub_1411eb5f0(void *a1, uint64_t a2, struct s_1411eb5f0_2 *a3)
{
    uint64_t v1, v4, v6;
    int32_t v2;
    uint32_t v3, v5, v7;

    __chkstk();
    v1 = (int32_t)a2;
    v2 = a3->f0x10_32;
    if (v2 == 16) {
        return 0;
    }
    if ((uint32_t)a2 != 0) {
        if ((int32_t)a2 < 5) {
            v3 = 0;
            for (;;) {
                v4 = sub_1411ede40(*(uint8_t *)a1);
                if ((int32_t)v4 < 0) {
                    return 0;
                }
                v5 = (v3 << 4) | (int8_t)v4;
                if ((uint32_t)v1 != 1) {
                    a1 = a1 + 1;
                    v1 = (uint32_t)v1 - 1;
                    v3 = v5;
                } else {
                    break;
                }
            }
            v6 = v2 + (uint64_t)a3;
            *(uint8_t *)(v6 + 1) = v5;
            *(uint8_t *)v6 = (uint8_t)(v5 >> 8);
            a3->f0x10_32 = a3->f0x10_32 + 2;
            return v1;
        }
        if (v2 <= 12 && *(uint8_t *)(a1 + v1) == 0) {
            if ((uint32_t)sub_1411eb500((void *)a3 + v2, a1) != 0) {
                a3->f0x10_32 = a3->f0x10_32 + 4;
                return 1;
            }
        }
    } else {
        v7 = a3->f0x14_32;
        if (v7 == -1) {
            a3->f0x18_32 = a3->f0x18_32 + 1;
            a3->f0x14_32 = v2;
            return a2 + 1;
        }
        if (v7 == (uint32_t)v2) {
            a3->f0x18_32 = a3->f0x18_32 + 1;
            return 1;
        }
    }
    return 0;
}
