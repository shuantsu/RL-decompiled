/* sub_1410238b0 @ 0x1410238b0
 * 398 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410238e6 sub_14100a5b0
 *   0x14102392f sub_14100a840
 *   0x14102394b sub_14100b6a0
 *   0x1410239df sub_1410250d0
 *   0x141023a12 sub_141023cd0
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f1c0b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410238b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c0b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x60_64, f0x68_32, f0x6c_32, f0xa0_64 */

struct s_1410238b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410238b0_1) == 10, "");

struct s_1410238b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410238b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410238b0_32) == 136, "");

struct s_1410238b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[9];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410238b0_33) == 14, "");

struct s_1410238b0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410238b0_34) == 3, "");

// 0x1410238b0 sub_1410238b0 (398 bytes)
// likely: the result (heuristic)
int32_t sub_1410238b0(struct class_141f1c0b8 *this, struct s_1410238b0_1 *a2, void *a3)
{
    uint8_t v1, v7;
    uint32_t v2, v9, v10, v11, v12;
    struct s_1410238b0_32 *v3;
    struct s_1410238b0_33 *v4;
    struct s_1410238b0_34 *v5;
    uint16_t v6;
    void *v8;
    uint64_t v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0x10_32;
    shadow_3 = 0;
    v2 = (uint32_t)sub_14100a5b0((void *)this + 80, 3, v1, a2, a3, &shadow_3);
    if (v2 != 1) {
        return v2 == 3 ? 1 : v2;
    }
    v3 = (struct s_1410238b0_32 *)this->f0xa0_64;
    while (v3 != NULL) {
        v4 = (struct s_1410238b0_33 *)shadow_3;
        sub_14100a840((void *)v3 + 136, v4);
        *(uint32_u *)shadow_0 = v4->f0x0_32;
        *(uint8_t *)&shadow_0[4] = v4->f0xd_8;
        sub_14100b6a0((void *)v3 + 8, *(uint64_u *)shadow_0);
        v3 = (struct s_1410238b0_32 *)v3->f0x80_64;
    }
    v5 = (struct s_1410238b0_34 *)this->f0x60_64;
    v6 = a2->f0x8_16;
    v7 = a2->f0x1_8;
    v8 = (void *)v5 + ((uint64_t)this->f0x68_32 << 3);
    if (v5 != v8) {
        while (v5->f0x0_16 != v6) {
            v5 = (void *)v5 + 8;
            if (v5 == v8) goto L_b10;
        }
        v5->f0x2_8 = v7;
    }
L_b10:
    v9 = this->f0x68_32;
    if ((uint64_t)v5 != this->f0x60_64 + ((uint64_t)v9 << 3)) {
        sub_141023cd0(this, v6);
        return 1;
    }
    if (v7 == 0) {
        sub_141023cd0(this, v6);
        return 1;
    }
    if (v7 == 1 || v7 == 2 || v7 != 3) {
        v10 = 0;
    } else {
        v10 = 0x3f800000;
    }
    v11 = this->f0x6c_32;
    *(uint32_u *)&shadow_0[4] = v10;
    *(uint16_u *)shadow_0 = v6;
    *(uint8_t *)&shadow_0[2] = v7;
    if (v9 >= v11) {
        if ((uint8_t)sub_1410250d0((void *)this + 96, v11 == 0 ? 1 : (v11 >> 1) + v11) == 0) {
            sub_141023cd0(this, v6);
            return 1;
        }
    }
    if (v9 < this->f0x6c_32) {
        v12 = this->f0x68_32;
        v13 = this->f0x60_64 + ((uint64_t)v12 << 3);
        this->f0x68_32 = v12 + 1;
        if (v13 != 0) {
            *(uint64_u *)v13 = *(uint64_u *)shadow_0;
        }
    }
    sub_141023cd0(this, v6);
    return 1;
}
