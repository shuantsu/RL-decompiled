/* sub_1418a5a30 @ 0x1418a5a30
 * 48 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418627e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418a5a30(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1524];
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5a30_0) == 1544, "");

// 0x1418a5a30 sub_1418a5a30 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1418a5a30(struct s_1418a5a30_0 *a1, float a2)
{
    a1->f0x604_f32 = a2;
    if (!(a2 > 0.95f)) {
        if (a2 >= 0.0f) {
            sub_1418627e0(a1->f0xc_32, 17); return;
        }
    }
    sub_1418627e0(a1->f0xc_32, 17); return;
}
