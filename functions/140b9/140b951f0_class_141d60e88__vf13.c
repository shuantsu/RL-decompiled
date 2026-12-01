/* class_141d60e88::vf13 @ 0x140b951f0
 * name: class_141d60e88::vf13 (vtable); C name class_141d60e88__vf13
 * 141 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b95241 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60e88 (slot 13, overrides class_141be4af0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: void class_141d60e88__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x140_64 */

struct s_140b951f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b951f0_32) == 40, "");

// 0x140b951f0 class_141d60e88__vf13 (141 bytes)
// likely: that there is no result (heuristic)
void class_141d60e88__vf13(struct class_141d60e88 *this, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_140b951f0_32 *v2;
    uint32_t v4;
    uint8_t local_28[32];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 1;
    v2 = (struct s_140b951f0_32 *)this->f0x140_64;
    if (v2 == NULL) {
        *(uint32_u *)a4 = 1;
        *(uint32_u *)v1 = 0;
    } else {
        v3 = (void *)v2->f0x20_64;
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint32_u *)VCALL(v3, 0)(v3, local_28, a2) /* likely */;
        if (v4 != 0) {
            *(uint32_u *)a4 = 1;
            if (v4 != 1) {
                *(uint32_u *)v1 = 0;
                if (v4 == 5) {
                    return;
                }
            }
        }
        *(uint32_u *)a3 = 0;
    }
    return;
}
