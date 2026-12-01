/* class_141e35178::vf92 @ 0x140d9b090
 * name: class_141e35178::vf92 (vtable); C name class_141e35178__vf92
 * 150 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b0b0 (indirect)
 *   0x140d9b0c3 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e35178 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x141e35178 vtable_141e35178 [code]
 * interface:
 *   signature: i32@rax class_141e35178__vf92(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35178; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xd0_8 */

struct s_140d9b090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b090_32) == 1900, "");

// 0x140d9b090 class_141e35178__vf92 (150 bytes)
// likely: the result (heuristic)
int32_t class_141e35178__vf92(struct class_141e35178 *this)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t v4;

    if (this->f0xd0_8 == 0) {
        return 1;
    }
    v1 = (void *)this->f0x90_64;
    v2 = (void *)VCALL(v1, 186)(v1) /* likely */;
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint32_t)VCALL(v2, 212)(v2) /* likely */ != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = this->f0xd0_8;
    if (v4 != 1) {
        if (v4 == 2 && v3 != 0) {
            return *(int32_u *)(*(uint64_u *)&g_1424fb810 + 1896) > 1;
        }
    } else if (v3 == 0) {
        return v3;
    }
    return 1;
}
