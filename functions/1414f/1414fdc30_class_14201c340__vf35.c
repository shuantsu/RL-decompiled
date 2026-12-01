/* class_14201c340::vf35 @ 0x1414fdc30
 * name: class_14201c340::vf35 (vtable); C name class_14201c340__vf35
 * 424 bytes, 17 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fdc4f class_14201abf8::vf35
 *   0x1414fdc70 (indirect)
 *   0x1414fdc9a sub_1414e77a0
 *   0x1414fdcb2 (indirect)
 *   0x1414fdcc9 sub_141506510
 *   0x1414fdcdc (indirect)
 *   0x1414fdcee sub_1413cc480
 *   0x1414fdd08 (indirect)
 *   0x1414fdd17 class_14201a758::class_14201a758 (9)
 *   0x1414fdd82 sub_14152c090
 *   0x1414fdd8d sub_141522040
 *   0x1414fdda9 sub_14151f780
 *   0x1414fddb5 sub_1414e77a0
 *   0x1414fddcb __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14201c340 (slot 35, overrides class_14201abf8::vf35) [likely]
 * vtable slots:
 *   slot 35 of 0x14201c340 vtable_14201c340 [code]
 * interface:
 *   signature: i8@rax class_14201c340__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fdc30_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_2) == 9, "");

struct class_14201c340; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414fdc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fdc30_33 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_32) == 241, "");

struct s_1414fdc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_33) == 105, "");

struct s_1414fdc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_34) == 188, "");

struct s_1414fdc30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fdc30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_35) == 240, "");

struct s_1414fdc30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_36) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414fdc30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fdc30_37) == 28, "");

// 0x1414fdc30 class_14201c340__vf35 (424 bytes)
// likely: the result (heuristic)
int8_t class_14201c340__vf35(struct class_14201c340 *this, uint64_t a2, struct s_1414fdc30_2 *a3, uint8_t a4)
{
    struct s_1414fdc30_32 *v1;
    struct s_1414fdc30_35 *v2;
    void *v3;
    struct class_14201a758 *v4;
    struct s_1414fdc30_37 *v5;
    float v6, v7, v8;
    uint32_t v9;
    uint8_t v10;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1414fdc30_32 *)class_14201abf8__vf35((struct class_14201abf8 *)this, a2, a3, a4);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    if ((uint32_t)a2 == 37) {
        v1 = (struct s_1414fdc30_32 *)this->vt->vf29(this) /* likely */;
        if (v1->f0xf0_8 < 8) {
            return 0;
        }
        if ((uint8_t)sub_141506510(this->f0x20_64) == 0) {
            sub_1414e77a0(a3, /*out rax*/ &v1);
            a3->f0x0_8 = 0;
            return 1;
        }
        v2 = (struct s_1414fdc30_35 *)this->vt->vf29(this) /* likely */;
        sub_1413cc480(this->f0x20_64, &local_38);
        v3 = *(ptr_u *)(v2->f0xe8_64 + 48);
        v4 = (struct class_14201a758 *)VCALL(v3, 10)(v3, 104, 0) /* likely */;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1414fdc30_37 *)class_14201a758__ctor_9(v4, v2);
        }
        v6 = as_f32(local_34) * 0.05f;
        v7 = as_f32(local_30) * 0.05f;
        local_58 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_38) * 0.05f));
        v8 = as_f32(local_2c);
        local_50 = v_fconvert32to64x2((uint64_t)as_u32(v6));
        local_48 = v_fconvert32to64x2((uint64_t)as_u32(v7));
        local_40 = v_fconvert32to64x2((uint64_t)as_u32(v8 * 0.05f));
        sub_14152c090(v5, v2, &local_58);
        sub_141522040(a3, v5, /*out rax*/ &v1);
        if (v5 == NULL) {
            return 1;
        }
        v9 = v5->f0x18_32;
        if ((v9 & 0x3ffffff) == 0) {
            v1 = (struct s_1414fdc30_32 *)(uint64_t)v9;
            return 1;
        }
        v5->f0x18_32 = v9 - 1;
        sub_14151f780(v5);
        return 1;
    }
    if ((uint32_t)a2 == 71) {
        v1 = (struct s_1414fdc30_32 *)this->vt->vf29(this) /* likely */;
        if (*(uint8_t *)(v1->f0xe8_64 + 104) == 1) {
            v10 = (uint8_t)(*(uint32_u *)(this->f0x20_64 + 184) >> 11) & 1;
            sub_1414e77a0(a3);
            a3->f0x0_8 = 2;
            a3->f0x8_8 = v10;
            return 1;
        }
    }
    return 0;
}
