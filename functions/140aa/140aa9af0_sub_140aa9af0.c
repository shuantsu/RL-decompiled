/* sub_140aa9af0 @ 0x140aa9af0
 * 504 bytes, 11 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa9b54 sub_140324c10
 *   0x140aa9b65 sub_14037bae0
 *   0x140aa9c42 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140aa9af0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1b0_64, f0x340_32, f0x340_64, f0x344_32, f0x348_64, f0x350_32, f0x354_32 */

struct s_140aa9af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[116];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9af0_32) == 128, "");

struct s_140aa9af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9af0_33) == 92, "");

struct s_140aa9af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9af0_34) == 92, "");

// 0x140aa9af0 sub_140aa9af0 (504 bytes)
// likely: that there is no result (heuristic)
void sub_140aa9af0(struct class_141d2e9e0 *this)
{
    uint32_t v1, v3, v7, v8, v10, v14;
    int32_t v2, v9, v13, v15;
    uint64_t v4, v5, v6, v12;
    struct s_140aa9af0_32 *v11;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)(this->f0x1b0_64 + 124);
    v2 = this->f0x124_32;
    this->f0x350_32 = 0;
    v3 = v1 != 0 ? v1 : 1;
    if (this->f0x354_32 != (uint32_t)v2) {
        this->f0x354_32 = v2;
        v4 = this->f0x348_64;
        if (v4 != 0 || v2 >= 1) {
            this->f0x348_64 = sub_140324c10(v4, (uint32_t)(v2 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 840, this->f0x124_32);
    if ((int32_t)this->f0x124_32 < 1) {
        this->f0x340_64 = 0;
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = this->f0x28_32;
        v11 = (struct s_140aa9af0_32 *)this->f0x1b0_64;
        v12 = (int32_t)(*(uint16_u *)(v5 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64;
        shadow_1 = 0;
        local_58 = 0;
        shadow_3 = 0;
        shadow_2 = 0;
        shadow_0 = v10;
        VCALL(v11, 114)(v11, this, v12, &shadow_0, &shadow_1, &local_58, local_60, local_68, local_70, local_78, local_80, local_88, &shadow_3, &shadow_2, 0, 0, 0, 0, 0, 0) /* likely */;
        *(uint32_u *)(v6 + this->f0x348_64) = *(uint32_u *)(shadow_1 + 88);
        v13 = *(uint32_u *)(shadow_1 + 88);
        if (v13 >= 1) {
            v14 = (v13 + 4) * v3 + v8;
            v7 = v7 + (v13 + 2) * v3;
            v8 = v9 < (int32_t)(this->f0x124_32 - 1) ? v14 : v14 - 4;
        }
        v15 = v9 + 1;
        v5 = v5 + 2;
        v6 = v6 + 4;
        v9 = v15;
    } while (v9 < (int32_t)this->f0x124_32);
    this->f0x340_32 = v7;
    this->f0x344_32 = v8;
    return;
}
