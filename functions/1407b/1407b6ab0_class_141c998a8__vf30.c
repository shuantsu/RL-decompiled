/* class_141c998a8::vf30 @ 0x1407b6ab0
 * name: class_141c998a8::vf30 (vtable); C name class_141c998a8__vf30
 * 157 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b6ad3 GetOutermost
 *   0x1407b6ae2 GetOutermost
 *   0x1407b6af6 (indirect)
 *   0x1407b6b19 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c998a8 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x141c998a8 vtable_141c998a8 [code]
 * interface:
 *   signature: i32@rax class_141c998a8__vf30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb8_64 */

struct s_1407b6ab0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6ab0_32) == 8, "");

struct s_1407b6ab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6ab0_33) == 8, "");

// 0x1407b6ab0 class_141c998a8__vf30 (157 bytes)
// likely: the result (heuristic)
int32_t class_141c998a8__vf30(struct class_141c998a8 *this)
{
    struct s_1407b6ab0_32 *v1, *v5;
    uint64_t v2, v4;
    struct s_1407b6ab0_33 *v3;
    uint128_t v6, v7;

    if (this->f0x90_64 == 0) {
        return 1;
    }
    v1 = (struct s_1407b6ab0_32 *)this->f0xb8_64;
    if (v1 != NULL) {
        v2 = GetOutermost(v1);
        if (GetOutermost(this->f0x90_64) == v2) {
            return 0;
        }
        v3 = (struct s_1407b6ab0_33 *)this->f0x90_64;
        v4 = VCALL(v3, 201)(v3) /* likely */;
        v5 = (struct s_1407b6ab0_32 *)this->f0xb8_64;
        v6 = *(uint128_u *)v4;
        this->f0x90_64 = 0;
        *(uint128_u *)((void *)this + 152) = v6;
        v7 = *(uint128_u *)VCALL(v5, 201)(v5) /* likely */;
        this->f0xb8_64 = 0;
        *(uint128_u *)((void *)this + 192) = v7;
    }
    return 1;
}
