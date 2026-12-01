/* class_141b84838::vf169 @ 0x140539910
 * name: class_141b84838::vf169 (vtable); C name class_141b84838__vf169
 * 100 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053992d sub_140489230
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b84838 (slot 169, introduced; also inherited by 26 classes)
 * vtable slots:
 *   slot 169 of 0x141b84838 vtable_141b84838 [code]
 *   slot 169 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 169 of 0x141b86860 vtable_141b86860 [code]
 *   slot 169 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 169 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 169 of 0x141bace08 vtable_141bace08 [code]
 *   slot 169 of 0x141c01358 vtable_141c01358 [code]
 *   slot 169 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 169 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 169 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 169 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 169 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 169 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 169 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 169 of 0x141d6c658 vtable_141d6c658 [code]
 *   slot 169 of 0x141ee5020 vtable_141ee5020 [code]
 * interface:
 *   signature: void class_141b84838__vf169(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84838; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_140539910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140539910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539910_32) == 88, "");

struct s_140539910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140539910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539910_33) == 136, "");

// 0x140539910 class_141b84838__vf169 (100 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141b84838__vf169(struct class_141b84838 *this, uint32_t a2)
{
    struct s_140539910_32 *v1, *v2;
    uint64_t v3;
    struct s_140539910_33 *v4;

    v1 = (struct s_140539910_32 *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
        VCALL(v2, 168)(v2, a2) /* likely */; return;
    }
    v3 = sub_140489230();
    if (v3 != 0) {
        v4 = (struct s_140539910_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
            VCALL(v2, 168)(v2, a2) /* likely */; return;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140539910_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                v2 = NULL;
                VCALL(v2, 168)(v2, a2) /* likely */; return;
            }
        }
    }
    v2 = (struct s_140539910_32 *)this->f0x58_64;
    VCALL(v2, 168)(v2, a2) /* likely */; return;
}
