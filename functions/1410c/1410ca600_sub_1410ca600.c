/* sub_1410ca600 @ 0x1410ca600
 * 173 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ca625 sub_1410ca770
 *   0x1410ca640 sub_1410ca6b0
 *   0x1410ca659 sub_1410ca6b0
 *   0x1410ca672 sub_1410ca6b0
 *   0x1410ca68e sub_1410ca6b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ca600(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ca600_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca600_0) == 76, "");

// 0x1410ca600 sub_1410ca600 (173 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1410ca600(struct s_1410ca600_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_1410ca770(a1->f0x48_32, a2, a3, a4) /* likely */;
    v2 = (uint32_t)a4;
    sub_1410ca6b0((void *)a1 + 96, a2, v1, v2, a1->f0x0_32) /* likely */;
    sub_1410ca6b0((void *)a1 + 108, a2, v1, v2, a1->f0x18_32) /* likely */;
    sub_1410ca6b0((void *)a1 + 120, a2, v1, v2, a1->f0x30_32) /* likely */;
    sub_1410ca6b0((void *)a1 + 132, a2, v1, v2, a1->f0x48_32) /* likely */;
    return;
}
