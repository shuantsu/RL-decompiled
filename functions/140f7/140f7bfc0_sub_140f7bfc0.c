/* sub_140f7bfc0 @ 0x140f7bfc0
 * 233 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c00f sub_140324c10
 *   0x140f7c078 (indirect)
 *   0x140f7c08e sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516820 g_142516820 read 8
 * interface:
 *   signature: void sub_140f7bfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7bfc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7bfc0_2) == 12, "");

// 0x140f7bfc0 sub_140f7bfc0 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140f7bfc0(void *a1, void *a2, struct s_140f7bfc0_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v7, v8;
    uint64_t v2, v5, v9;
    uint32_t v4, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t local_10;

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_28 = (uint64_t)a2;
    if ((void *)&local_20 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)local_18 = 0;
        if (v1 >= 1) {
            *(uint32_u *)&local_18[4] = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 4), 8) /* likely */;
            local_20 = v2;
            v3 = a3->f0x8_32;
            if (v3 < 1) {
                v4 = v3;
            } else {
                v5 = 0;
                v6 = 0;
                for (;;) {
                    *(uint128_u *)(v5 + v2) = *(uint128_u *)(a3->f0x0_64 + v5);
                    v7 = v6 + 1;
                    v8 = a3->f0x8_32;
                    if (v7 >= v8) {
                        v4 = v8;
                        break;
                    }
                    v5 = v5 + 16;
                    v2 = local_20;
                    v6 = v7;
                }
            }
            *(uint32_u *)local_18 = v4;
        }
    }
    local_10 = a4;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142516820, a1 + 432, &local_28, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
