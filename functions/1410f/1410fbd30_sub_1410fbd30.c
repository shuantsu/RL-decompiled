/* sub_1410fbd30 @ 0x1410fbd30
 * 222 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fbe06 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410fbd30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fbd30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbd30_0) == 32, "");

// 0x1410fbd30 sub_1410fbd30 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1410fbd30(struct s_1410fbd30_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)a2 + 280);
        ((fn_t)v2)(a2, v1, a1, a1->f0x8_64, 0, 4, 0) /* likely */;
    }
    return;
}
