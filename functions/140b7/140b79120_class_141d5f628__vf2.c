/* class_141d5f628::vf2 @ 0x140b79120
 * name: class_141d5f628::vf2 (vtable); C name class_141d5f628__vf2
 * 1268 bytes, 47 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b791e3 sub_140324c10
 *   0x140b791f4 sub_140411410
 *   0x140b79236 sub_140324c10
 *   0x140b79258 sub_140324c10
 *   0x140b79279 sub_140396550
 *   0x140b7928d sub_140324c10
 *   0x140b792af sub_140396550
 *   0x140b792ce (indirect)
 *   0x140b79353 sub_1402d7bd0
 *   0x140b7936b sub_1404200e0
 *   0x140b793d5 sub_1402d7bd0
 *   0x140b793fb sub_140324c10
 *   0x140b795a2 (indirect)
 *   0x140b795b7 sub_140324820
 *   0x140b795c7 __security_check_cookie
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d5f628 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5f628 vtable_141d5f628 [code]
 * interface:
 *   signature: void class_141d5f628__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f628; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0xe8_32, f0xf0_32, f0xf8_32, f0x118_64, f0x120_32, f0x124_32, f0x128_64, f0x188_64, f0x198_64, f0x1a0_64, f0x1b8_64, f0x1f0_32, f0x1f4_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140b79120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79120_32) == 168, "");

// 0x140b79120 class_141d5f628__vf2 (1268 bytes)
// likely: that there is no result (heuristic)
void class_141d5f628__vf2(struct class_141d5f628 *this, void *a2)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v9, v16, v17, v18, v19, v20, v21, v23, v27, v28, v29, v30, v42,
        v43, v44, v45;
    uint32_t v8, v11, v12, v22, v38, v39, v41;
    uint64_t v10, v13, v14, v24, v25, v31, v32, v33, v34, v40, v46;
    void *v15, *v35;
    struct s_140b79120_32 *v26;
    uint8_t v36;
    int64_t v37;
    uint64_t local_1a8;
    uint8_t local_198[192];
    uint64_t local_d8;
    uint8_t local_c8[8];
    uint32_t local_b0;
    uint64_t local_a0;
    uint64_t local_80;
    uint64_t local_78;

    local_1a8 = (uint64_t)a2;
    v1 = this->f0x1f0_32;
    if (v1 < 0) {
        v2 = this->f0x1f4_32;
        v3 = this->f0xe8_32;
        v4 = v3 + v2;
        v5 = v3 <= v4 ? v3 : v4;
        v6 = v2 > -1 ? v2 : 0;
    } else {
        v7 = this->f0xe8_32;
        v5 = v1 <= v7 ? v1 : v7;
        v6 = v5;
    }
    v8 = this->f0xf0_32;
    v9 = (v5 - v6 + 1) * v8 * v8;
    this->f0x120_32 = 0;
    if (this->f0x124_32 != (uint32_t)v9) {
        this->f0x124_32 = v9;
        v10 = this->f0x118_64;
        if (v10 != 0 || v9 >= 1) {
            this->f0x118_64 = sub_140324c10(v10, (uint32_t)(v9 << 5), 8) /* likely */;
        }
    }
    sub_140411410(local_198);
    v11 = this->f0xf0_32;
    v12 = v11 * v11;
    *(uint32_u *)local_c8 = 0;
    if (*(uint32_u *)&local_c8[4] != v12) {
        *(uint32_u *)&local_c8[4] = v12;
        if ((int32_t)v12 < 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v12, 0) /* likely */;
        } else {
            v13 = local_d8;
            if (v12 > 1) {
                if (v13 != 0) {
                    local_d8 = sub_140324c10(v13, v12 * 192, 8) /* likely */;
                } else if ((int32_t)v12 < 1) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                } else {
                    v14 = sub_140324c10(v13, v12 * 192, 8) /* likely */;
                    local_d8 = v14;
                    if (v14 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    }
                }
            } else if (v13 != 0) {
                local_d8 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
    }
    local_80 = this->f0x188_64;
    v15 = (void *)this->f0x1a0_64;
    local_78 = VCALL(v15, 97)(v15, 0, 0) /* likely */;
    local_a0 = this->f0x1b8_64;
    local_b0 = (0.0f > this->f0x60_f32 ? (uint32_t)0x400a : 0x4008) | (local_b0 & 0xfffe781d);
    if (v6 <= v5) {
        do {
            v16 = this->f0xf0_32;
            if (v16 < 1) goto continue_b40;
            v17 = v16;
            v18 = 0;
            do {
                if (v17 < 1) {
                    v19 = v17;
                    goto continue_b39;
                }
                v20 = 0;
                do {
                    v21 = *(uint32_u *)local_c8;
                    v22 = v21 + 1;
                    *(uint32_u *)local_c8 = v22;
                    v23 = *(uint32_u *)&local_c8[4];
                    if ((int32_t)v22 > v23) {
                        if (v22 > 1) {
                            v24 = sub_1402d7bd0(v22, (uint32_t)v23, 192);
                        } else {
                            v24 = 1;
                        }
                        *(uint32_u *)&local_c8[4] = v24;
                        sub_1404200e0(local_198, (uint32_t)v21, (uint32_t)v24, 192);
                    }
                    v25 = local_d8;
                    v26 = (struct s_140b79120_32 *)((int64_t)v21 * 192 + ((v25 != 0 ? 0 : (uint64_t)local_198) | v25));
                    if (v26 != NULL) {
                        v26->f0x80_64 = 0;
                        *(uint64_u *)&v26->f0x8c_32 = 0;
                        v26->f0xa0_64 = 0;
                        *(uint64_u *)((void *)v26 + 168) = 0;
                    }
                    v27 = this->f0x120_32;
                    v28 = v27 + 1;
                    this->f0x120_32 = v28;
                    v29 = this->f0x124_32;
                    if (v28 > v29) {
                        v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 32);
                        this->f0x124_32 = v30;
                        v31 = this->f0x118_64;
                        if (v31 != 0 || v30 >= 1) {
                            this->f0x118_64 = sub_140324c10(v31, (uint32_t)(v30 << 5), 8) /* likely */;
                        }
                    }
                    v32 = ((int64_t)v27 << 5) + this->f0x118_64;
                    v26->f0xa0_64 = v32;
                    v33 = (int64_t)(int32_t)(v18 * this->f0xf0_32 + v20) * 320 + this->f0x128_64;
                    *(uint128_u *)v26 = *(uint128_u *)v33;
                    *(uint128_u *)((void *)v26 + 16) = *(uint128_u *)(v33 + 16);
                    *(uint128_u *)((void *)v26 + 32) = *(uint128_u *)(v33 + 32);
                    *(uint128_u *)((void *)v26 + 48) = *(uint128_u *)(v33 + 48);
                    v34 = (int64_t)(int32_t)(v18 * this->f0xf0_32 + v20) * 320 + this->f0x128_64;
                    *(uint128_u *)((void *)v26 + 64) = *(uint128_u *)(v34 + 64);
                    *(uint128_u *)((void *)v26 + 80) = *(uint128_u *)(v34 + 80);
                    *(uint128_u *)((void *)v26 + 96) = *(uint128_u *)(v34 + 96);
                    *(uint128_u *)((void *)v26 + 112) = *(uint128_u *)(v34 + 112);
                    *(uint64_u *)v32 = (int64_t)(int32_t)(v18 * this->f0xf0_32 + v20) * 320 + this->f0x128_64;
                    *(ptr_u *)(v32 + 8) = this;
                    *(uint32_u *)(v32 + 16) = v20;
                    *(uint32_u *)(v32 + 20) = v18;
                    *(uint32_u *)(v32 + 24) = v6;
                    v35 = (void *)this->f0x198_64;
                    v36 = (uint8_t)v6 & 0x1f;
                    v37 = 256 / (int64_t)(int32_t)ashr32(this->f0xf8_32, v36);
                    if ((int32_t)v37 != v37) __trap("de");
                    if ((uint32_t)v37 != 0) {
                        v38 = (int32_t)(0x7c000000 - ((uint32_t)((uint32_t)v37 == 0 ? (uint64_t)(uint32_t)v37 : (uint64_t)(31 - clz32((uint32_t)v37))) << 26)) >> 31;
                        if ((uint32_t)v37 == 1) {
                            v39 = 32;
                            goto continue_b38;
                        }
                        v40 = (uint32_t)v37 - 1;
                    } else {
                        v40 = (uint32_t)v37 - 1;
                        v38 = 0xffffffff;
                    }
                    v39 = 31 - (uint32_t)((uint32_t)v40 == 0 ? v40 : (uint64_t)(31 - clz32((uint32_t)v40)));
                continue_b38:
                    v26->f0x80_64 = *(uint64_u *)(v35 + (((32 - v39) & (uint64_t)~v38) << 3));
                    v41 = ashr32(this->f0xf8_32, v36) - 1;
                    v26->f0x8c_32 = (v41 * v41) << 1;
                    v26->f0x88_32 = 0;
                    v26->f0x94_32 = 0;
                    v26->f0x98_32 = (ashr32(this->f0xf8_32, v36) << 8) - 1;
                    v42 = v20 + 1;
                    v43 = this->f0xf0_32;
                    v20 = v42;
                } while (v20 < v43);
                v19 = v43;
            continue_b39:
                v44 = v18 + 1;
                v17 = v19;
                v18 = v44;
            } while (v18 < v17);
        continue_b40:
            v45 = v6 + 1;
            v6 = v45;
        } while (v6 <= v5);
        a2 = (void *)local_1a8;
    }
    VCALL(a2, 1)(a2, local_198, 0.0, 3.4028235e38f) /* likely */;
    *(uint64_u *)local_c8 = 0;
    v46 = local_d8;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return;
}
