/* sub_14102fde0 @ 0x14102fde0
 * 530 bytes, 18 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102fe07 (indirect)
 *   0x14102fe6e (indirect)
 *   0x14102fe8f (indirect)
 *   0x14102ff0d (indirect)
 *   0x14102ff1a (indirect)
 *   0x14102ff45 (indirect)
 *   0x14102ff70 (indirect)
 *   0x14102ff83 sub_1410683b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14102fde0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_64, f0x70_32, f0x74_32, f0x78_32, f0x7c_16, f0xa8_64, f0xb0_64, f0xc8_32, f0xcc_16, f0xd0_32, f0xd4_32 */

struct s_14102fde0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fde0_1) == 32, "");

struct s_14102fde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[496];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[84];
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[6];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fde0_32) == 772, "");

// 0x14102fde0 sub_14102fde0 (530 bytes)
// likely: the result (heuristic)
int32_t sub_14102fde0(struct class_141f1cd38 *this, struct s_14102fde0_1 *a2)
{
    uint64_t v1;
    struct s_14102fde0_32 *v2, *v7;
    void *v3, *v4, *v8, *v9, *v10, *v11;
    uint32_t v5, v6, v12, v14;
    uint16_t v13;
    uint8_t local_68[4];
    uint8_t local_64[8];
    uint32_t local_58;
    uint32_t local_54;
    uint16_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = ((fn_t)this->f0xa8_64)(a2) /* likely */;
    this->f0xb0_64 = v1;
    if (v1 != 0) {
        v2 = (struct s_14102fde0_32 *)this->f0x18_64;
        local_58 = v2->f0xa4_32;
        local_54 = (int32_t)(v2->f0x300_32 << 29) >> 29;
        v3 = (void *)this->f0x40_64;
        local_50 = v2->f0x2f8_16;
        local_40 = 0;
        *(uint64_u *)local_18 = 0;
        local_48 = (uint64_t)this;
        *(uint128_u *)local_38 = 0;
        *(uint128_u *)local_28 = 0;
        VCALL(v3, 4)(v3, &local_28[4]) /* likely */;
        v4 = (void *)this->f0xb0_64;
        v5 = *(uint32_u *)VCALL(v4, 1)(v4, shadow_0, a2, &local_40, &local_58) /* likely */;
        if (v5 != 1) {
            return v5;
        }
        if (*(uint32_u *)&local_38[12] == 0) {
            return 7;
        }
        v6 = a2->f0x14_32 + a2->f0x10_32;
        if (*(uint32_u *)&local_28[8] > v6) {
            return 7;
        }
        if (*(uint32_u *)&local_28[12] > v6) {
            return 7;
        }
        if (!f32_lessgreater(*(float_u *)&local_28[4], 0.0f) || *(uint32_u *)&local_38[8] == 0) {
            return 7;
        }
        v7 = (struct s_14102fde0_32 *)this->f0x18_64;
        v7->f0x298_64 = local_40;
        v7->f0x2a0_32 = *(uint32_u *)local_38;
        if (a2->f0x1c_32 == 0) {
            a2->f0x1c_32 = *(uint32_u *)&local_38[12] - 1;
        }
        v8 = (void *)this->f0x40_64;
        VCALL(v8, 5)(v8, &local_28[4]) /* likely */;
        v9 = (void *)this->f0x40_64;
        VCALL(v9, 6)(v9, *(uint32_u *)local_28) /* likely */;
        this->f0x70_32 = a2->f0x10_32 + a2->f0x14_32;
        v10 = (void *)this->f0x40_64;
        this->f0x74_32 = *(uint32_u *)&local_28[8];
        this->f0x78_32 = *(uint32_u *)&local_28[12];
        this->f0x7c_16 = local_50;
        VCALL(v10, 4)(v10, local_68) /* likely */;
        if (this->f0x7c_16 == 1) {
            *(uint64_u *)local_64 = 0;
        } else {
            *(uint32_u *)local_64 = this->f0x74_32;
            *(uint32_u *)&local_64[4] = this->f0x78_32;
        }
        v11 = (void *)this->f0x40_64;
        VCALL(v11, 5)(v11, local_68) /* likely */;
        sub_1410683b0((void *)this + 40, a2, &local_40, local_50);
        v12 = a2->f0x14_32;
        this->f0xd4_32 = this->f0xd4_32 & 0xfffffff8;
        v13 = *(uint16_u *)&local_18[4];
        this->f0xc8_32 = v12;
        v14 = *(uint32_u *)&local_38[4] & 7;
        this->f0xcc_16 = v13;
        this->f0xd4_32 = this->f0xd4_32 | v14;
        if (((uint8_t)v13 & 0x10) == 0) {
            this->f0xd0_32 = (uint32_t)(uint8_t)v13 & 1;
            return 1;
        }
        this->f0xd0_32 = 2;
        return 1;
    }
    return 52;
}
