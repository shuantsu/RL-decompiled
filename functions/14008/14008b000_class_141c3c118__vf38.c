/* class_141c3c118::vf38 @ 0x14008b000
 * name: class_141c3c118::vf38 (vtable); C name class_141c3c118__vf38
 * 100 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008b070
 * calls:
 *   0x14008b043 (indirect)
 *   0x14008b04d class_141ffeeb0::class_141ffeeb0 (2)
 *   0x14008b05d _CxxThrowException (import)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1421fc2b8 g_1421fc2b8 arg
 * class: class_141c3c118 (slot 38, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 38 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 38 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c118__vf38(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008b000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008b000_1) == 24, "");

struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x14008b000 class_141c3c118__vf38 (100 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141c3c118__vf38(struct class_141c3c118 *this, struct s_14008b000_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_78[64];
    uint8_t local_38[32];
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a2->f0x10_64 != 0) {
        this->vt->vf2(this, local_38) /* likely */;
        class_141ffeeb0__ctor_2((struct class_141ffeeb0 *)local_78, local_38);
        _CxxThrowException(local_78, &g_1421fc2b8) /* likely */;
        __trap("ud");
    }
    this->vt->vf13(this, a3, a4) /* likely */; return;
}
