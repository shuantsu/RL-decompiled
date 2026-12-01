/* class_141c7cd90::class_141c7cd90 @ 0x1406d1eb0
 * name: class_141c7cd90::class_141c7cd90 (vtable); C name class_141c7cd90__ctor
 * 938 bytes, 40 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbf00, unwind sub_1419cbf10, unwind sub_1419cbf50, unwind sub_1419cbf70, unwind sub_1419cbf90, unwind sub_1419cbfb0, unwind sub_1419cbfd0, unwind sub_1419cbff0
 * calls:
 *   0x1406d1f48 sub_140324c10
 *   0x1406d1f69 sub_140396550
 *   0x1406d1f8b sub_140396550
 *   0x1406d1fc1 sub_1402d7bd0
 *   0x1406d1ffa memcpy (import)
 *   0x1406d2010 sub_140324c10
 *   0x1406d202b sub_140324c10
 *   0x1406d2042 memcpy (import)
 *   0x1406d205c sub_140396550
 *   0x1406d207d sub_140396550
 *   0x1406d20a6 memset (import)
 *   0x1406d2123 sub_140942d60
 *   0x1406d213c sub_1406d1ce0
 *   0x1406d215a sub_1406d7030
 *   0x1406d2176 (indirect)
 *   0x1406d2193 (indirect)
 *   0x1406d21b0 (indirect)
 *   0x1406d21cd (indirect)
 *   0x1406d21ea (indirect)
 *   0x1406d2207 (indirect)
 *   0x1406d2213 class_141b7b258::~class_141b7b258
 *   0x1406d223a __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x141b8b9a0 g_141b8b9a0 stored
 *   0x141c7a370 g_141c7a370 stored
 *   0x141c7cd90 g_141c7cd90 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141c7cd90 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141c7cd90__ctor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7cd90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x40_32, f0x40_64, f0x44_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d1eb0 class_141c7cd90__ctor (938 bytes)
// likely: the result (heuristic)
void *class_141c7cd90__ctor(struct class_141c7cd90 *this, uint64_t a2)
{
    void *v1, *v17, *v19, *v21, *v23, *v25, *v27;
    uint32_t v2, v5;
    uint64_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v22, v24, v26;
    int32_t v4, v6, v8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_398;
    uint128_t local_388;
    uint32_t local_378;
    uint32_t local_270;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[168];
    uint64_t local_78;
    uint32_t local_58;

    local_3b0 = (uint64_t)this;
    local_3a8 = (uint64_t)this;
    this->vt = (void *)&g_141c7cd90;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    v1 = (void *)this + 24;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    v2 = (int32_t)(a2 + 74) / 75;
    if (v2 != 0) {
        this->f0x44_32 = v2;
        if ((int32_t)v2 < 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v2, 0) /* likely */;
        } else if (v2 >= 3) {
            if ((int32_t)v2 < 1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
            } else {
                v3 = sub_140324c10(0, v2 << 4, 8) /* likely */;
                this->f0x38_64 = v3;
                if (v3 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                }
            }
        }
    }
    v4 = this->f0x40_32;
    v5 = v4 + v2;
    this->f0x40_32 = v5;
    v6 = this->f0x44_32;
    if ((int32_t)v5 > v6) {
        if (v5 > 2) {
            v7 = sub_1402d7bd0(v5, (uint32_t)v6, 16);
            this->f0x44_32 = v7;
            v8 = v4 << 4;
            if ((int32_t)v7 < 0) goto L_b21;
        } else {
            this->f0x44_32 = 2;
            v8 = v4 << 4;
            v7 = 2;
        }
        if (v8 >= 0) {
            v9 = this->f0x38_64;
            if ((uint32_t)v7 > 2) {
                v10 = (uint32_t)v7 << 4;
                if (v9 == 0) {
                    v11 = sub_140324c10(v9, v10, 8) /* likely */;
                    this->f0x38_64 = v11;
                    if (v11 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        goto L_b22;
                    }
                    memcpy(v11, v1, (int64_t)v8) /* likely */;
                    goto L_b22;
                }
            } else {
                if (v9 == 0) goto L_b22;
                memcpy(v1, v9, (int64_t)v8) /* likely */;
                v9 = this->f0x38_64;
                if (v9 == 0) goto L_b22;
                v10 = 0;
            }
            this->f0x38_64 = sub_140324c10(v9, v10, 8) /* likely */;
            goto L_b22;
        }
    L_b21:
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v7, v8) /* likely */;
    }
L_b22:
    v12 = this->f0x38_64;
    memset(((v12 == 0 ? (uint64_t)v1 : 0) | v12) + ((int64_t)v4 << 4), 0, (int64_t)(int32_t)v2 << 4) /* likely */;
    if ((int32_t)v2 >= 1) {
        v13 = 0;
        v14 = v2;
        do {
            v15 = this->f0x38_64;
            local_388 = 0;
            local_378 = local_378 & 0xfffffffe;
            local_398 = (uint64_t)&g_141b8b9a0;
            local_270 = 0;
            local_168 = 0;
            local_160 = 0;
            local_158 = 0;
            local_150 = 0;
            local_148 = 0;
            local_140 = 0;
            local_138 = 0;
            sub_140942d60(local_130);
            local_398 = (uint64_t)&g_141c7a370;
            sub_1406d1ce0(local_120);
            local_78 = ((v15 == 0 ? (uint64_t)v1 : 0) | v15) + v13;
            local_58 = 0xdeaddead;
            sub_1406d7030((void *)this + 8, &local_398);
            v16 = local_138;
            if (v16 != 0) {
                v17 = *(ptr_u *)&g_1424f43b0;
                VCALL(v17, 237)(v17, v16) /* likely */;
            }
            v18 = local_140;
            if (v18 != 0) {
                v19 = *(ptr_u *)&g_1424f43b0;
                VCALL(v19, 237)(v19, v18) /* likely */;
            }
            v20 = local_148;
            if (v20 != 0) {
                v21 = *(ptr_u *)&g_1424f43b0;
                VCALL(v21, 237)(v21, v20) /* likely */;
            }
            v22 = local_150;
            if (v22 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 237)(v23, v22) /* likely */;
            }
            v24 = local_158;
            if (v24 != 0) {
                v25 = *(ptr_u *)&g_1424f43b0;
                VCALL(v25, 237)(v25, v24) /* likely */;
            }
            v26 = local_160;
            if (v26 != 0) {
                v27 = *(ptr_u *)&g_1424f43b0;
                VCALL(v27, 237)(v27, v26) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)&local_398);
            v13 = v13 + 16;
            v14 = v14 - 1;
        } while (v14 != 0);
        this = (struct class_141c7cd90 *)local_3b0;
    }
    return (void *)this;
}
