/* class_141bd6fd0::vf3 @ 0x140503210
 * name: class_141bd6fd0::vf3 (vtable); C name class_141bd6fd0__vf3
 * 202 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140503270 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd6fd0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141bd6fd0 vtable_141bd6fd0 [code]
 * interface:
 *   signature: i64@rax class_141bd6fd0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6fd0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x10c_32, f0x110_32, f0x140_64, f0x148_32 */

struct s_140503210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503210_32) == 288, "");

// 0x140503210 class_141bd6fd0__vf3 (202 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_141bd6fd0__vf3(struct class_141bd6fd0 *this, uint64_t a2, void *a3, uint64_t a4)
{
    int32_t v1;
    void *v2, *v5, *v6;
    int64_t v3;
    struct s_140503210_32 *v4;

    v1 = this->f0x148_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x140_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 != a2) goto continue_140503245;
            if ((uint64_t)v2 == 0xfffffffffffffff8) break;
            v4 = *(ptr_u *)(v2 + 8);
            if (v4 == NULL) break;
            *(uint64_u *)a3 = v4->f0x118_64;
            return 1;
        continue_140503245:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v1);
    }
    v5 = (void *)this->f0xf8_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)VCALL(v5, 97)(v5, this->f0x10c_32, this->f0x110_32) /* likely */;
    return VCALL(v6, 3)(v6, a2, a3, a4) /* likely */;
}
