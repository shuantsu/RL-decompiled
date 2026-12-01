/* class_1420a2590::vf105 @ 0x141906e30
 * name: class_1420a2590::vf105 (vtable); C name class_1420a2590__vf105
 * 934 bytes, 30 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a013ee
 * calls:
 *   0x141906e76 sub_141753c30
 *   0x141906f13 (indirect)
 *   0x141906f4d (indirect)
 *   0x141906f74 (indirect)
 *   0x141906f7d (indirect)
 *   0x141906f8c (indirect)
 *   0x141906fd7 (indirect)
 *   0x141907022 (indirect)
 *   0x1419070a0 sub_141939dc0
 *   0x1419070c0 sub_1417bd820
 *   0x14190715c sub_14190d9e0
 *   0x141907196 (indirect)
 *   0x1419071af (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (slot 105, introduced)
 * vtable slots:
 *   slot 105 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf105(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x84_32, f0x142_16, f0x248_64, f0x250_64, f0x3e8_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_141906e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* struct class_4596 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906e30_32) == 1584, "");

struct s_141906e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141906e30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906e30_33) == 24, "");

struct s_141906e30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[408];
    uint16_t f0x1a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906e30_34) == 418, "");

struct s_141906e30_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906e30_35) == 48, "");

// 0x141906e30 class_1420a2590__vf105 (934 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf105(struct class_1420a2590 *this, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v9, *v11, *v12, *v31;
    uint64_t v8, v21, v22;
    int64_t v10;
    struct class_14207d4d0 *v13;
    struct class_14207d4d0 *v14;
    uint32_t v15, v16, v17, v29, v30;
    struct s_141906e30_34 *v18;
    uint16_t v19, v20;
    struct s_141906e30_35 *v23;
    float v24, v25, v26, v27, v28;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t local_50;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_98 = 0xfffffffffffffffe;
    *(uint128_u *)local_60 = 0;
    local_50 = 0;
    sub_141753c30(local_60, 200);
    v1 = *(ptr_u *)local_60;
    v2 = v1 - 8;
    v3 = *(ptr_u *)&local_60[8];
    v4 = v3 - 8;
    v5 = v3 + 800;
    v6 = v4;
    while (v6 != v2) {
        *(uint64_u *)(v3 + 792 - (uint64_t)v4 + (uint64_t)v6) = *(uint64_u *)v6;
        v6 = v6 - 8;
    }
    v7 = v1;
    v8 = 12;
    for (;;) {
        *(uint64_u *)v7 = 0;
        *(uint64_u *)(v7 + 8) = 0;
        *(uint64_u *)(v7 + 16) = 0;
        v9 = v7 + 64;
        *(uint64_u *)(v7 + 24) = 0;
        *(uint64_u *)(v7 + 32) = 0;
        *(uint64_u *)(v7 + 40) = 0;
        *(uint64_u *)(v7 + 48) = 0;
        *(uint64_u *)(v7 + 56) = 0;
        if (v8 != 1) {
            v7 = v9;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(v7 + 72) = 0;
    *(uint64_u *)(v7 + 80) = 0;
    *(uint64_u *)(v7 + 88) = 0;
    *(ptr_u *)&local_60[8] = v5;
    if (v1 != v5) {
        if (local_50 > (uint64_t)v5) {
            v10 = (uint64_t)v5 - (uint64_t)v1;
            v11 = *(ptr_u *)&g_1425578d0;
            v1 = (void *)VCALL(v11, 4)(v11, v1, (uint64_t)(uint32_t)((uint64_t)v10 >> 3) << 3) /* likely */;
            *(ptr_u *)local_60 = v1;
            v5 = v1 + (v10 >> 3 << 3);
            *(ptr_u *)&local_60[8] = v5;
            local_50 = (uint64_t)v5;
        }
    } else {
        if (v1 != NULL) {
            v12 = *(ptr_u *)&g_1425578d0;
            VCALL(v12, 5)(v12, v1, v2) /* likely */;
        }
        *(uint128_u *)local_60 = 0;
        local_50 = 0;
        v5 = *(ptr_u *)&local_60[8];
        v1 = *(ptr_u *)local_60;
    }
    v13 = *(ptr_u *)(this->f0x3e8_64 + 8);
    v14 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
    if (v14->vt->vf2(v14) /* likely */ != 0) {
        v13 = *(ptr_u *)(v13->vt->vf1(v13) /* likely */ + 1576);
    }
    v15 = (uint32_t)v13->vt->vf73(v13, (void *)this + 188, 3, (uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 3), v1, 0, 0xffffffff, (void *)this + 324, 0) /* likely */;
    if ((uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4) != 0) {
        v16 = 0;
        do {
            if (v15 == 0) goto continue_b26;
            v17 = 0;
            for (;;) {
                v18 = *(ptr_u *)(*(uint64_u *)v1 + 16);
                if ((uint8_t)VCALL(v18, 127)(v18, 7) /* likely */ == 0) {
                    v19 = v18->f0x1a0_16;
                    v20 = this->f0x142_16;
                    if (v20 != 0xffff && v19 != 0xffff) {
                        if ((*(uint32_u *)((void *)v13 + ((uint64_t)v20 << 2) + 836) & ((uint32_t)1 << ((uint8_t)v19 & 0x1f))) == 0) goto L_b22;
                    }
                    v21 = ((uint64_t)v16 << 4) + this->f0x248_64;
                    local_90 = *(uint32_u *)v21;
                    local_8c = *(uint32_u *)(v21 + 4);
                    local_88 = *(uint32_u *)(v21 + 8);
                    sub_141939dc0(v18, &local_90, this->f0x68_32, local_70, local_80, /*out rax*/ &v22);
                    if ((uint8_t)v22 != 0) {
                        v23 = (struct s_141906e30_35 *)sub_1417bd820(v18);
                        v24 = as_f32(local_88) - v23->f0x2c_f32;
                        v25 = as_f32(local_8c) - v23->f0x28_f32;
                        v26 = as_f32(local_90) - v23->f0x24_f32;
                        v27 = v26 * v23->f0x4_f32 + v25 * v23->f0x10_f32 + v24 * v23->f0x1c_f32;
                        v28 = v26 * v23->f0x8_f32 + v25 * v23->f0x14_f32 + v24 * v23->f0x20_f32;
                        local_90 = as_u32(v25 * v23->f0xc_f32 + v26 * v23->f0x0_f32 + v24 * v23->f0x18_f32);
                        local_8c = as_u32(v27);
                        local_88 = as_u32(v28);
                        sub_14190d9e0(this, v16, &local_90, v18, shadow_1);
                        break;
                    }
                }
            L_b22:
                v29 = v17 + 1;
                if (v29 >= v15) break;
                v1 = v1 + 8;
                v17 = v29;
            }
            v1 = *(ptr_u *)local_60;
        continue_b26:
            v30 = v16 + 1;
            v16 = v30;
        } while (v16 < (uint32_t)((this->f0x250_64 - this->f0x248_64) >> 4));
    }
    this->vt->vf93(this, this->f0x84_32) /* likely */;
    if (v1 != NULL) {
        v31 = *(ptr_u *)&g_1425578d0;
        VCALL(v31, 5)(v31, v1) /* likely */;
    }
    return;
}
