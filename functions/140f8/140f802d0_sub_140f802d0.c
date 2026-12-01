/* sub_140f802d0 @ 0x140f802d0
 * 133 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f80327 sub_140f80390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f802d0(i64 a0@rcx, i8 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f802d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8000];
    uint32_t f0x1f40_32;
    uint8_t _pad_0x1f44[8000];
    uint32_t f0x3e84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f802d0_0) == 16008, "");

// 0x140f802d0 sub_140f802d0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140f802d0(struct s_140f802d0_0 *a1, uint8_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    int32_t v1, v3;
    uint64_t v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = r8;
    shadow_3 = r9;
    if ((int32_t)a1->f0x1f40_32 > 999) {
        return;
    }
    v1 = a1->f0x3e84_32;
    v2 = (uint64_t)a1 + 8004 + v1;
    if (8000 - v1 >= 2) {
        *(uint8_t *)v2 = a2;
        v3 = (uint32_t)sub_140f80390(v2 + 1, (int64_t)(7998 - v1), shadow_2, &shadow_3);
        if (v3 >= 1) {
            a1->f0x3e84_32 = a1->f0x3e84_32 + (v3 + 2);
        }
        *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x1f40_32 << 3)) = v2;
        a1->f0x1f40_32 = a1->f0x1f40_32 + 1;
    }
    return;
}
