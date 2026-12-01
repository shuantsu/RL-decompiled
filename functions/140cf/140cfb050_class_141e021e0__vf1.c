/* class_141e021e0::vf1 @ 0x140cfb050
 * name: class_141e021e0::vf1 (vtable); C name class_141e021e0__vf1
 * 424 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb097 (indirect)
 *   0x140cfb0d7 sub_14038eaa0
 *   0x140cfb0f2 sub_1403a6150
 *   0x140cfb11c sub_14038f780
 *   0x140cfb140 sub_14038eaa0
 *   0x140cfb15b sub_1403a6150
 *   0x140cfb186 sub_14038f780
 *   0x140cfb1be sub_1403a9c70
 *   0x140cfb1d1 (indirect)
 *   0x140cfb1de __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250b860 g_14250b860 read 8
 * class: class_141e021e0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141e021e0 vtable_141e021e0 [code]
 * interface:
 *   signature: i64@rax class_141e021e0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfb050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cfb050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb050_1) == 40, "");

struct class_141e021e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140cfb050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140cfb050_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb050_32) == 128, "");

struct s_140cfb050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb050_33) == 24, "");

struct s_140cfb050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[32];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb050_34) == 136, "");

struct s_140cfb050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb050_35) == 264, "");

struct s_140cfb050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb050_36) == 264, "");

// 0x140cfb050 class_141e021e0__vf1 (424 bytes)
// likely: the result (heuristic)
uint64_t class_141e021e0__vf1(struct class_141e021e0 *this, struct s_140cfb050_1 *a2)
{
    uint64_t v1, v11;
    struct s_140cfb050_32 *v2;
    struct s_140cfb050_33 *v3, *v10;
    struct s_140cfb050_34 *v4, *v7;
    void *v5, *v6, *v8, *v9;
    uint8_t local_278[32];
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[256];
    uint64_t local_138;
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_278;
    v2 = (struct s_140cfb050_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_140cfb050_33 *)v2->f0x78_64;
    if (v3 == NULL) {
        return v1;
    }
    v1 = VCALL(v3, 14)(v3) /* likely */;
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if ((*(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 120) + 16) & 0x200000000) != 0) {
        return 0x200000000;
    }
    v4 = (struct s_140cfb050_34 *)a2->f0x20_64;
    if ((v4->f0x48_8 & 0x40) == 0) {
        v5 = (void *)v4 + 80;
    } else {
        v5 = (void *)v4->f0x50_64;
    }
    sub_1403a6150(&local_250, *(uint64_u *)(sub_14038eaa0(local_238, *(uint64_u *)v5) + 256), 1);
    v6 = (void *)local_138;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_138 != (uint64_t)local_238) {
            sub_14038f780();
        }
    }
    v7 = (struct s_140cfb050_34 *)a2->f0x20_64;
    if ((v7->f0x78_8 & 0x40) == 0) {
        v8 = (void *)v7 + 128;
    } else {
        v8 = (void *)v7->f0x80_64;
    }
    sub_1403a6150(&local_258, *(uint64_u *)(sub_14038eaa0(local_128, *(uint64_u *)v8) + 256), 1);
    v9 = (void *)local_28;
    if (v9 != NULL) {
        *(uint16_u *)v9 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    v10 = *(ptr_u *)(this->f0x10_64 + 120);
    local_248 = local_258;
    local_240 = local_250;
    v11 = *(uint64_u *)(v10->f0x0_64 + 536);
    v1 = ((fn_t)v11)(v10, sub_1403a9c70(v10, *(uint64_u *)&g_14250b860, 0), &local_248, 0) /* likely */;
    return v1;
}
