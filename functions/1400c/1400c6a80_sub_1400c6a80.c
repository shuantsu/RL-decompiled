/* sub_1400c6a80 @ 0x1400c6a80
 * 153 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c6ae7 memcpy (import)
 *   0x1400c6afa memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c6a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6a80_0) == 64, "");

// 0x1400c6a80 sub_1400c6a80 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_1400c6a80(struct s_1400c6a80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x30_64;
        v2 = a1->f0x20_64 * a1->f0x28_64;
        v3 = a1->f0x18_64;
        v4 = a1->f0x38_64;
        v5 = a1->f0x10_64 + v3;
        v6 = v5 - v4;
        v7 = v1 < v6 ? v1 : v6;
        v8 = v7 >= v2 ? v2 : v7;
        v9 = v4 + v8;
        a1->f0x38_64 = v9;
        a1->f0x30_64 = v1 - v8;
        if (v1 == v8 || v9 == v5) {
            a1->f0x38_64 = v3;
        }
        memcpy(a2, v4, v8, v9) /* likely */;
        memcpy(a2 + v8, a1->f0x38_64, a1->f0x30_64) /* likely */;
        a1->f0x30_64 = 0;
    }
    return v1;
}
