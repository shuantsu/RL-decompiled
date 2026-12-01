/* class_141f1cd38::vf13 @ 0x1410304c0
 * name: class_141f1cd38::vf13 (vtable); C name class_141f1cd38__vf13
 * 1053 bytes, 54 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410304ff (indirect)
 *   0x141030504 (indirect)
 *   0x141030516 (indirect)
 *   0x141030587 sub_141067ad0
 *   0x1410305e5 sub_141067af0
 *   0x141030622 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141030643 memcpy (import)
 *   0x1410306ae sub_140fa33c0
 *   0x1410306d9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410306fd memcpy (import)
 *   0x141030729 (indirect)
 *   0x141030736 sub_14100a0a0
 *   0x141030747 sub_141067af0
 *   0x1410307c6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410307e9 memcpy (import)
 *   0x1410307f5 sub_14102fde0
 *   0x141030814 void AK::MemoryMgr::Free(int, void*)
 *   0x141030833 sub_141067890
 *   0x14103085f (indirect)
 *   0x14103086c sub_141030ad0
 *   0x141030889 sub_14102fcb0
 *   0x141030899 sub_1410302e0
 * structure: 27 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i64@rax class_141f1cd38__vf13(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_8, f0x40_64, f0x58_64, f0x60_32, f0x68_32, f0x7e_8, f0x80_32, f0xb0_64, f0xb8_32, f0xc0_64, f0xd8_8 */

struct s_1410304c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[488];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[127];
    uint64_t f0x288_64; /* struct s_1410304c0_33 * */
    uint8_t _pad_0x290[104];
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[10];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[44];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410304c0_32) == 836, "");

struct s_1410304c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410304c0_33) == 16, "");

struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410304c0 class_141f1cd38__vf13 (1053 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cd38__vf13(struct class_141f1cd38 *this)
{
    struct s_1410304c0_32 *v1, *v3;
    void *v2, *v15, *v26, *v27;
    struct s_1410304c0_33 *v4;
    uint64_t v5, v6, v8, v14, v16, v22, v24;
    uint32_t v7, v9, v10, v12, v13, v20, v21, v23, v28, v29;
    struct s_140fa33c0_0 *v11;
    uint8_t v17, v18, v19, v25;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_1410304c0_32 *)this->f0x18_64;
    this->f0x20_8 = this->f0x20_8 ^ (((v1->f0x2fd_8 >> 4) ^ this->f0x20_8) & 2);
    v2 = (void *)v1->f0x18_64;
    if ((v1->f0x208_8 & 1) != 0) {
        VTCALL(v2, 14)((void *)v1 + 24, v1) /* likely */;
        if ((v1->f0x208_8 & 0x10) != 0) {
            VCALL(&v1->f0x18_64, 15)((void *)v1 + 24) /* likely */;
        }
    } else {
        VTCALL(v2, 13)((void *)v1 + 24, 0) /* likely */;
    }
    if (this->f0x40_64 == 0) {
        v3 = (struct s_1410304c0_32 *)this->f0x18_64;
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)local_68 = 0;
        v4 = (struct s_1410304c0_33 *)v3->f0x288_64;
        *(ptr_u *)local_78 = v4;
        *(uint16_u *)&local_78[8] = v3->f0x2f8_16;
        *(uint8_t *)&local_78[10] = f32_to_i32_trunc(v3->f0x308_f32);
        if ((uint8_t)(v4->f0xc_32 & 0x7c) == 12 || ((uint8_t)(*(uint32_u *)(v3->f0x288_64 + 12) >> 1) & 1) != 0) {
            *(uint64_u *)local_68 = v3->f0x338_64;
            *(uint32_u *)&local_68[8] = v3->f0x340_32;
        }
        v5 = sub_141067ad0((void *)this + 64, local_78);
        if ((uint32_t)v5 != 1) {
            return v5;
        }
    }
    if (this->f0xb0_64 == 0) {
        local_58 = 0;
        local_50 = 0;
        *(uint64_u *)shadow_3 = 0;
        *(uint32_u *)shadow_0 = 0;
        v6 = sub_141067af0((void *)this + 64, shadow_3, shadow_0);
        if ((uint32_t)v6 == 46) {
            return 63;
        }
        v7 = 0;
        for (;;) {
            if ((uint32_t)v6 != 45 && (uint32_t)v6 != 17) {
                return 2;
            }
            v8 = this->f0xc0_64;
            v9 = *(uint32_u *)shadow_0;
            if (v8 == 0) {
                v10 = v9;
                v11 = *(ptr_u *)shadow_3;
            } else {
                v12 = this->f0xb8_32;
                v13 = v9 + v12;
                v14 = AK__MemoryMgr__Realloc(5, v8, v13) /* likely */;
                this->f0xc0_64 = v14;
                if (v14 == 0) break;
                memcpy(v14 + v12, *(uint64_u *)shadow_3, *(uint32_u *)shadow_0) /* likely */;
                v11 = (struct s_140fa33c0_0 *)this->f0xc0_64;
                this->f0xb8_32 = v13;
                v10 = v13;
                v7 = v12;
            }
            v15 = (void *)this + 152;
            local_58 = 0;
            local_48 = 0;
            v16 = v10;
            v5 = sub_140fa33c0(v11, v10, local_78, v15, &local_68[8], &local_68[12], local_68, &local_68[4], &local_58, &local_48, 0);
            if ((uint32_t)v5 == 1) {
                v17 = this->f0x7e_8;
                if ((v17 & 2) != 0 || (v17 & 0x38) != 0) {
                    v18 = 1;
                } else {
                    v18 = 0;
                }
                v19 = (this->f0xd8_8 & 0xfe) | v18;
                v20 = *(uint32_u *)&local_68[12];
                this->f0xd8_8 = v19;
                if (v20 != 0 && v20 <= *(uint32_u *)&local_68[8]) {
                    return 7;
                }
                v21 = local_58;
                this->f0x80_32 = 0;
                if (v21 != 0) {
                    if ((v19 & 1) == 0) {
                        v22 = AK__MemoryMgr__Malloc(5, v21) /* likely */;
                        this->f0x10_64 = v22;
                        if (v22 == 0) break;
                        memcpy(v22, local_50, local_58) /* likely */;
                    } else {
                        this->f0x10_64 = local_50;
                    }
                }
                v5 = sub_14102fde0(this, local_78);
                if ((uint32_t)v5 != 1) {
                    return v5;
                }
                if (this->f0xc0_64 != 0) {
                    AK__MemoryMgr__Free(5) /* likely */;
                    this->f0xc0_64 = 0;
                    this->f0xb8_32 = 0;
                }
                v5 = sub_141067890((void *)this + 64, *(uint64_u *)shadow_3, *(uint32_u *)shadow_0);
                if ((uint32_t)v5 != 1) {
                    return v5;
                }
                v23 = *(uint32_u *)&local_68[4] - v7;
                this->f0x58_64 = this->f0x58_64 + v23;
                this->f0x60_32 = this->f0x60_32 - v23;
                this->f0x68_32 = this->f0x68_32 + v23;
                goto L_b47;
            }
            if ((uint32_t)v5 != 8) {
                return v5;
            }
            if (this->f0xc0_64 == 0) {
                v24 = AK__MemoryMgr__Malloc(5, v16) /* likely */;
                this->f0xc0_64 = v24;
                if (v24 == 0) break;
                this->f0xb8_32 = v10;
                memcpy(v24, v11, v16) /* likely */;
            }
            v25 = this->f0x7e_8;
            if ((v25 & 0x38) != 16) {
                v26 = (void *)this->f0x40_64;
                if (v26 != NULL) {
                    VCALL(v26, 16)(v26) /* likely */;
                }
            } else {
                this->f0x7e_8 = (v25 & 0xdf) | 0x18;
            }
            sub_14100a0a0(v15);
            v6 = sub_141067af0((void *)this + 64, shadow_3, shadow_0);
            if ((uint32_t)v6 == 46) {
                return 63;
            }
        }
        return 52;
    }
L_b47:
    v27 = (void *)this->f0xb0_64;
    v28 = *(uint32_u *)VCALL(v27, 2)(v27, shadow_0, (void *)this + 64) /* likely */;
    if (v28 != 1) {
        return v28;
    }
    sub_141030ad0(this);
    if ((*(uint8_t *)(this->f0x18_64 + 765) & 0x40) == 0) {
        return 1;
    }
    sub_14102fcb0(this, shadow_3, shadow_0);
    v29 = (uint32_t)sub_1410302e0(this, *(uint32_u *)shadow_3, *(uint16_u *)shadow_0);
    return v29 != 1 ? v29 : 1;
}
