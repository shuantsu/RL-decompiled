/* sub_14040a130 @ 0x14040a130
 * 139 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040a177 sub_1402d7bd0
 *   0x14040a194 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14040a130(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040a130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040a130_0) == 32, "");

// 0x14040a130 sub_14040a130 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14040a130(struct s_14040a130_0 *a1)
{
    uint32_t v1;
    int32_t v2, v4, v5, v6, v7;
    uint64_t v3, v8;

    v1 = a1->f0x18_32;
    v2 = ((v1 + 3) & 0xfffffffc) - v1;
    if (v2 < 1) {
        return;
    }
    v3 = (uint32_t)v2;
    do {
        v4 = a1->f0x18_32;
        v5 = a1->f0x1c_32;
        v6 = v4 + 1;
        a1->f0x18_32 = v6;
        if (v6 <= v5) goto continue_b6;
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 1);
        a1->f0x1c_32 = v7;
        v8 = a1->f0x10_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x10_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
        }
    continue_b6:
        *(uint8_t *)(v4 + a1->f0x10_64) = 85;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
