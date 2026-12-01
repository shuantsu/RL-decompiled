/* class_141bd75b8::vf6 @ 0x1405065b0
 * name: class_141bd75b8::vf6 (vtable); C name class_141bd75b8__vf6
 * 138 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405065d5 (indirect)
 *   0x1405065de (indirect)
 *   0x1405065f0 (indirect)
 *   0x140506602 (indirect)
 *   0x140506614 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd75b8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141bd75b8 vtable_141bd75b8 [code]
 * interface:
 *   signature: i32@rax class_141bd75b8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405065b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405065b0_1) == 40, "");

struct class_141bd75b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x1405065b0 class_141bd75b8__vf6 (138 bytes)
// likely: the result (heuristic)
int32_t class_141bd75b8__vf6(struct class_141bd75b8 *this, struct s_1405065b0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    v2 = this->vt->vf1(this) /* likely */;
    if (v2 != ((fn_t)v1)(a2) /* likely */) {
        return 0;
    }
    v3 = (void *)this->f0x10_64;
    if ((uint32_t)VCALL(v3, 6)(v3, a2->f0x10_64) /* likely */ != 0) {
        v4 = (void *)this->f0x18_64;
        if ((uint32_t)VCALL(v4, 6)(v4, a2->f0x18_64) /* likely */ != 0) {
            v5 = (void *)this->f0x20_64;
            if ((uint32_t)VCALL(v5, 6)(v5, a2->f0x20_64) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
