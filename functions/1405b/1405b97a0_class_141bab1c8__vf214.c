/* class_141bab1c8::vf214 @ 0x1405b97a0
 * name: class_141bab1c8::vf214 (vtable); C name class_141bab1c8__vf214
 * 467 bytes, 24 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b97c4 (indirect)
 *   0x1405b97e5 (indirect)
 *   0x1405b97f9 (indirect)
 *   0x1405b98f0 (indirect)
 *   0x1405b9928 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bab1c8 (slot 214, introduced; also inherited by 25 classes)
 * vtable slots:
 *   slot 214 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 214 of 0x141bab880 vtable_141bab880 [code]
 *   slot 214 of 0x141babf38 vtable_141babf38 [code]
 *   slot 214 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 214 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 214 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 214 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 214 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 214 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 214 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 214 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 214 of 0x141c10478 vtable_141c10478 [code]
 *   slot 214 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 214 of 0x141c111f8 vtable_141c111f8 [code]
 *   slot 214 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 214 of 0x141c72380 vtable_141c72380 [code]
 * interface:
 *   signature: i64@rax class_141bab1c8__vf214(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x268_8, f0x26c_32, f0x270_32, f0x274_8 */

struct s_1405b97a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1972];
    uint32_t f0x7b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_32) == 1976, "");

struct s_1405b97a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1980];
    uint32_t f0x7bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_33) == 1984, "");

struct s_1405b97a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1972];
    uint32_t f0x7b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_34) == 1976, "");

struct s_1405b97a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint32_t f0x7c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_35) == 1988, "");

struct s_1405b97a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1988];
    uint32_t f0x7c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_36) == 1992, "");

struct s_1405b97a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1976];
    uint32_t f0x7b8_32;
    uint8_t _pad_0x7bc[16];
    uint32_t f0x7cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_37) == 2000, "");

struct s_1405b97a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2012];
    uint32_t f0x7dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_38) == 2016, "");

struct s_1405b97a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2016];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b97a0_39) == 2020, "");

// 0x1405b97a0 class_141bab1c8__vf214 (467 bytes)
// likely: the result (heuristic)
void *class_141bab1c8__vf214(struct class_141bab1c8 *this, void *a2)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1405b97a0_37 *v4;

    v1 = (void *)(uint64_t)this->vt;
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1972);
    if ((uint32_t)((struct class_141bab1c8_vtbl *)v1)->vf175_Bytes(this) /* likely */ != 0) {
        if ((this->f0xf8_8 & 1) != 0) {
            if ((uint32_t)this->vt->vf176_Bytes(this) /* likely */ == 0) {
                if ((uint32_t)this->vt->vf177_Bytes(this) /* likely */ == 0) {
                    if ((this->f0x274_8 & 1) != 0) {
                        *(uint32_u *)a2 = this->f0x26c_32;
                        return a2;
                    }
                    v2 = this->f0x268_8;
                    if (v2 == 2) {
                        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1980);
                        return a2;
                    }
                    if (v2 != 1) {
                        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1972);
                        return a2;
                    }
                    v3 = this->f0x270_32;
                    if ((v3 >> 26) & 1) {
                        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1984);
                        return a2;
                    }
                    if (((uint8_t)v3 & 8) != 0) {
                        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1988);
                        return a2;
                    }
                    v4 = *(ptr_u *)&g_1424fb810;
                    if (((uint8_t)v3 & 0x20) == 0) {
                        *(uint32_u *)a2 = v4->f0x7b8_32;
                        return a2;
                    }
                    *(uint32_u *)a2 = v4->f0x7cc_32;
                    return a2;
                }
            }
        }
    }
    if ((uint32_t)this->vt->vf176_Bytes(this) /* likely */ != 0) {
        if ((this->f0x274_8 & 1) != 0) {
            *(uint32_u *)a2 = this->f0x26c_32;
            return a2;
        }
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 2012);
        return a2;
    }
    if ((uint32_t)this->vt->vf177_Bytes(this) /* likely */ != 0) {
        if ((this->f0x274_8 & 1) != 0) {
            *(uint32_u *)a2 = this->f0x26c_32;
            return a2;
        }
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 2016);
    }
    return a2;
}
