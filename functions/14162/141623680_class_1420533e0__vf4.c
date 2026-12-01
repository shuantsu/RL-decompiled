/* class_1420533e0::vf4 @ 0x141623680
 * name: class_1420533e0::vf4 (vtable); C name class_1420533e0__vf4
 * 268 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416236ae (indirect)
 *   0x1416236bc sub_14135f700
 *   0x1416236f6 (indirect)
 *   0x141623728 sub_1416122a0
 *   0x141623755 (indirect)
 *   0x14162376f sub_14162f430
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142054c18 g_142054c18 stored
 * class: class_1420533e0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf17 at 0x1416426a3, through class_1420533e0::vf4
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_32, f0x34_8, f0x40_64, f0x48_64, f0x50_8 */

struct s_141623680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623680_32) == 72, "");

struct s_141623680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623680_33) == 25, "");

struct class_142051eb8; /* likely: a class, its layout is in types.h */

struct s_141623680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623680_34) == 40, "");

// 0x141623680 class_1420533e0__vf4 (268 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf4(struct class_1420533e0 *this)
{
    void *v1, *v3;
    struct s_141623680_33 *v2;
    struct class_142051eb8 *v4;
    struct class_142051eb8 *v5, *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x48_64 != 0) {
        return this->f0x48_64 != 0;
    }
    v1 = (void *)(this->f0x10_64 + 16);
    v2 = (struct s_141623680_33 *)VCALL(v1, 3)(v1, 3) /* likely */;
    if (v2 == NULL) {
        this->f0x34_8 = 0;
    } else {
        sub_14135f700(v2);
        this->f0x34_8 = v2->f0x18_8 & 1;
    }
    this->f0x30_32 = 3;
    shadow_0 = (uint64_t)&g_142054c18;
    v3 = *(ptr_u *)(this->f0x10_64 + 64);
    v4 = (struct class_142051eb8 *)VCALL(v3, 10)(v3, 944, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_142051eb8 *)sub_1416122a0(v4, this, (void *)this + 40, &shadow_0, (void *)this + 352, *(uint64_u *)(this->f0x40_64 + 32));
    }
    v6 = (struct class_142051eb8 *)this->f0x48_64;
    if (v6 != v5) {
        if (v6 != NULL) {
            if (this->f0x50_8 != 0) {
                this->f0x50_8 = 0;
                v6->vt->vf0(v6, 1) /* likely */;
            }
        }
        this->f0x48_64 = (uint64_t)v5;
    }
    this->f0x50_8 = v5 != NULL;
    sub_14162f430(this->f0x48_64, 1);
    return this->f0x48_64 != 0;
}
