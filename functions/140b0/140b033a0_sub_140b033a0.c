/* sub_140b033a0 @ 0x140b033a0
 * 158 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b033bb sub_140324820
 *   0x140b033fe sub_140324960
 *   0x140b0341a memcpy (import)
 *   0x140b03422 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b033a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b033a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b033a0_0) == 12, "");

// 0x140b033a0 sub_140b033a0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_140b033a0(struct s_140b033a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    if ((uint32_t)a2 == 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
            a1->f0x0_64 = 0;
        }
        a1->f0xa_16 = 0;
        return;
    }
    v2 = a1->f0xa_16;
    if ((uint32_t)a2 <= v2) {
        if ((uint32_t)(a2 << 2) >= v2) {
            return;
        }
    } else {
        a2 = (a2 & 0xffffffffffff0000) | (uint16_t)((uint16_t)a2 << 1);
    }
    v3 = sub_140324960(((uint64_t)(uint16_t)a2 << 3) + 8, 8) /* likely */;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        memcpy(v3, v4, (uint64_t)a1->f0x8_16 << 3) /* likely */;
        sub_140324820(a1->f0x0_64) /* likely */;
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
