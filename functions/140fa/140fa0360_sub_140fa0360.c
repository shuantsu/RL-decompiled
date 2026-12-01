/* sub_140fa0360 @ 0x140fa0360
 * 115 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa03bb (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17088 g_141f17088 stored
 *   0x142517d10 g_142517d10 read|addr|indexed 8
 * interface:
 *   signature: void sub_140fa0360(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa0360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140fa0360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa0360_32) == 32, "");

// 0x140fa0360 sub_140fa0360 (115 bytes)
// likely: that there is no result (heuristic)
void sub_140fa0360(uint32_t a1, uint32_t a2)
{
    struct s_140fa0360_32 *v1;
    uint64_t v2, v3;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(ptr_u *)(g_142517d10 + (uint64_t)a2 * 24);
    while (v1 != NULL) {
        local_28 = (uint64_t)&g_141f17088;
        v2 = v1->f0x8_64;
        local_20 = v2;
        v3 = v1->f0x10_64;
        local_18 = v3;
        local_10 = v1->f0x18_64;
        v1 = (struct s_140fa0360_32 *)v1->f0x18_64;
        ((fn_t)v2)(&local_28, a1, v3) /* likely */;
    }
    return;
}
