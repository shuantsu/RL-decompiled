/* class_141e163b8::vf79 @ 0x140d23560
 * name: class_141e163b8::vf79 (vtable); C name class_141e163b8__vf79
 * 76 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d23575 sub_140d1e8a0
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141e163b8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e163b8; /* likely: a class, its layout is in types.h; fields used here: f0x3e8_64, f0x998_64 */

struct s_140d1e8a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d23560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23560_32) == 116, "");

// 0x140d23560 class_141e163b8__vf79 (76 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf79(struct class_141e163b8 *this)
{
    struct s_140d1e8a0_0 *v1;
    void *v2;

    v1 = (struct s_140d1e8a0_0 *)this->f0x998_64;
    if (v1 != NULL) {
        sub_140d1e8a0(v1);
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x20000000) != 0) {
        v2 = (void *)this->f0x3e8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */; return;
        }
    }
    return;
}
