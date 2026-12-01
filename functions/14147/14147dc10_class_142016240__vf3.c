/* class_142016240::vf3 @ 0x14147dc10
 * name: class_142016240::vf3 (vtable); C name class_142016240__vf3
 * 406 bytes, 7 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147dce3 sub_1414189d0
 *   0x14147dd00 sub_14141baf0
 *   0x14147dd16 sub_1413e0a10
 *   0x14147dd21 sub_141464c00
 *   0x14147dd33 (indirect)
 *   0x14147dd41 (indirect)
 *   0x14147dd5e (indirect)
 *   0x14147dd76 sub_141370b50
 *   0x14147dd8e __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142016240 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142016240 vtable_142016240 [code]
 * interface:
 *   signature: i8@rax class_142016240__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016240; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x50_64, f0xd8_32 */

struct s_1414189d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147dc10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147dc10_32) == 12, "");

struct s_14147dc10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147dc10_33) == 16, "");

// 0x14147dc10 class_142016240__vf3 (406 bytes)
// likely: the result (heuristic)
int8_t class_142016240__vf3(struct class_142016240 *this)
{
    struct s_1414189d0_0 *v1;
    uint64_t v2, v8;
    uint8_t v3, v9;
    struct s_14147dc10_33 *v4;
    void *v5, *v7;
    struct s_14147dc10_32 *v6;
    uint8_t local_108[48];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1414189d0_0 *)this->f0x50_64;
    if (v1 != NULL) {
        *(uint64_u *)local_c8 = 0;
        local_58 = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)local_a0 = 0;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_60 = 0;
        local_38 = 0x3f80000000000000;
        local_48 = 0x3f800000;
        local_c0 = 0;
        local_b0 = 0;
        local_a8 = 0;
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_b8[4] = 0x3f800000;
        *(uint32_u *)local_a0 = 0x3f800000;
        local_90 = 0;
        local_80 = 0;
        local_78 = 0;
        local_68 = 0;
        *(uint32_u *)local_98 = 0x3f800000;
        *(uint32_u *)&local_88[4] = 0x3f800000;
        *(uint32_u *)local_70 = 0x3f800000;
        *(uint32_u *)&local_60[4] = 0x3f800000;
        sub_1414189d0(v1, local_c8, local_98);
        v2 = sub_14141baf0(v1, &local_58, &local_48, local_c8, local_98);
        if (*(uint32_u *)(this->f0x30_64 + 8) == 4) {
            v3 = 0;
        } else {
            sub_1413e0a10((void *)this + 24);
            v4 = (struct s_14147dc10_33 *)sub_141464c00(&local_d8, 0);
            v5 = (void *)v4->f0x0_64;
            VCALL(v5, 1)(v5, v4->f0x8_64) /* likely */;
            v6 = (struct s_14147dc10_32 *)this->f0x30_64;
            VCALL(v6, 2)(v6, this->f0x38_64) /* likely */;
            v7 = (void *)local_d8;
            v8 = local_d0;
            this->f0x30_64 = v4->f0x0_64;
            this->f0x38_64 = v4->f0x8_64;
            VCALL(v7, 2)(v7, v8) /* likely */;
            v3 = 1;
        }
        this->f0xd8_32 = v2;
        sub_141370b50((void *)this + 224, &local_48);
        v9 = v3;
    } else {
        v9 = 0;
    }
    return v9;
}
