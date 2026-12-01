/* class_141c4ef18::vf3_off16 @ 0x140642720
 * name: class_141c4ef18::vf3_off16 (vtable); C name class_141c4ef18__vf3_off16
 * 93 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140642744 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c4ef18 (slot 3 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141c4f090 vtable_141c4f090 [code]
 * interface:
 *   signature: void class_141c4ef18__vf3_off16(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140642720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642720_0) == 168, "");

// 0x140642720 class_141c4ef18__vf3_off16 (93 bytes)
// likely: that there is no result (heuristic)
void class_141c4ef18__vf3_off16(struct s_140642720_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    v1 = (void *)a1 - 8;
    v2 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 227)(v3, v2) /* likely */;
    }
    v4 = a1->f0xa0_64;
    a1->f0xa0_64 = 0;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 225)(v5, v4) /* likely */; return;
}
