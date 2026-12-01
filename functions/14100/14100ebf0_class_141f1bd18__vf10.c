/* class_141f1bd18::vf10 @ 0x14100ebf0
 * name: class_141f1bd18::vf10 (vtable); C name class_141f1bd18__vf10
 * 139 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ec3a (indirect)
 *   0x14100ec4f (indirect)
 *   0x14100ec5f sub_140fa4890
 * tail calls:
 *   sub_14100ec80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1bd18 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141f1bd18 vtable_141f1bd18 [code]
 * interface:
 *   signature: i32@rax class_141f1bd18__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x1b8_64 */

struct s_14100ebf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14100ebf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ebf0_32) == 112, "");

struct s_14100ebf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3436 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ebf0_33) == 32, "");

// 0x14100ebf0 class_141f1bd18__vf10 (139 bytes)
// likely: the result (heuristic)
int32_t class_141f1bd18__vf10(struct class_141f1bd18 *this)
{
    struct s_14100ebf0_33 *v1;
    uint64_t v2, v4;
    struct s_14100ebf0_32 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x1b8_64 + 104);
    if (v1 != NULL) {
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            this->f0x70_64 = v2;
            v1->f0x18_64 = (uint64_t)this;
        } else {
            v1->f0x18_64 = (uint64_t)this;
            this->f0x70_64 = v2;
        }
    }
    v3 = (struct s_14100ebf0_32 *)this->f0x1b8_64;
    v4 = this->vt->vf7(this) /* likely */;
    sub_140fa4890(this, v3, this->vt->vf6__purecall(this, shadow_0) /* likely */, (uint8_t)v4);
    return sub_14100ec80(this);
}
