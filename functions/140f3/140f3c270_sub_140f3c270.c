/* sub_140f3c270 @ 0x140f3c270
 * 130 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3c296 sub_1403249a0
 *   0x140f3c2d7 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f3c270(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3c270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c270_0) == 16, "");

// 0x140f3c270 sub_140f3c270 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140f3c270(struct s_140f3c270_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int32_t v2;

    if ((uint32_t)a2 == 0) {
        v1 = (uint32_t)a2;
    } else {
        v2 = (uint32_t)sub_1403249a0((uint32_t)(a2 * 3) << 2, 8) /* likely */ / 12;
        v1 = (uint32_t)((int32_t)a2 > v2 ? 2147483647 : v2);
    }
    if ((uint32_t)v1 != a3) {
        v3 = a1->f0x0_64;
        if (v3 != 0 || (int32_t)v1 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(v1 * 3) << 2, 8) /* likely */;
        }
    }
    a1->f0xc_32 = v1;
    return;
}
