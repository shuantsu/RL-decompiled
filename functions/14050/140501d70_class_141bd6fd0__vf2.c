/* class_141bd6fd0::vf2 @ 0x140501d70
 * name: class_141bd6fd0::vf2 (vtable); C name class_141bd6fd0__vf2
 * 189 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501dd0 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6fd0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141bd6fd0 vtable_141bd6fd0 [code]
 * interface:
 *   signature: i64@rax class_141bd6fd0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6fd0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x10c_32, f0x110_32, f0x130_64, f0x138_32 */

struct s_140501d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501d70_32) == 12, "");

// 0x140501d70 class_141bd6fd0__vf2 (189 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_141bd6fd0__vf2(struct class_141bd6fd0 *this, uint64_t a2, void *a3, uint64_t a4)
{
    int32_t v1;
    struct s_140501d70_32 *v2;
    int64_t v3;
    void *v4, *v5;

    v1 = this->f0x138_32;
    if (v1 >= 1) {
        v2 = (struct s_140501d70_32 *)this->f0x130_64;
        v3 = 0;
        do {
            if (v2->f0x0_64 != a2) goto continue_140501da5;
            if ((uint64_t)v2 == 0xfffffffffffffff8) break;
            *(uint32_u *)a3 = v2->f0x8_32;
            return 1;
        continue_140501da5:
            v3 = v3 + 1;
            v2 = (void *)v2 + 12;
        } while (v3 < v1);
    }
    v4 = (void *)this->f0xf8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)VCALL(v4, 97)(v4, this->f0x10c_32, this->f0x110_32) /* likely */;
    return VCALL(v5, 2)(v5, a2, a3, a4) /* likely */;
}
