/* sub_1411162d0 @ 0x1411162d0
 * 85 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411162e0 sub_141116160
 * tail calls:
 *   sub_141116d60
 *   sub_141116fe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411162d0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411162d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1132];
    uint32_t f0x484_32;
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411162d0_0) == 1164, "");

// 0x1411162d0 sub_1411162d0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1411162d0(struct s_1411162d0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3;

    sub_141116160((void *)a1 + 1096, a2, a3);
    v1 = a1->f0x488_32;
    v2 = a1->f0x484_32;
    if (a1->f0x10_8 == 0) {
        return;
    }
    v3 = a1->f0x14_32;
    if (v3 == 0 || v3 != 1) {
        sub_141116fe0((void *)a1 + 16, v2, v1); return;
    }
    sub_141116d60((void *)a1 + 16, v2, v1); return;
}
