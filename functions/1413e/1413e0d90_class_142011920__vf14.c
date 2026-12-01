/* class_142011920::vf14 @ 0x1413e0d90
 * name: class_142011920::vf14 (vtable); C name class_142011920__vf14
 * 732 bytes, 24 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0e2c sub_141419490
 *   0x1413e0e34 sub_1413e10d0
 *   0x1413e0e49 sub_1413e2340
 *   0x1413e0f8e sub_1413e28d0
 *   0x1413e0fce sub_1413e1070
 *   0x1413e0ffd (indirect)
 *   0x1413e100f sub_141370c80
 *   0x1413e1047 __security_check_cookie
 *   0x1413e105f __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * class: class_142011920 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: i64@rax class_142011920__vf14(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x52_16, f0x98_64, f0xb0_64, f0xb8_64, f0xc8_8, f0xcc_32 */

struct s_1413e0d90_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0d90_16) == 32, "");

struct s_1413e0d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0d90_32) == 16, "");

struct s_1413e2340_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e0d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0d90_33) == 48, "");

struct s_1413e1dc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e28d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e0d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1413e0d90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0d90_34) == 112, "");

struct s_1413e0d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0d90_35) == 40, "");

struct s_1413e0d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0d90_36) == 24, "");

// 0x1413e0d90 class_142011920__vf14 (732 bytes)
// likely: the result (heuristic)
uint64_t class_142011920__vf14(struct class_142011920 *this)
{
    struct s_1413e0d90_16 *v1, *v2;
    int8_t v3;
    uint32_t v4, v6;
    struct s_1413e0d90_32 *v5;
    void *v7, *v15;
    uint64_t v8, v10, v11, v12, v13;
    bool v9;
    struct s_1413e0d90_34 *v14;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x20_64 == 0) {
        v1 = (struct s_1413e0d90_16 *)this->f0xb8_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        return v1->f0x18_64;
    }
    v2 = (struct s_1413e0d90_16 *)this->f0xb8_64;
    if (v2 != NULL && v2->f0x18_64 != 0) {
        v1 = (struct s_1413e0d90_16 *)this->f0xb8_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        return v1->f0x18_64;
    }
    v3 = this->f0x52_16;
    if ((v3 & 0x40) == 0) {
        v4 = (v3 & 0xc) == 4;
    } else {
        v4 = 2;
    }
    v5 = *(ptr_u *)this->f0xb0_64;
    v6 = v3 > -1 ? v4 : v4 | 8;
    if ((v5->f0xf_8 & 0x10) == 0) {
        v7 = (void *)v5 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5) + 1) << 4);
        local_78 = *(uint32_u *)v7;
        local_74 = *(uint32_u *)(v7 + 4);
        local_70 = *(uint32_u *)(v7 + 8);
        local_6c = *(uint32_u *)(v7 + 12);
        local_68 = *(uint32_u *)(v7 + 16);
        local_64 = *(uint32_u *)(v7 + 20);
        local_60 = *(uint32_u *)(v7 + 24);
        local_5c = *(uint32_u *)(v7 + 28);
    } else {
        sub_141419490(this, &local_58);
        sub_1413e2340(this, sub_1413e10d0(this), &local_78, &local_58);
    }
    v8 = this->f0x28_64;
    v9 = v8 != 0;
    if (v9) {
        v10 = v8;
    } else {
        v10 = *(uint64_u *)(this->f0x38_64 + 40);
    }
    v11 = v10 & 0xfffffffffffff000;
    v12 = *(uint64_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)(uint32_t)((int64_t)(v10 - v11 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    if (!v9) {
        v8 = *(uint64_u *)(this->f0x38_64 + 40);
    }
    v13 = v8 & 0xfffffffffffff000;
    sub_1413e28d0(this, this->f0x30_64, *(uint64_u *)((*(uint64_u *)(*(uint64_u *)(v13 + 40) + ((uint64_t)(uint32_t)((int64_t)(v8 - v13 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 144), *(uint32_u *)(v12 + 152), &local_78, v6, 0);
    if (this->f0xc8_8 == 0) {
        v14 = (struct s_1413e0d90_34 *)this->f0x98_64;
        if (v14 != NULL && *(uint64_u *)(v14->f0x68_64 + 32) != 0) {
            local_58 = 0x3f800000;
            local_48 = 0x3f80000000000000;
            v15 = (void *)(sub_1413e1070(this) + 16);
            VCALL(v15, 12)(v15, *(uint64_u *)(this->f0xb8_64 + 24), &local_58, this->f0xcc_32, 0, v6) /* likely */;
            sub_141370c80((void *)this + 176, &local_58, 0);
        }
    }
    v1 = (struct s_1413e0d90_16 *)this->f0xb8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x18_64;
}
