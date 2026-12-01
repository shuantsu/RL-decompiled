/* class_141f1e9d8::vf3 @ 0x141053550
 * name: class_141f1e9d8::vf3 (vtable); C name class_141f1e9d8__vf3
 * 114 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141053576 sub_141052860
 * tail calls:
 *   sub_141032070
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1e9d8 (slot 3, overrides sub_140fbd230) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: void class_141f1e9d8__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x180_32, f0x188_64 */

struct s_141053550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053550_32) == 16, "");

// 0x141053550 class_141f1e9d8__vf3 (114 bytes)
// likely: that there is no result (heuristic)
void class_141f1e9d8__vf3(struct class_141f1e9d8 *this)
{
    struct s_141053550_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_141053550_32 *)this->f0x188_64;
    if (v1 == NULL) {
        sub_141032070((void *)this + 40); return;
    }
    do {
        sub_141052860(this, v1);
        v2 = (struct s_141053550_32 *)this->f0x188_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            this->f0x188_64 = v3 == 0 ? 0 : v3;
            v2->f0x8_64 = 0;
            this->f0x180_32 = this->f0x180_32 - 1;
        }
        v1 = (struct s_141053550_32 *)this->f0x188_64;
    } while (v1 != NULL);
    sub_141032070((void *)this + 40); return;
}
