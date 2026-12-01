/* class_1420549c8::vf5 @ 0x1416241f0
 * name: class_1420549c8::vf5 (vtable); C name class_1420549c8__vf5
 * 167 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141624229 sub_1416413a0
 *   0x141624234 (indirect)
 *   0x141624252 (indirect)
 *   0x141624272 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420549c8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420549c8 vtable_1420549c8 [code]
 * interface:
 *   signature: i8@rax class_1420549c8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420549c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x20_64, f0x30_64 */

struct s_1416241f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416241f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416241f0_1) == 32, "");

struct s_1416241f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416241f0_32 * */
    uint8_t _pad_0x98[216];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416241f0_32) == 376, "");

struct s_1416241f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416413a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416241f0_33) == 80, "");

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416241f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416241f0_34) == 48, "");

// 0x1416241f0 class_1420549c8__vf5 (167 bytes)
// likely: the result (heuristic)
int8_t class_1420549c8__vf5(struct class_1420549c8 *this, struct s_1416241f0_1 *a2, uint64_t a3)
{
    void *v1, *v4;
    struct s_1416241f0_32 *v2, *v5;
    struct s_1416241f0_34 *v3;

    if ((this->f0x10_32 & 0x1f) - 12 <= 3) {
        if (this->f0x20_64 == 0) goto L_b5;
    }
    v1 = (void *)sub_1416413a0(*(uint64_u *)(a2->f0x18_64 + 72), (void *)this + 16);
    v2 = (struct s_1416241f0_32 *)VCALL(v1, 7)(v1) /* likely */;
    if (v2 != NULL) {
        if (*(uint64_u *)(v2->f0x90_64 + 368) == a3) {
            this->vt->vf4(this) /* likely */;
            return 1;
        }
    }
L_b5:
    v3 = (struct s_1416241f0_34 *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x28_64;
        v5 = (struct s_1416241f0_32 *)VCALL(v4, 7)(v4) /* likely */;
        if (v5 != NULL) {
            if (*(uint64_u *)(v5->f0x90_64 + 368) == a3) {
                this->vt->vf4(this) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
