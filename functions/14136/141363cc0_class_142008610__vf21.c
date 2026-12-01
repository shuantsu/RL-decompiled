/* class_142008610::vf21 @ 0x141363cc0
 * name: class_142008610::vf21 (vtable); C name class_142008610__vf21
 * 149 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141363d47 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008610 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x142008610 vtable_142008610 [code]
 * interface:
 *   signature: i64@rax class_142008610__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008610; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_32, f0x2c_32, f0x31_8, f0x38_64 */

struct s_141363cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141363cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363cc0_32) == 40, "");

struct s_141363cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363cc0_33) == 24, "");

struct s_141363cc0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363cc0_34) == 8, "");

// 0x141363cc0 class_142008610__vf21 (149 bytes)
// likely: the result (heuristic)
uint64_t class_142008610__vf21(struct class_142008610 *this, void *a2)
{
    struct s_141363cc0_33 *v1;
    void *v2, *v4;
    struct s_141363cc0_34 *v3;
    uint64_t v5, v7, v9;
    uint32_t v6, v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if (this->f0x10_64 != 0) {
        v1 = *(ptr_u *)(this->f0x10_64 + 32);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x10_64;
        }
        if (v2 == a2) {
            return this->f0x10_64;
        }
    }
    if (a2 != NULL) {
        this->f0x10_64 = 0;
        v3 = (struct s_141363cc0_34 *)this->f0x38_64;
        v4 = *(ptr_u *)a2;
        v5 = this->f0x31_8;
        v6 = v3->f0x4_32;
        v7 = this->f0x28_32;
        shadow_0 = v3->f0x0_32;
        v8 = this->f0x2c_32 & 0xffffff3f;
        shadow_0_4 = v6;
        v9 = VTCALL(v4, 1)(a2, v7, v5, &shadow_0, v8, this, 0) /* likely */;
        this->f0x10_64 = v9;
        return v9;
    }
    return 0;
}
