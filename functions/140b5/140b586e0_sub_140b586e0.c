/* sub_140b586e0 @ 0x140b586e0
 * 178 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5872b (indirect)
 *   0x140b58761 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b586e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b586e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[60];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[4336];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b586e0_0) == 4804, "");

// 0x140b586e0 sub_140b586e0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140b586e0(struct s_140b586e0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    if (a1->f0x180_32 != 1) {
        return;
    }
    v1 = (void *)a1 + (int64_t)(int32_t)a1->f0x12c0_32 * 80;
    v2 = v1 + 4012;
    if (*(uint32_u *)v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 30)(v3, *(uint64_u *)(v1 + 3992)) /* likely */;
        *(uint32_u *)v2 = 0;
    }
    v4 = (void *)a1 + (int64_t)(int32_t)a1->f0x12c0_32 * 80;
    v5 = v4 + 4172;
    if (*(uint32_u *)v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 30)(v6, *(uint64_u *)(v4 + 4152)) /* likely */;
        *(uint32_u *)v5 = 0;
    }
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x180_32 = 0;
    return;
}
