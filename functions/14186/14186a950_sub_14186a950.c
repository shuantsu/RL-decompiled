/* sub_14186a950 @ 0x14186a950
 * 75 bytes, 10 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14185fd80
 *   sub_14185fd80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14186a950(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186a950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[219];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[96];
    uint8_t f0x1b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a950_0) == 433, "");

// 0x14186a950 sub_14186a950 (75 bytes)
// likely: that there is no result (heuristic)
void sub_14186a950(struct s_14186a950_0 *a1, uint8_t a2)
{
    uint32_t v1;
    bool v2;

    if ((int8_t)a1->f0x1b0_8 > -1) {
        return;
    }
    v1 = a1->f0x14c_32;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    if (a1->f0x70_8 == 0 && a2 == 0) {
        sub_14185fd80(v1, 6, 1); return;
    }
    if (!v2 && a1->f0x70_8 == 0 && a2 != 0) {
        sub_14185fd80(v1, 6, 0); return;
    }
    return;
}
