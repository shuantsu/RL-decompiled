/* class_141cdd2c8::vf8 @ 0x1408cb0f0
 * name: class_141cdd2c8::vf8 (vtable); C name class_141cdd2c8__vf8
 * 283 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cb10d sub_1403b2430
 *   0x1408cb15e sub_1402e4f10
 *   0x1408cb180 GetOutermost
 * tail calls:
 *   sub_1408cda90
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ff5e0 g_1424ff5e0 read 4
 * class: class_141cdd2c8 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141cdd2c8 vtable_141cdd2c8 [code]
 * interface:
 *   signature: void class_141cdd2c8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdd2c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64, f0x80_32 */

struct s_1408cb0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb0f0_32) == 104, "");

struct s_1408cb0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb0f0_33) == 300, "");

struct s_1408cb0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cb0f0_34) == 24, "");

// 0x1408cb0f0 class_141cdd2c8__vf8 (283 bytes)
// likely: that there is no result (heuristic)
void class_141cdd2c8__vf8(struct class_141cdd2c8 *this)
{
    uint64_t v1, v5, v6;
    int32_t v2, v4, v7, v9;
    struct s_1408cb0f0_32 *v3;
    struct s_1408cb0f0_34 *v8;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    if ((int32_t)this->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x78_64);
            if (v3 != NULL) {
                local_28 = v3->f0x60_64;
                local_20 = v2;
                sub_1402e4f10((void *)this + 136, shadow_0, &local_28, 0);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x80_32);
    }
    if ((*(uint32_u *)(GetOutermost(this) + 296) & 0x20000) == 0) {
        if (*(uint32_u *)&g_1424ff5e0 == 0) {
            return;
        }
        sub_1408cda90(this); return;
    }
    v5 = this->f0x10_64;
    if (!((v5 >> 51) & 1)) {
        if (*(uint32_u *)&g_1424ff5e0 == 0) {
            return;
        }
        sub_1408cda90(this); return;
    }
    this->f0x10_64 = v5 & 0xfff7ffffffffffff;
    if ((int32_t)this->f0x80_32 < 1) {
        if (*(uint32_u *)&g_1424ff5e0 == 0) {
            return;
        }
        sub_1408cda90(this); return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + this->f0x78_64);
        if (v8 != NULL) {
            v8->f0x10_64 = v8->f0x10_64 & 0xfff7ffffffffffff;
        }
        v9 = v7 + 1;
        v6 = v6 + 8;
        v7 = v9;
    } while (v7 < (int32_t)this->f0x80_32);
    if (*(uint32_u *)&g_1424ff5e0 == 0) {
        return;
    }
    sub_1408cda90(this); return;
}
