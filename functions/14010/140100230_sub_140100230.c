/* sub_140100230 @ 0x140100230
 * 147 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140100240 sub_1401289b0
 *   0x14010025e sub_1401289b0
 *   0x140100286 sub_1400b4a00
 *   0x1401002ab sub_1400b4a00
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140100230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b4a00_0; /* likely: accessed elsewhere (types.h) */

struct s_140100230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100230_32) == 16, "");

// 0x140100230 sub_140100230 (147 bytes)
// likely: the result (heuristic)
int8_t sub_140100230(struct s_1400b4a00_0 *a1)
{
    struct s_140100230_32 *v1;
    uint64_t v2, v4, v11;
    uint16_t v3, v6, v7, v8, v10;
    void *v5;
    uint32_t v9;

    v1 = (struct s_140100230_32 *)sub_1401289b0();
    v2 = v1->f0x0_64;
    v3 = *(uint16_u *)(v2 + ((uint64_t)((uint32_t)((v1->f0x8_64 - v2) >> 1) - 1) << 1));
    v4 = sub_1401289b0();
    v5 = *(ptr_u *)v4;
    v6 = *(uint16_u *)v5;
    if (v6 >= v3) {
        v7 = v6;
    } else {
        v8 = v6;
        v9 = 1;
        do {
            if (sub_1400b4a00(a1, v8) == 0) {
                return 0;
            }
            v4 = v9;
            v10 = *(uint16_u *)(v5 + (v4 << 1));
            v8 = v10;
            v9 = v9 + 1;
        } while (v8 < v3);
        v7 = v10;
    }
    if (v7 != v3) {
        return 1;
    }
    v11 = sub_1400b4a00(a1, v3);
    return v11 != 0;
}
