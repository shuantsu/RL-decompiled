/* class_141e163b8::vf97 @ 0x140d41d60
 * name: class_141e163b8::vf97 (vtable); C name class_141e163b8__vf97
 * 94 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41d94 (indirect)
 *   0x140d41daa sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * class: class_141e163b8 (slot 97, introduced)
 * vtable slots:
 *   slot 97 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf97(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d41d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41d60_1) == 64, "");

// 0x140d41d60 class_141e163b8__vf97 (94 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf97(uint64_t a1, struct s_140d41d60_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (*(uint32_u *)&g_14250dd18 != 0) {
        v1 = *(ptr_u *)&g_14250dd38;
        VCALL(v1, 32)(v1, a2->f0x0_64) /* likely */;
        a2->f0x38_64 = 0;
        v2 = a2->f0x30_64;
        v3 = 0;
    } else {
        a2->f0x38_64 = 0;
        v2 = a2->f0x30_64;
        v3 = 0;
    }
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x30_64 = v3;
    }
    return;
}
