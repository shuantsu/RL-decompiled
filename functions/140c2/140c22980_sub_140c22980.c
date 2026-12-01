/* sub_140c22980 @ 0x140c22980
 * 141 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c229ba sub_1402d7bd0
 *   0x140c229d7 sub_140324c10
 *   0x140c229f0 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c22980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c22980_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22980_3) == 96, "");

// 0x140c22980 sub_140c22980 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_140c22980(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140c22980_3 *a4)
{
    uint64_t v1, v3, v6;
    int32_t v2, v5;
    uint32_t v4;

    v1 = (int32_t)a4->f0x58_32;
    v2 = a4->f0x5c_32;
    v3 = a2 * a3;
    v4 = v3 + v1;
    a4->f0x58_32 = v4;
    if ((int32_t)v4 > v2) {
        v5 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v2, 1);
        a4->f0x5c_32 = v5;
        v6 = a4->f0x50_64;
        if (v6 != 0 || v5 >= 1) {
            a4->f0x50_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    a4->f0x8_32 = a4->f0x8_32 + (uint32_t)v3;
    memcpy(v1 + a4->f0x50_64, a1, v3) /* likely */;
    return v3;
}
