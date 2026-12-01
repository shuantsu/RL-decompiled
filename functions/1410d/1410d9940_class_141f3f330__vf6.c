/* class_141f3f330::vf6 @ 0x1410d9940
 * name: class_141f3f330::vf6 (vtable); C name class_141f3f330__vf6
 * 356 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d997f sub_1410da210
 *   0x1410d99d3 sub_1410d8ff0
 *   0x1410d9a39 (indirect)
 *   0x1410d9a4b (indirect)
 *   0x1410d9a65 sub_1410d9bc0
 *   0x1410d9a72 sub_1410d9ab0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3f330 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3f330 vtable_141f3f330 [code]
 * interface:
 *   signature: i32@rax class_141f3f330__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x118_8, f0x134_8, f0x140_64, f0x148_32, f0x18c_64, f0x194_32, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_8, f0x1b0_32 */

struct s_1410d9940_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9940_3) == 11, "");

struct s_1410d9940_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9940_32) == 8, "");

// 0x1410d9940 class_141f3f330__vf6 (356 bytes)
// likely: the result (heuristic)
int32_t class_141f3f330__vf6(struct class_141f3f330 *this, uint64_t a2, void *a3, struct s_1410d9940_3 *a4, uint64_t a5)
{
    struct s_1410d9940_32 *v1;
    void *v2, *v14;
    uint32_t v3, v8, v9, v10, v11, v13;
    uint128_t v4, v5, v6;
    uint64_t v7, v15;
    uint8_t v12;
    struct s_1410d9940_3 *v16;

    v1 = (struct s_1410d9940_32 *)a5;
    v2 = (void *)this + 256;
    this->f0x10_64 = a2;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x1a4_32 = v1->f0x4_8;
    sub_1410da210(a4, v2);
    v3 = this->f0x148_32;
    v4 = *(uint128_u *)((void *)this + 272);
    *(uint128_u *)((void *)this + 332) = *(uint128_u *)v2;
    v5 = *(uint128_u *)((void *)this + 288);
    *(uint128_u *)((void *)this + 348) = v4;
    v6 = *(uint128_u *)((void *)this + 304);
    *(uint128_u *)((void *)this + 364) = v5;
    v7 = this->f0x140_64;
    *(uint128_u *)((void *)this + 380) = v6;
    this->f0x18c_64 = v7;
    this->f0x194_32 = v3;
    this->f0x1a8_32 = v1->f0x0_32;
    sub_1410d8ff0(this, v1->f0x4_32);
    v8 = v1->f0x4_32;
    if (this->f0x134_8 != 0 || this->f0x118_8 != 0) {
        v9 = this->f0x1a0_32;
        v10 = v8 >> 12;
        v11 = v9 >> 12;
        if ((v10 & v11) != 0) {
            v12 = 1;
        } else {
            v13 = v9 ^ v8;
            if ((uint8_t)v13 != 0) {
                v12 = 0;
            } else if ((v13 & 0xf00) != 0) {
                v12 = 0;
            } else if (v10 == v11) {
                v12 = 1;
            } else {
                v12 = 0;
            }
        }
    } else {
        v12 = 0;
    }
    this->f0x1ac_8 = v12;
    this->f0x1b0_32 = 0;
    v14 = (void *)VCALL(a3, 11)(a3, v6) /* likely */;
    if ((uint8_t)VCALL(v14, 1)(v14, 128) /* likely */ != 0) {
        this->f0x1b0_32 = this->f0x1b0_32 | 0x80;
    }
    v15 = sub_1410d9bc0(this, this->f0x1b0_32);
    if ((uint32_t)v15 == 1) {
        v15 = sub_1410d9ab0(this);
        if ((uint32_t)v15 == 1) {
            v16 = (struct s_1410d9940_3 *)this->f0x8_64;
            v16->f0x8_16 = 0;
            v16->f0xa_8 = 0;
            v15 = 1;
        }
    }
    return v15;
}
