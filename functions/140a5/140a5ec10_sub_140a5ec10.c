/* sub_140a5ec10 @ 0x140a5ec10
 * 107 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5ec5a sub_140a7e4c0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a5ec10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7e4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a5ec10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5ec10_0) == 52, "");

// 0x140a5ec10 sub_140a5ec10 (107 bytes)
// likely: that there is no result (heuristic)
void sub_140a5ec10(struct s_140a5ec10_0 *a1, struct s_140a7e4c0_0 *a2)
{
    int32_t v1, v3;
    uint64_t v2;

    if ((int32_t)a1->f0x30_32 >= 1) {
        v1 = 0;
        do {
            v2 = a1->f0x10_64;
            sub_140a7e4c0(a2, ((v2 == 0 ? (uint64_t)a1 + 8 : 0) | v2) + ((int64_t)v1 << 3));
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < (int32_t)a1->f0x30_32);
    }
    return;
}
