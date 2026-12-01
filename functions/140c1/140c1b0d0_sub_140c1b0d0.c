/* sub_140c1b0d0 @ 0x140c1b0d0
 * 304 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1b145 (indirect)
 *   0x140c1b16d memmove (import)
 *   0x140c1b18a sub_1402d7bd0
 *   0x140c1b1b5 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c1b0d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[16];
    uint8_t f0x298_8;
    uint8_t _pad_0x299[31];
    uint64_t f0x2b8_64;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b0d0_0) == 712, "");

// 0x140c1b0d0 sub_140c1b0d0 (304 bytes)
// likely: the result (heuristic)
int32_t sub_140c1b0d0(struct s_140c1b0d0_0 *a1)
{
    uint8_t v1;
    void *v2;
    int32_t v3, v4, v6, v9, v11, v12;
    uint32_t v5, v7;
    uint64_t v8, v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x298_8;
    if (v1 != 2 && (uint8_t)(v1 - 4) > 2) {
        return 0;
    }
    v2 = (void *)a1->f0x280_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x270_64;
    }
    v3 = a1->f0x2c0_32;
    v4 = v3 < 513 ? v3 : 512;
    if (v4 < 1) {
        return 0;
    }
    v5 = v4;
    for (;;) {
        if ((uint32_t)VCALL(v2, 13)(v2, a1->f0x2b8_64, v5, &shadow_0) /* likely */ == 0) break;
        v6 = shadow_0;
        v7 = a1->f0x2c0_32;
        if (v7 != (uint32_t)v6) {
            v8 = a1->f0x2b8_64;
            memmove(v8, v8 + v6, (int64_t)(int32_t)(v7 - v6)) /* likely */;
        }
        a1->f0x2c0_32 = a1->f0x2c0_32 - v6;
        v9 = (uint32_t)sub_1402d7bd0(a1->f0x2c0_32, a1->f0x2c4_32, 1);
        if ((uint32_t)v9 == a1->f0x2c4_32) goto continue_b13;
        a1->f0x2c4_32 = v9;
        v10 = a1->f0x2b8_64;
        if (v10 != 0 || v9 >= 1) {
            a1->f0x2b8_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
        }
    continue_b13:
        v11 = a1->f0x2c0_32;
        v12 = v11 < 513 ? v11 : 512;
        if (v12 <= 0) {
            return 0;
        }
        v5 = v12;
    }
    return 1;
}
