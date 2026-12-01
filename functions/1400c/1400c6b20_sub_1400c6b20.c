/* sub_1400c6b20 @ 0x1400c6b20
 * 136 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c6b79 memcpy (import)
 *   0x1400c6b93 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c6b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6b20_0) == 64, "");

// 0x1400c6b20 sub_1400c6b20 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1400c6b20(struct s_1400c6b20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    if (a2 != 0 && a3 != 0) {
        v1 = a1->f0x10_64;
        v2 = a1->f0x30_64;
        v3 = a1->f0x38_64;
        v4 = a1->f0x18_64 + v1;
        v5 = v2 - (v2 >= v4 - v3 ? v1 : 0) + v3;
        v6 = v4 - v5;
        v7 = v6 < a3 ? v6 : a3;
        memcpy(v5, a2, v7) /* likely */;
        if (v6 < a3) {
            memcpy(a1->f0x18_64, a2 + v7, a3 - v7) /* likely */;
        }
        a1->f0x30_64 = a1->f0x30_64 + a3;
    }
    return;
}
