/* sub_14064fe10 @ 0x14064fe10
 * 152 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064fe4b memmove (import)
 *   0x14064fe5f sub_1402d7bd0
 *   0x14064fe84 sub_140324c10
 *   0x14064fe94 sub_14064d880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14064fe10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064fe10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064fe10_0) == 32, "");

// 0x14064fe10 sub_14064fe10 (152 bytes)
// likely: that there is no result (heuristic)
void sub_14064fe10(struct s_14064fe10_0 *a1, int32_t a2)
{
    int32_t v1, v2;
    uint64_t v3;

    v1 = ~a2 + a1->f0x18_32;
    if (v1 != 0) {
        memmove(((int64_t)a2 << 7) + a1->f0x10_64, ((int64_t)(a2 + 1) << 7) + a1->f0x10_64, (int64_t)v1 << 7) /* likely */;
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    v2 = (uint32_t)sub_1402d7bd0(a1->f0x18_32, a1->f0x1c_32, 128);
    if ((uint32_t)v2 != a1->f0x1c_32) {
        a1->f0x1c_32 = v2;
        v3 = a1->f0x10_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x10_64 = sub_140324c10(v3, (uint32_t)(v2 << 7), 8) /* likely */;
        }
    }
    sub_14064d880((void *)a1 + 16, 0.0f);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
