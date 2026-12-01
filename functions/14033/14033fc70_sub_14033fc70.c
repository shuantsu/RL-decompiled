/* sub_14033fc70 @ 0x14033fc70
 * 113 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033fca3 sub_1403249a0
 *   0x14033fcc9 sub_14033fb50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033fc70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033fc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033fc70_0) == 48, "");

// 0x14033fc70 sub_14033fc70 (113 bytes)
// likely: that there is no result (heuristic)
void sub_14033fc70(struct s_14033fc70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2;

    if ((uint32_t)a2 == 0) {
        v1 = a2;
    } else if ((uint32_t)a2 > 8) {
        v2 = (uint32_t)sub_1403249a0((uint32_t)(a2 << 2), 8) /* likely */ >> 2;
        v1 = (int32_t)a2 > v2 ? 2147483647 : v2;
    } else {
        v1 = 8;
    }
    if (v1 != a3) {
        sub_14033fb50(a1, 0, v1, 4);
    }
    a1->f0x2c_32 = v1;
    return;
}
