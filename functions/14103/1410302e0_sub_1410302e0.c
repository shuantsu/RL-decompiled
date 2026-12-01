/* sub_1410302e0 @ 0x1410302e0
 * 346 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103031b (indirect)
 *   0x141030340 sub_141067dd0
 *   0x141030358 sub_141030220
 *   0x1410303db (indirect)
 *   0x141030416 sub_141068400
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410302e0(i64 a0@rcx, i32 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x2c_32, f0x30_32, f0x38_32, f0x3c_16, f0x40_64, f0x58_64, f0x60_32, f0xb0_64, f0xc8_32, f0xcc_8, f0xd8_8 */

struct s_1410302e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[88];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410302e0_32) == 767, "");

// 0x1410302e0 sub_1410302e0 (346 bytes)
// likely: the result (heuristic)
int32_t sub_1410302e0(struct class_141f1cd38 *this, uint32_t a2, uint16_t a3)
{
    void *v1, *v9;
    uint32_t v2, v5, v7, v8;
    uint64_t v3;
    struct s_1410302e0_32 *v4;
    uint8_t v6;
    uint32_t local_28;
    uint32_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a2 >= this->f0x30_32) {
        return 2;
    }
    v1 = (void *)this->f0xb0_64;
    if (*(uint32_u *)VCALL(v1, 9)(v1, shadow_0, a2, &local_28) /* likely */ != 1) {
        return 2;
    }
    v2 = local_20 + this->f0xc8_32;
    if (this->f0x40_64 != 0) {
        v3 = sub_141067dd0((void *)this + 64, v2, a3);
        if ((uint32_t)v3 == 1) {
            sub_141030220((void *)this + 64);
            this->f0x60_32 = 0;
            this->f0x58_64 = 0;
        } else if ((uint32_t)v3 != 3) {
            return v3;
        }
        v4 = (struct s_1410302e0_32 *)this->f0x18_64;
        v5 = a2 - local_28;
        this->f0x20_8 = this->f0x20_8 ^ (((v4->f0x2fd_8 >> 4) ^ this->f0x20_8) & 2);
        v4->f0x2fd_8 = v4->f0x2fd_8 & 0x3f;
        v4->f0x2fe_8 = v4->f0x2fe_8 & 0xfe;
        v4->f0x2f4_32 = v5;
    }
    v6 = this->f0xd8_8 & 2;
    v7 = local_28;
    this->f0x2c_32 = v7;
    this->f0x3c_16 = a3;
    if (v6 == 0) {
        if (a3 != 1) {
            v8 = this->f0x38_32 + 1;
        } else {
            v8 = this->f0x30_32;
        }
        v9 = (void *)this->f0xb0_64;
        if (*(uint32_u *)VCALL(v9, 10)(v9, shadow_0, (void *)this + 64, &local_28, v8 - v7, a3) /* likely */ != 1) {
            return 2;
        }
        if ((this->f0xcc_8 & 0x11) == 1) {
            this->f0xd8_8 = this->f0xd8_8 | 0x10;
        }
    }
    if ((this->f0xd8_8 & 4) != 0) {
        sub_141068400((void *)this + 136, (void *)this + 40, *(uint32_u *)(this->f0x18_64 + 664));
    }
    return 1;
}
