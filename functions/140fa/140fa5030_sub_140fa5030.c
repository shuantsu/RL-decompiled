/* sub_140fa5030 @ 0x140fa5030
 * 71 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa506f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f172f8 slot 3, class_141f1b960 slot 3, class_141f1bd18 slot 3, class_141f1dac0 slot 3, class_141f1dba0 slot 3, class_141f1f458 slot 3, class_141f21c18 slot 3, class_142070668 slot 3
 * vtable slots:
 *   slot 3 of 0x141f172f8 vtable_141f172f8 [code]
 *   slot 3 of 0x141f1b960 vtable_141f1b960 [code]
 *   slot 3 of 0x141f1bd18 vtable_141f1bd18 [code]
 *   slot 3 of 0x141f1dac0 vtable_141f1dac0 [code]
 *   slot 3 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 3 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 3 of 0x141f21c88 vtable_141f21c88 [code]
 *   slot 3 of 0x1420706f8 vtable_1420706f8 [code]
 * interface:
 *   signature: void sub_140fa5030(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140fa5030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5030_0) == 88, "");

struct s_140fa5030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5030_1) == 12, "");

struct s_140fa5030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5030_32) == 36, "");

// 0x140fa5030 sub_140fa5030 (71 bytes)
// likely: that there is no result (heuristic)
void sub_140fa5030(struct s_140fa5030_0 *a1, struct s_140fa5030_1 *a2, uint64_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140fa5030_32 *v3;

    v1 = a5;
    if ((uint32_t)a3 != 4) {
        v2 = a3;
    } else {
        v3 = (struct s_140fa5030_32 *)a1->f0x50_64;
        if (v3 == NULL) {
            v2 = a3;
        } else {
            v2 = v3->f0x20_32 != a2->f0x8_32 ? 13 : (uint32_t)a3;
        }
    }
    VCALL(a1, 9)(a1, a2, v2, (uint32_t)a3, a4, v1) /* likely */;
    return;
}
