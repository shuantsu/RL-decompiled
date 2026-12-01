/* class_142070868::vf97 @ 0x14173ecc0
 * name: class_142070868::vf97 (vtable); C name class_142070868__vf97
 * 435 bytes, 18 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ecf2 (indirect)
 *   0x14173ed01 (indirect)
 *   0x14173ed3b sub_1413f42f0
 *   0x14173ed65 (indirect)
 *   0x14173ed88 sub_1413ea0b0
 *   0x14173edac (indirect)
 *   0x14173ee02 (indirect)
 *   0x14173ee1a (indirect)
 *   0x14173ee4e (indirect)
 *   0x14173ee57 sub_14135f720
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 97, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 97 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_142070868__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf102 at 0x1413d2573, through class_142010d80::vf97
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x6d_8 */

struct s_14173ecc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[4];
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ecc0_1) == 18, "");

struct s_14173ecc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173ecc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ecc0_32) == 24, "");

struct s_14173ecc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[17208];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ecc0_33) == 17220, "");

// 0x14173ecc0 class_142070868__vf97 (435 bytes)
// likely: the result (heuristic)
int8_t class_142070868__vf97(struct class_142070868 *this, struct s_14173ecc0_1 *a2, void *a3)
{
    uint8_t v1, v4, v5;
    void *v2, *v3, *v6, *v10, *v11;
    struct s_14173ecc0_33 *v7;
    uint32_t v8, v9;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint8_t local_18[4];

    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = (void *)this + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 3)(v2) /* likely */;
        VCALL(v3, 24)(v3, a2, a3) /* likely */;
    }
    if (a2->f0x0_32 != 64) {
        return 1;
    }
    if ((*(uint32_u *)a3 & 0x10000) == 0) {
        v4 = a2->f0xc_8;
        if (v4 != 0) {
            v5 = v4;
        } else if (a2->f0x4_32 - 32 > 95) {
            if (a2->f0x8_32 < 32) {
                v5 = v4;
            } else {
                v5 = (uint8_t)sub_1413f42f0(a2);
            }
        } else {
            v5 = a2->f0x4_8;
        }
        v6 = (void *)(uint64_t)this->vt;
        local_20 = a2->f0x8_32;
        local_1c = v5;
        local_28 = 0x20000;
        *(uint32_u *)local_18 = 0;
        if ((uint8_t)((struct class_142070868_vtbl *)v6)->vf101(this, &local_28) /* likely */ != 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 | 0x10000;
        }
    }
    v7 = *(ptr_u *)(this->f0x20_64 + 16);
    if ((uint8_t)sub_1413ea0b0(v7, this, (uint32_t)(int8_t)a2->f0x11_8) == 0) {
        return 1;
    }
    v8 = a2->f0x8_32;
    if (v8 == 13 || v8 == 32) {
        if ((uint8_t)this->vt->vf89(this, __noarg) /* likely */ == 0) {
            v9 = (v7->f0x4340_32 >> 26) & 3;
            if ((v9 == 3 ? 0xffffffff : v9) != 1) {
                return 1;
            }
        }
        *(uint8_t *)&local_18[1] = a2->f0x11_8;
        v10 = (void *)(uint64_t)this->vt;
        local_28 = 1024;
        local_20 = 13;
        local_1c = 0;
        *(uint8_t *)local_18 = 0;
        *(uint16_u *)&local_18[2] = 0;
        ((struct class_142070868_vtbl *)v10)->vf101(this, &local_28) /* likely */;
        this->f0x8_32 = this->f0x8_32 + 1;
        VCALL(v7, 24)(v7, 0.0, 0, 1) /* likely */;
        *(uint8_t *)&local_18[1] = a2->f0x11_8;
        v11 = (void *)(uint64_t)this->vt;
        local_28 = 2048;
        local_20 = 13;
        local_1c = 0;
        *(uint8_t *)local_18 = 0;
        *(uint16_u *)&local_18[2] = 0;
        ((struct class_142070868_vtbl *)v11)->vf101(this, &local_28) /* likely */;
        sub_14135f720(this);
    }
    return 1;
}
