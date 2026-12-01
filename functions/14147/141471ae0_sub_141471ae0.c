/* sub_141471ae0 @ 0x141471ae0
 * 460 bytes, 26 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141471c79 sub_141474c70
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141471ae0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xe0_32, f0xe0_64, f0xe8_64, f0xf8_64 */

struct s_141471ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471ae0_32) == 18, "");

struct s_141471ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471ae0_33) == 18, "");

// 0x141471ae0 sub_141471ae0 (460 bytes)
// likely: that there is no result (heuristic)
void sub_141471ae0(struct class_142016120 *this, uint16_t a2, uint16_t a3, uint32_t a4)
{
    void *v1, *v5;
    bool v2;
    uint64_t v3, v4, v9, v10, v14;
    int64_t v6, v8, v11, v13;
    struct s_141471ae0_32 *v7;
    struct s_141471ae0_33 *v12;
    uint8_t local_38[32];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)this->f0xa8_64;
    shadow_1 = a2;
    v2 = v1 == NULL;
    if (v2) {
        return;
    }
    v3 = 2;
    v4 = 5381;
    do {
        v4 = *(uint8_t *)(local_38 + v3 + 71) + v4 * 0x1003f;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = v1 + 8;
    v6 = *(uint64_u *)v5 & v4;
    v7 = v1 + ((v6 + ((v6 + 1) << 1)) << 3);
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) {
        return;
    }
    v8 = v6;
    for (; v7->f0x8_64 != (uint64_t)v6 || v7->f0x10_16 != a2; v7 = (uint64_t)v1 + ((v8 + ((v8 + 1) << 1)) << 3)) {
        v8 = v7->f0x0_64;
        if (v8 == -1) {
            return;
        }
    }
    if (v8 < 0 || (uint64_t)v1 + ((v8 + ((v8 + 2) << 1)) << 3) == 0) {
        return;
    }
    shadow_1 = a3;
    if (v2) {
        return;
    }
    v9 = 2;
    v10 = 5381;
    do {
        v10 = *(uint8_t *)(local_38 + v9 + 71) + v10 * 0x1003f;
        v9 = v9 - 1;
    } while (v9 != 0);
    v11 = *(uint64_u *)v5 & v10;
    v12 = v1 + ((v11 + ((v11 + 1) << 1)) << 3);
    if (v12->f0x0_64 == -2 || v12->f0x8_64 != (uint64_t)v11) {
        return;
    }
    v13 = v11;
    for (; v12->f0x8_64 != (uint64_t)v11 || v12->f0x10_16 != a3; v12 = (uint64_t)v1 + ((v13 + ((v13 + 1) << 1)) << 3)) {
        v13 = v12->f0x0_64;
        if (v13 == -1) {
            return;
        }
    }
    if (v13 >= 0 && (uint64_t)v1 + ((v13 + ((v13 + 2) << 1)) << 3) != 0) {
        *(uint16_u *)&shadow_0[2] = a3;
        v14 = this->f0xe0_64 >> 6;
        *(uint16_u *)shadow_0 = a2;
        *(uint32_u *)&shadow_0[4] = a4;
        if (v14 >= this->f0xe8_64) {
            sub_141474c70((void *)this + 216, v14);
        }
        *(uint64_u *)(*(uint64_u *)(this->f0xf8_64 + (v14 << 3)) + ((uint64_t)(this->f0xe0_32 & 0x3f) << 3)) = *(uint64_u *)shadow_0;
        this->f0xe0_64 = this->f0xe0_64 + 1;
    }
    return;
}
