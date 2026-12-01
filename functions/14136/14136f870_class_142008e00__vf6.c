/* class_142008e00::vf6 @ 0x14136f870
 * name: class_142008e00::vf6 (vtable); C name class_142008e00__vf6
 * 517 bytes, 19 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136f936 sub_1413631d0
 *   0x14136f964 sub_1413703c0
 *   0x14136f9a0 (indirect)
 *   0x14136f9c5 sub_14136fe60
 *   0x14136fa13 sub_14135f700
 *   0x14136fa31 (indirect)
 *   0x14136fa4b (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008e00 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64, f0x38_32, f0x3c_8, f0x60_64 */

struct s_14136f870_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f870_1) == 8, "");

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14136f870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f870_32) == 104, "");

struct s_14136f870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14136f870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f870_33) == 24, "");

struct s_14136f870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f870_34) == 64, "");

// 0x14136f870 class_142008e00__vf6 (517 bytes)
// likely: the result (heuristic)
uint64_t class_142008e00__vf6(struct class_142008e00 *this, struct s_14136f870_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v20, v21;
    uint64_t v14;
    struct s_14136f870_32 *v16;
    struct class_141dff640 *v18;
    struct s_14135f700_0 *v19;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (this->f0x10_64 == 0) {
        return 0;
    }
    shadow_2 = 0;
    if (this->f0x3c_8 == 0) {
        v1 = (a2->f0x4_32 + 31) & 0xffffffe0;
        v2 = (a2->f0x0_32 + 31) & 0xffffffe0;
        v3 = v2 < 32 ? 32 : v2;
        *(uint32_u *)shadow_0 = v3;
        v4 = v1 < 32 ? 32 : v1;
        *(uint32_u *)&shadow_0[4] = v4;
        v5 = v3;
        v6 = v4;
    } else {
        v7 = a2->f0x0_32;
        *(uint32_u *)shadow_0 = 1;
        *(uint32_u *)&shadow_0[4] = 1;
        if (v7 >= 2) {
            v8 = 1;
            do {
                v9 = v8 << 1;
                v8 = v9;
            } while (v8 < v7);
            *(uint32_u *)shadow_0 = v9;
        }
        v10 = a2->f0x4_32;
        if (v10 >= 2) {
            v11 = 1;
            do {
                v12 = v11 << 1;
                v11 = v12;
            } while (v11 < v10);
            *(uint32_u *)&shadow_0[4] = v12;
        }
        *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0;
        v5 = *(uint32_u *)shadow_0;
        v6 = *(uint32_u *)&shadow_0[4];
    }
    v13 = this->f0x38_32;
    v14 = (uint64_t)((uint32_t)sub_1413631d0(v13) * (v5 * v6)) >> 3;
    v15 = (uint32_t)sub_1413703c0(this, &shadow_2, shadow_0, 3, v13, v14);
    if (v15 == 0) {
        v16 = *(ptr_u *)(shadow_2 + 16);
        VCALL(v16, 5)(v16, 1) /* likely */;
        v17 = a2->f0x0_32;
        v16->f0x3c_32 = a2->f0x4_32;
        v16->f0x30_64 = 0;
        v16->f0x38_32 = v17;
        VCALL(v16, 1)(v16) /* likely */;
    } else {
        if (v15 != 1) {
            return 0;
        }
        v18 = (struct class_141dff640 *)this->f0x10_64;
        v19 = (struct s_14135f700_0 *)v18->vt->vf1__purecall(v18, v13, 1, shadow_0, 1024, 0, 0) /* likely */;
        if (v19 == NULL) {
            v16 = NULL;
        } else {
            v16 = (struct s_14136f870_32 *)sub_14136fe60(this, shadow_0, 3, v13, v19);
            if (v16 != NULL) {
                v16->f0x58_32 = 1;
                v16->f0x48_64 = this->f0x60_64;
                v16->f0x40_64 = (uint64_t)this + 88;
                *(ptr_u *)this->f0x60_64 = (void *)v16 + 64;
                this->f0x60_64 = (uint64_t)&v16->f0x40_64;
                v20 = a2->f0x0_32;
                v21 = a2->f0x4_32;
                v16->f0x30_64 = 0;
                v16->f0x38_32 = v20;
                v16->f0x3c_32 = v21;
                v16->f0x60_64 = v14;
                this->f0x30_64 = this->f0x30_64 + v14;
            }
            sub_14135f700(v19);
        }
    }
    return (uint64_t)v16;
}
