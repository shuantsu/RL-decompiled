/* class_141d2edb0::vf10 @ 0x140aaa080
 * name: class_141d2edb0::vf10 (vtable); C name class_141d2edb0__vf10
 * 506 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaa0c6 (indirect)
 *   0x140aaa0d1 (indirect)
 *   0x140aaa0df (indirect)
 *   0x140aaa0fe (indirect)
 *   0x140aaa128 (indirect)
 *   0x140aaa133 (indirect)
 *   0x140aaa13f (indirect)
 *   0x140aaa170 class_141b90da8::class_141b90da8 (78)
 *   0x140aaa1a1 sub_140a16c30
 *   0x140aaa1b2 sub_140a20210
 *   0x140aaa1cf (indirect)
 *   0x140aaa203 sub_140a3d800
 *   0x140aaa213 class_141b90da8::vf0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d2edb0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: i32@rax class_141d2edb0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaa080_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aaa080_1) == 296, "");

struct class_141d2edb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x230_8, f0x230_32 */

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a20210_1; /* likely: accessed elsewhere (types.h) */

struct s_140aaa080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaa080_32) == 8, "");

// 0x140aaa080 class_141d2edb0__vf10 (506 bytes)
// likely: the result (heuristic)
int32_t class_141d2edb0__vf10(struct class_141d2edb0 *this, struct s_140aaa080_1 *a2)
{
    uint32_t v1, v4, v14, v16, v17;
    void *v2, *v3, *v8, *v13;
    int32_t v5, v15, v18;
    struct s_1404a1fc0_2 *v6;
    struct s_140a20210_1 *v7;
    struct s_140aaa080_32 *v9;
    uint64_t v10, v11, v12;
    uint8_t local_98[96];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x120_64;
        v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
        v4 = (uint32_t)VCALL(v3, 61)(v3) /* likely */;
        if ((uint32_t)VCALL(v3, 7)(v3) /* likely */ == 0) {
            v5 = 0;
        } else if (v4 - 1 < 2) {
            v5 = 0;
        } else if ((this->f0x230_8 & 0x10) != 0) {
            v5 = 0;
        } else if ((uint32_t)VCALL(v3, 8)(v3) /* likely */ == 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
        do {
            v6 = (struct s_1404a1fc0_2 *)this->f0x20_64;
            v7 = (struct s_140a20210_1 *)this->f0x10_64;
            v8 = (void *)a2->f0x120_64;
            v9 = (struct s_140aaa080_32 *)VCALL(v8, 0)(v8) /* likely */;
            VCALL(v9, 61)(v9) /* likely */;
            if ((uint32_t)VCALL(v9, 10)(v9) /* likely */ == 0) {
                v10 = 0;
                goto continue_b17;
            }
            class_141b90da8__ctor_78((struct class_141b90da8 *)local_98, a2->f0x118_64, v8, v9, 1, 0, 1);
            if ((a2->f0xe8_8 & 1) == 0 || a2->f0x100_64 == 0) {
                v11 = 0;
            } else {
                v11 = a2->f0x108_16;
            }
            sub_140a20210(local_98, v7, *(uint64_u *)sub_140a16c30(local_98, &shadow_2, v11)) /* likely */;
            v12 = shadow_2;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_1424f43b0;
                VCALL(v13, 230)(v13, v12) /* likely */;
            }
            if ((int32_t)a2->f0xd0_32 >= 1) {
                v14 = 0;
                do {
                    sub_140a3d800(local_98, v7, v6, a2, v14, v5, shadow_0) /* likely */;
                    class_141b90da8__vf0((struct class_141b90da8 *)local_98, a2, v14);
                    v15 = v14 + 1;
                    v14 = v15;
                } while ((int32_t)v14 < (int32_t)a2->f0xd0_32);
            }
            v10 = 1;
        continue_b17:
            v16 = this->f0x230_32;
            this->f0x230_32 = (((uint32_t)(v10 << 1) | v16) & 2) ^ (v16 & 0xfffffffd);
            v17 = shadow_1 + (uint32_t)v10;
            shadow_1 = v17;
            v18 = v5 - 1;
            v5 = v18;
        } while (v5 > -1);
        v1 = v17;
    }
    return v1;
}
