/* class_141c1dd60::vf78 @ 0x14083e590
 * name: class_141c1dd60::vf78 (vtable); C name class_141c1dd60__vf78
 * 148 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e5fa sub_14084aa60
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1dd60 (slot 78, overrides class_141c1d520::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1dd60 vtable_141c1dd60 [code]
 * interface:
 *   signature: i64@rax class_141c1dd60__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1dd60; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_64, f0x80_64, f0xc8_8 */

struct s_14083e590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[510];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e590_1) == 716, "");

struct s_14083e590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e590_32) == 896, "");

struct s_14083e590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[92];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e590_33) == 896, "");

// 0x14083e590 class_141c1dd60__vf78 (148 bytes)
// likely: the result (heuristic)
uint64_t class_141c1dd60__vf78(struct class_141c1dd60 *this, struct s_14083e590_1 *a2)
{
    void *v1, *v3;
    struct s_14083e590_33 *v2;
    uint8_t v4;
    uint32_t v5;
    bool v6;

    v1 = *(ptr_u *)(this->f0x78_64 + 888);
    if (v1 != NULL && v1 != a2) {
        return 0x989680;
    }
    v2 = (struct s_14083e590_33 *)this->f0x80_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x378_64;
        if (v3 != NULL && v3 != a2) {
            return 0x989680;
        }
    }
    v4 = a2->f0xc9_8;
    if (v4 != 4 && v4 != 9) {
        v5 = a2->f0x2c8_32;
        if ((this->f0xc8_8 & 1) == 0) {
            v6 = (v5 & 0x8000000) == 0;
        } else {
            v6 = (v5 & 0x10000000) == 0;
        }
        if (v6) {
            return 0x989680;
        }
    }
    if ((uint32_t)sub_14084aa60(this, a2) == 0) {
        return *(uint32_u *)(this->f0x80_64 + 792) + this->f0x68_32;
    }
    return 0x989680;
}
