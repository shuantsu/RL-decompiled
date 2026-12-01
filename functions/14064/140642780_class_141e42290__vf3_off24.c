/* class_141e42290::vf3_off24 @ 0x140642780
 * name: class_141e42290::vf3_off24 (vtable); C name class_141e42290__vf3_off24
 * 126 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406427aa (indirect)
 *   0x1406427cb (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e42290 (slot 3 of its table at +0x18, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 3 of 0x141e42418 vtable_141e42418 [code]
 * interface:
 *   signature: void class_141e42290__vf3_off24(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140642780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140642780_0) == 136, "");

// 0x140642780 class_141e42290__vf3_off24 (126 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf3_off24(struct s_140642780_0 *a1)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v5, *v7;

    v1 = a1->f0x80_64;
    a1->f0x80_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    v3 = a1->f0x50_64;
    a1->f0x50_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v3) /* likely */;
    }
    v5 = (void *)a1 - 8;
    v6 = *(uint64_u *)v5;
    *(uint64_u *)v5 = 0;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 227)(v7, v6) /* likely */; return;
}
