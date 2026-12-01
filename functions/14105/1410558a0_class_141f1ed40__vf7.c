/* class_141f1ed40::vf7 @ 0x1410558a0
 * name: class_141f1ed40::vf7 (vtable); C name class_141f1ed40__vf7
 * 228 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410558bd (indirect)
 *   0x1410558d9 sub_140fba450
 *   0x1410558f6 (indirect)
 *   0x14105595f sub_141083d30
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 7, overrides sub_140fefcd0) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i32@rax class_141f1ed40__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x108_64, f0x110_32 */

struct s_1410558a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410558a0_1) == 36, "");

struct s_1410558a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1410558a0_33 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410558a0_32) == 60, "");

struct s_1410558a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410558a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410558a0_33) == 16, "");

struct s_1410558a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410558a0_34) == 16, "");

// 0x1410558a0 class_141f1ed40__vf7 (228 bytes)
// likely: the result (heuristic)
int32_t class_141f1ed40__vf7(struct class_141f1ed40 *this, struct s_1410558a0_1 *a2)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v9;
    void *v4, *v5;
    struct s_1410558a0_32 *v6;
    struct s_1410558a0_33 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (uint32_t)this->vt->vf81__purecall(this, a2) /* likely */;
    if (v1 != 1) {
        v2 = v1;
    } else {
        v3 = sub_140fba450((void *)this + 224, a2->f0x20_32, shadow_0);
        if (v3 != 0) {
            *(ptr_u *)v3 = a2;
            VCALL(a2, 4)(a2, this) /* likely */;
            this->f0x24_32 = this->f0x24_32 + 1;
            v2 = v1;
        } else {
            v2 = 2;
        }
    }
    v4 = (void *)this->f0x108_64;
    v5 = v4 + ((uint64_t)this->f0x110_32 << 3);
    if (v4 == v5) {
        return v2;
    }
    do {
        v6 = *(ptr_u *)v4;
        v7 = a2->f0x20_32;
        v8 = (struct s_1410558a0_33 *)v6->f0x30_64;
        v9 = ((uint64_t)v6->f0x38_32 << 4) + (uint64_t)v8;
        if ((uint64_t)v8 == v9) goto continue_b13;
        while (v8->f0x0_32 != v7) {
            v8 = (void *)v8 + 16;
            if ((uint64_t)v8 == v9) goto continue_b13;
        }
        if (*(uint64_u *)(v8->f0x8_64 + 8) == 0) {
            sub_141083d30(v6, v8->f0x0_32);
        }
    continue_b13:
        v4 = v4 + 8;
    } while (v4 != v5);
    return v2;
}
