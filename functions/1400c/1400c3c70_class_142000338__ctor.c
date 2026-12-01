/* class_142000338::class_142000338 @ 0x1400c3c70
 * name: class_142000338::class_142000338 (vtable); C name class_142000338__ctor
 * 575 bytes, 25 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c3eb0, unwind sub_1400c3ed0
 * calls:
 *   0x1400c3cf8 sub_14038f5c0
 *   0x1400c3d1d sub_14038f5c0
 *   0x1400c3d42 memmove (import)
 *   0x1400c3d7f sub_1400c40a0
 *   0x1400c3ded sub_14038f5c0
 *   0x1400c3e0c sub_14038f5c0
 *   0x1400c3e31 memmove (import)
 *   0x1400c3e7c sub_1417096b8
 *   0x1400c3ea7 _invalid_parameter_noinfo_noreturn (import)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * constructor candidate of class_142000338 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142000338__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142000338; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x1400c3c70 class_142000338__ctor (575 bytes)
// likely: the result (heuristic)
struct class_142000338 *class_142000338__ctor(struct class_142000338 *this, struct class_142000338 *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v8, v9, v13, v14, v16, v17;
    void *v3, *v7, *v10, *v11, *v15, *v18;
    int64_t v4, v12;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_70 = (uint64_t)&g_142000338;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    v1 = a2->f0x8_64;
    v2 = a2->f0x10_64;
    if (v1 == v2) {
        local_4c = a3;
        v3 = NULL;
    } else {
        v4 = v2 - v1;
        v5 = v4 >> 2;
        v6 = ~(int64_t)-(int32_t)(v5 >> 62 == 0) | v4;
        if (v6 < 4096) {
            if (v6 == 0) {
                v7 = NULL;
            } else {
                v7 = (void *)sub_14038f5c0(v6) /* likely */;
            }
        } else {
            v8 = sub_14038f5c0(v6 < 0xffffffffffffffd9 ? v6 + 39 : 0xffffffffffffffff) /* likely */;
            v7 = (void *)((v8 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v7 - 8) = v8;
        }
        *(ptr_u *)local_68 = v7;
        v9 = v5 << 2;
        v3 = v7 + v9;
        local_58 = (uint64_t)v3;
        memmove(v7, v1, v4) /* likely */;
        v10 = v7 + v4;
        *(ptr_u *)&local_68[8] = v10;
        local_4c = a3;
        if (v9 != (uint64_t)v4) {
            *(uint32_u *)v10 = a3;
            v11 = v10 + 4;
            *(ptr_u *)&local_68[8] = v11;
            goto L_b11;
        }
    }
    local_78 = (uint64_t)&local_58;
    sub_1400c40a0(local_68, v3, &local_4c);
    v7 = *(ptr_u *)local_68;
    v11 = *(ptr_u *)&local_68[8];
L_b11:
    this->vt = (void *)&g_142000338;
    *(uint128_u *)&this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    if (v7 != v11) {
        v12 = (uint64_t)v11 - (uint64_t)v7;
        v13 = v12 >> 2;
        v14 = ~(int64_t)-(int32_t)(v13 >> 62 == 0) | v12;
        if (v14 < 4096) {
            if (v14 == 0) {
                v15 = NULL;
            } else {
                local_78 = (uint64_t)&local_58;
                v15 = (void *)sub_14038f5c0(v14) /* likely */;
            }
        } else {
            local_78 = (uint64_t)&local_58;
            v16 = sub_14038f5c0(v14 < 0xffffffffffffffd9 ? v14 + 39 : 0xffffffffffffffff) /* likely */;
            v15 = (void *)((v16 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(v15 - 8) = v16;
        }
        this->f0x8_64 = (uint64_t)v15;
        this->f0x10_64 = (uint64_t)v15;
        this->f0x18_64 = (uint64_t)v15 + (v13 << 2);
        memmove(v15, v7, v12) /* likely */;
        this->f0x10_64 = (uint64_t)v15 + v12;
        v7 = *(ptr_u *)local_68;
    }
    local_70 = (uint64_t)&g_142000338;
    if (v7 == NULL) {
        return this;
    }
    v17 = local_58 - (uint64_t)v7;
    if (v17 >= 4096) {
        v18 = v7 - 8;
        if ((uint64_t)v18 - *(uint64_u *)v18 > 31) {
            _invalid_parameter_noinfo_noreturn(__noarg, v17) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    return this;
}
