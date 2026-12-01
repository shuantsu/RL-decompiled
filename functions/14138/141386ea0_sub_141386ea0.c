/* sub_141386ea0 @ 0x141386ea0
 * 101 bytes, 12 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141386ec9 sub_14135f720
 *   0x141386ed7 sub_14135f720
 *   0x141386eeb sub_1413793c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141386ea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141386ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386ea0_32) == 16, "");

// 0x141386ea0 sub_141386ea0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141386ea0(uint64_t a1, uint64_t a2)
{
    void *v1;
    struct s_14135f720_0 *v2;
    struct s_14135f720_0 *v3;
    struct s_141386ea0_32 *v4;
    uint64_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)((a2 << 5) - 32 + a1);
    do {
        v2 = *(ptr_u *)(v1 + 16);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        v3 = *(ptr_u *)(v1 + 8);
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
        v4 = *(ptr_u *)v1;
        if (v4 == NULL) goto continue_b9;
        v5 = v4->f0x8_64;
        v4->f0x8_64 = v5 - 1;
        if (v5 == 1) {
            sub_1413793c0(v4);
        }
    continue_b9:
        v1 = v1 - 32;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
