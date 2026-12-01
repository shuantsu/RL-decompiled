/* class_14200cf98::vf5 @ 0x141388c30
 * name: class_14200cf98::vf5 (vtable); C name class_14200cf98__vf5
 * 184 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388c72 (indirect)
 *   0x141388c86 (indirect)
 *   0x141388ca5 sub_141381390
 *   0x141388cc2 sub_141389eb0
 *   0x141388cd1 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d228 "MovieImpl::GotoLabeledFrame('%s') unknown label"
 * class: class_14200cf98 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf5(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_141388c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141388c30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388c30_32) == 64, "");

struct s_141388c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388c30_33) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141388c30 class_14200cf98__vf5 (184 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_14200cf98__vf5(struct class_14200cf98 *this, uint64_t a2, uint32_t a3)
{
    struct s_141388c30_32 *v1;
    void *v2, *v3;
    struct s_14135f700_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x50_64 == 0) {
        return 0;
    }
    v1 = (struct s_141388c30_32 *)this->f0x48_64;
    shadow_0 = 0xffffffff;
    v2 = *(ptr_u *)(v1->f0x38_64 + 24);
    if ((uint8_t)VCALL(v2, 13)(v2, a2, &shadow_0, 0) /* likely */ != 0) {
        this->vt->vf4(this, shadow_0 + a3) /* likely */;
        return 1;
    }
    sub_141381390((void *)this + 16, &shadow_3);
    v3 = (void *)shadow_3;
    if (v3 != NULL) {
        sub_141389eb0(v3 + 24, "MovieImpl::GotoLabeledFrame('%s') unknown label", a2) /* likely */;
        v4 = (struct s_14135f700_0 *)shadow_3;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
    }
    return 0;
}
