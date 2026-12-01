/* class_14201b370::vf26 @ 0x1414fda70
 * name: class_14201b370::vf26 (vtable); C name class_14201b370__vf26
 * 420 bytes, 27 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fdafb (indirect)
 *   0x1414fdb26 sub_1413c5610
 *   0x1414fdb82 (indirect)
 *   0x1414fdba9 sub_141513c20
 *   0x1414fdbc7 sub_1414f5dd0
 *   0x1414fdbe7 sub_14145e8f0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i64@rax class_14201b370__vf26(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x120_64, f0x128_8 */

struct s_1414fda70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_32) == 32, "");

struct s_1414fda70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fda70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_33) == 48, "");

struct s_1414fda70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fda70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_34) == 32, "");

struct s_1414fda70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* pointer */
    uint64_t f0x2c8_64; /* pointer */
    uint8_t _pad_0x2d0[80];
    uint64_t f0x320_64; /* struct s_1414fda70_36 * */
    uint8_t _pad_0x328[16];
    uint64_t f0x338_64; /* struct s_1414fda70_38 * */
    uint64_t f0x340_64; /* struct s_1414fda70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_35) == 840, "");

struct s_1414fda70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_36) == 24, "");

struct s_1414fda70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_37) == 24, "");

struct s_1414fda70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_38) == 24, "");

struct s_1414fda70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f5dd0_0 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_39) == 64, "");

struct s_1414f5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fda70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fda70_40) == 107, "");

// 0x1414fda70 class_14201b370__vf26 (420 bytes)
// likely: the result (heuristic)
uint64_t class_14201b370__vf26(struct class_14201b370 *this, void *a2, uint8_t a3)
{
    struct s_1414fda70_32 *v1;
    uint8_t v2;
    struct s_1414fda70_35 *v3, *v6;
    uint64_t v4, v8;
    struct s_1414fda70_40 *v5;
    void *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    v2 = this->f0x128_8;
    if ((uint8_t)(v1->f0x1c_32 >> 31) != 0) {
        if (v2 < 7) {
            if (v1->f0x10_64 == 0) {
                sub_1413c5610(v1);
            }
            v1 = *(ptr_u *)a2;
            v3 = *(ptr_u *)(*(uint64_u *)(this->f0x120_64 + 40) + 24);
            if (v3->f0x2c0_64 == (uint64_t)v1) {
                return this->f0x20_64;
            }
            v4 = v1->f0x10_64;
            if (*(uint64_u *)(v3->f0x320_64 + 16) == v4) {
                return this->f0x20_64;
            }
            if (v3->f0x2c8_64 == (uint64_t)v1 || *(uint64_u *)(v3->f0x340_64 + 16) == v4) {
                return *(uint64_u *)(this->f0x20_64 + 56);
            }
            if (*(uint64_u *)(v3->f0x338_64 + 16) == v4) {
                v5 = (struct s_1414fda70_40 *)this->vt->vf31(this, 0) /* likely */;
                return (uint64_t)v5;
            }
        } else {
            v6 = *(ptr_u *)(*(uint64_u *)(this->f0x120_64 + 40) + 24);
            if (v6->f0x2c0_64 == (uint64_t)v1 || v6->f0x320_64 == (uint64_t)v1) {
                return this->f0x20_64;
            }
            if (v6->f0x2c8_64 == (uint64_t)v1 || v6->f0x340_64 == (uint64_t)v1) {
                return *(uint64_u *)(this->f0x20_64 + 56);
            }
            if (v6->f0x338_64 == (uint64_t)v1) {
                v5 = (struct s_1414fda70_40 *)this->vt->vf31(this, 0) /* likely */;
                return (uint64_t)v5;
            }
        }
    }
    v7 = (void *)v1->f0x0_64;
    if (*(uint8_t *)v7 == 95 && a3 != 0) {
        shadow_0 = 0;
        v8 = sub_141513c20(v7, &shadow_0, v2 > 6);
        if ((uint32_t)v8 != -1 && *(uint8_t *)shadow_0 == 0) {
            v5 = (struct s_1414fda70_40 *)sub_1414f5dd0(*(uint64_u *)(this->f0x20_64 + 32), (uint32_t)v8);
            return (uint64_t)v5;
        }
    }
    v5 = (struct s_1414fda70_40 *)sub_14145e8f0(this->f0x20_64 + 216, a2, this->f0x128_8 > 6);
    if (v5 == NULL || v5->f0x6a_8 >> 7 == 0) {
        v5 = NULL;
    }
    return (uint64_t)v5;
}
