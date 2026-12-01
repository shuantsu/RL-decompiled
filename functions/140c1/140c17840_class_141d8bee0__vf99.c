/* class_141d8bee0::vf99 @ 0x140c17840
 * name: class_141d8bee0::vf99 (vtable); C name class_141d8bee0__vf99
 * 100 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17858 sub_140c1c4b0
 *   0x140c17868 sub_140b9ec00
 *   0x140c17877 sub_140c13d40
 *   0x140c1788e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8bee0 (slot 99, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 99 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 99 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141d8bee0__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8bee0::vf90 at 0x140c45709, through class_141d8bee0::vf99
 */
struct s_140c17840_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17840_2) == 12, "");

struct s_140c1c4b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141d8bee0; /* likely: a class, its layout is in types.h */

// 0x140c17840 class_141d8bee0__vf99 (100 bytes)
// likely: that there is no result (heuristic)
void class_141d8bee0__vf99(struct class_141d8bee0 *this, struct s_140c1c4b0_1 *a2, struct s_140c17840_2 *a3)
{
    uint64_t v1;

    v1 = sub_140c1c4b0(this, a2);
    if (v1 == 0) {
        if ((uint32_t)sub_140b9ec00(this) == 0) {
            return;
        }
        v1 = sub_140c13d40(this, a2) /* likely */;
        if (v1 == 0) {
            return;
        }
    }
    VCALL(v1, 98)(v1, a3->f0x0_64, a3->f0x8_32) /* likely */;
    return;
}
