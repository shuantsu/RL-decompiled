/* class_141b94248::vf10 @ 0x14044a3c0
 * name: class_141b94248::vf10 (vtable); C name class_141b94248__vf10
 * 573 bytes, 21 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044a413 (indirect)
 *   0x14044a41e (indirect)
 *   0x14044a42c (indirect)
 *   0x14044a44a (indirect)
 *   0x14044a47b (indirect)
 *   0x14044a483 (indirect)
 *   0x14044a4a4 __security_check_cookie
 *   0x14044a4ec (indirect)
 *   0x14044a52f class_141b90da8::class_141b90da8
 *   0x14044a560 sub_140446980
 *   0x14044a571 sub_14044b150
 *   0x14044a58e (indirect)
 *   0x14044a5c2 sub_14045c5b0
 *   0x14044a5d2 class_141b90da8::vf0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b94248 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141b94248 vtable_141b94248 [code]
 * interface:
 *   signature: i32@rax class_141b94248__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044a3c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a3c0_1) == 296, "");

struct class_141b94248; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x230_8, f0x230_32 */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_14044a3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14044a3c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a3c0_32) == 24, "");

struct s_14044a3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a3c0_33) == 44, "");

struct s_140432690_3; /* likely: accessed elsewhere (types.h) */

// 0x14044a3c0 class_141b94248__vf10 (573 bytes)
// likely: the result (heuristic)
int32_t class_141b94248__vf10(struct class_141b94248 *this, struct s_14044a3c0_1 *a2)
{
    void *v1, *v2, *v8, *v9, *v10, *v15;
    uint32_t v3, v6, v16;
    int32_t v4, v17, v18;
    struct s_1404a1fc0_2 *v5;
    struct s_14044a3c0_32 *v7;
    struct s_140432690_3 *v11;
    uint128_t v12;
    uint64_t v13, v14;
    uint8_t local_b8[16];
    uint8_t local_a8[96];
    uint8_t local_48[16];

    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
    } else if (v3 - 1 < 2) {
        v4 = 0;
    } else if ((this->f0x230_8 & 0x10) != 0) {
        v4 = 0;
    } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ != 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    do {
        v5 = (struct s_1404a1fc0_2 *)this->f0x20_64;
        v6 = this->f0x1c_32;
        v7 = (struct s_14044a3c0_32 *)this->f0x10_64;
        v8 = (void *)a2->f0x120_64;
        if (v8 == NULL) goto continue_b9;
        v9 = (void *)VCALL(v8, 0)(v8) /* likely */;
        if ((uint32_t)VCALL(v9, 18)(v9) /* likely */ == 0 || v4 != 0) goto continue_b9;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = *(uint32_u *)(v7->f0x10_64 + 40) & 0x8000;
        v10 = (void *)a2->f0x120_64;
        v11 = (struct s_140432690_3 *)VCALL(v10, 0)(v10) /* likely */;
        v12 = *(uint128_u *)local_48;
        class_141b90da8__ctor((struct class_141b90da8 *)local_a8, a2->f0x118_64, a2->f0x120_64, v11, v6, (uint64_t)(v12 | v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0);
        if ((a2->f0xe8_8 & 1) == 0 || a2->f0x100_64 == 0) {
            v13 = 0;
        } else {
            v13 = a2->f0x108_16;
        }
        sub_14044b150(local_a8, v7, *(uint64_u *)sub_140446980(local_a8, local_48, v13)) /* likely */;
        v14 = *(uint64_u *)local_48;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 230)(v15, v14) /* likely */;
        }
        if ((int32_t)a2->f0xd0_32 >= 1) {
            v16 = 0;
            do {
                sub_14045c5b0(local_a8, v7, v5, a2, v16, 0, local_b8) /* likely */;
                class_141b90da8__vf0((struct class_141b90da8 *)local_a8, a2, v16);
                v17 = v16 + 1;
                v16 = v17;
            } while ((int32_t)v16 < (int32_t)a2->f0xd0_32);
        }
        this->f0x230_32 = (this->f0x230_32 & 0xfffffffd) ^ 2;
        return 1;
    continue_b9:
        v18 = v4 - 1;
        v4 = v18;
    } while (v4 > -1);
    return 0;
}
