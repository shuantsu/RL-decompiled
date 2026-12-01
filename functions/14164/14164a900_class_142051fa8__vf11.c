/* class_142051fa8::vf11 @ 0x14164a900
 * name: class_142051fa8::vf11 (vtable); C name class_142051fa8__vf11
 * 428 bytes, 29 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164a948 sub_1415b28d0
 *   0x14164a966 sub_1415b28d0
 *   0x14164a98a sub_141643ab0
 *   0x14164a9aa sub_14135f720
 *   0x14164a9f8 sub_141543270
 *   0x14164aa28 (indirect)
 *   0x14164aa44 sub_141650390
 *   0x14164aa5b sub_14135f700
 *   0x14164aa72 sub_141645c30
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051fa8 (slot 11, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 11 of 0x142052318 vtable_142052318 [code]
 *   slot 11 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 11 of 0x142054318 vtable_142054318 [code]
 * interface:
 *   signature: i8@rax class_142051fa8__vf11(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_8 */

struct s_1415b28d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164a900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141643ab0_0 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a900_32) == 48, "");

struct s_141643ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164a900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14164a900_32 * */
    uint64_t f0x18_64; /* struct s_14164a900_34 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a900_33) == 104, "");

struct s_14164a900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a900_34) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14164a900 class_142051fa8__vf11 (428 bytes)
// likely: the result (heuristic)
int8_t class_142051fa8__vf11(struct class_142051fa8 *this, uint8_t a2)
{
    struct s_1415b28d0_0 *v1;
    struct s_14164a900_32 *v2, *v4;
    struct s_14164a900_33 *v3;
    struct s_14164a900_34 *v5;
    uint32_t v6, v7, v9;
    void *v8, *v10;
    struct s_14135f700_0 *v11;

    v1 = (struct s_1415b28d0_0 *)this->f0x10_64;
    if (v1 == NULL) {
        v1 = (struct s_1415b28d0_0 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    if (v1 == NULL) {
        return a2;
    }
    if ((uint8_t)sub_1415b28d0(v1, *(uint64_u *)(this->f0x18_64 + 32) + 600, 0) == 0) {
        if ((uint8_t)sub_1415b28d0(v1, *(uint64_u *)(this->f0x18_64 + 32) + 608, 0) == 0) {
            return a2;
        }
    }
    v2 = (struct s_14164a900_32 *)this->f0x18_64;
    v3 = (struct s_14164a900_33 *)sub_141643ab0(v2->f0x20_64, 2);
    v3->f0x8_32 = 1;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v4 = (struct s_14164a900_32 *)v3->f0x10_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v3->f0x10_64 = (uint64_t)v2;
    v3->f0x28_32 = 0;
    v3->f0x2c_8 = 0;
    v3->f0x20_64 = 0x1000010;
    v3->f0x30_32 = 0xff00;
    v3->f0x58_64 = 0;
    v5 = (struct s_14164a900_34 *)v3->f0x18_64;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            v3->f0x18_64 = (uint64_t)v5 - 1;
        }
        v3->f0x18_64 = 0;
    }
    v7 = v3->f0x38_32;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390((void *)v3 + 56);
        } else {
            v8 = (void *)v3->f0x40_64;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
            v3->f0x38_32 = v3->f0x38_32 & 0xfffffde0;
            v3->f0x40_64 = 0;
            v3->f0x48_64 = 0;
            v3->f0x50_64 = 0;
        }
    }
    v3->f0x38_32 = v3->f0x38_32 & 0xffffffe0;
    v11 = (struct s_14135f700_0 *)v3->f0x60_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v3->f0x60_64 = 0;
    *(uint32_u *)(this->f0x18_64 + 44) = 0xfffffffe;
    if ((uint8_t)sub_141645c30(this) == 0) {
        return a2;
    }
    this->f0x30_8 = this->f0x30_8 | 1;
    return a2;
}
