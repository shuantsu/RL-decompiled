/* sub_141006020 @ 0x141006020
 * 391 bytes, 22 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006038 sub_141004030
 *   0x14100604b sub_141003190
 *   0x1410060b5 sub_140fbc2d0
 *   0x141006186 sub_140ff5000
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b9b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141006020(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141006020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141006020_32 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006020_1) == 42, "");

struct class_141f1b9b0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xcc_8 */

struct s_141006020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006020_32) == 24, "");

struct s_141006020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141006020_33) == 188, "");

// 0x141006020 sub_141006020 (391 bytes)
// likely: the result (heuristic)
int32_t sub_141006020(struct class_141f1b9b0 *this, struct s_141006020_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v14;
    struct s_141006020_32 *v2;
    uint32_t v4, v5, v6, v11;
    struct s_141006020_33 *v8;
    uint16_t v9, v10;
    uint8_t v12;
    uint128_t v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_141004030(this, 0);
    if (this->f0x68_64 == 0) {
        sub_141003190(this);
    }
    if ((uint16_t)v1 == 0) {
        return 1;
    }
    v2 = (struct s_141006020_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = this->f0x68_64;
        if (v3 != 0) {
            v4 = v2->f0x14_32;
            v5 = v2->f0x10_32;
            if (v5 >= v4) {
                if ((uint8_t)sub_140fbc2d0(v2, v4 == 0 ? 1 : (v4 >> 1) + v4) == 0) goto L_b12;
            }
            if (v5 < v2->f0x14_32) {
                v6 = v2->f0x10_32;
                v2->f0x10_32 = v6 + 1;
                v7 = v2->f0x8_64 + ((uint64_t)v6 << 3);
                if (v7 != 0) {
                    *(uint64_u *)v7 = v3 == -32 ? 0 : v3 + 144;
                }
            }
        }
    }
L_b12:
    if (a3 == 0 || a2->f0x29_8 == 0) {
        return 1;
    }
    if (a2->f0x26_16 != 0) {
        return 1;
    }
    v8 = (struct s_141006020_33 *)this->f0x68_64;
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = v8->f0xba_16;
        v10 = v8->f0xb8_16;
    }
    if ((int32_t)(v10 - (uint32_t)v9) < (uint16_t)v1) {
        v11 = 1;
    } else {
        v12 = this->f0xcc_8;
        v13 = a2->f0x20_32;
        shadow_0 = 0;
        v14 = sub_140ff5000((uint64_t)v8 == 0xffffffffffffffe0 ? 0 : (uint64_t)v8 + 144, (uint16_t)v1, v13, 0, v12 & 1, (v12 >> 1) & 1, &shadow_0, 1);
        a2->f0x26_16 = a2->f0x26_16 + 1;
        v11 = v14;
    }
    return v11;
}
