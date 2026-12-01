/* class_141c50da8::vf18 @ 0x14065ebc0
 * name: class_141c50da8::vf18 (vtable); C name class_141c50da8__vf18
 * 893 bytes, 47 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb9d0
 * calls:
 *   0x14065ebe6 sub_1405c0cc0
 *   0x14065ec12 sub_140324c10
 *   0x14065ec33 memcpy (import)
 *   0x14065ec67 sub_140324c10
 *   0x14065ec88 memcpy (import)
 *   0x14065ec97 sub_1403c4d50
 *   0x14065ecbc _wcsicmp (import)
 *   0x14065ecd1 sub_140324820
 *   0x14065ecfb sub_14064b9e0
 *   0x14065ed2f sub_140324c10
 *   0x14065ed50 memcpy (import)
 *   0x14065ed7c sub_140324c10
 *   0x14065ed9d memcpy (import)
 *   0x14065edb2 sub_1403c4d50
 *   0x14065edd7 _wcsicmp (import)
 *   0x14065ee09 sub_140324c10
 *   0x14065ee2a memcpy (import)
 *   0x14065ee56 sub_140324c10
 *   0x14065ee77 memcpy (import)
 *   0x14065ee8d sub_1403c4d50
 *   0x14065eeb0 _wcsicmp (import)
 *   0x14065eeda sub_140324820
 *   0x14065eef5 sub_140324820
 *   0x14065ef09 sub_14094d1d0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c50b70 u"ForceCoverType"
 *   0x141c50b90 u"bBlocked"
 *   0x141c50ba8 u"CollisionType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c50da8 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: void class_141c50da8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x398_32 */

struct s_14065ebc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ebc0_32) == 60, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14065ebc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ebc0_33) == 1004, "");

// 0x14065ebc0 class_141c50da8__vf18 (893 bytes)
// likely: that there is no result (heuristic)
void class_141c50da8__vf18(struct class_141c50da8 *this, void *a2)
{
    struct s_14065ebc0_32 *v1;
    bool v2;
    uint32_t v3, v4, v9, v11, v13, v18, v19, v21, v22, v27;
    uint64_t v5, v7, v10, v14, v16, v23, v25, v28, v29, v30;
    int32_t v6, v8, v12, v15, v17, v24, v26;
    uint8_t v20;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)a2;
    v2 = v1 != NULL;
    if (v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_48);
            v3 = *(uint32_u *)local_40;
            v4 = 12;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v5;
            v6 = *(uint32_u *)local_40;
            if (v6 == 0) {
                v3 = v6;
                v4 = 12;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v3 = *(uint32_u *)local_40;
                v4 = 12;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v7 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v7;
        v8 = *(uint32_u *)local_40;
        if (v8 == 0) {
            v3 = v8;
            v4 = 4;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v3 = *(uint32_u *)local_40;
            v4 = 4;
        }
    }
    v9 = (uint32_t)_wcsicmp(v3 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"ForceCoverType") /* likely */;
    *(uint64_u *)local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v9 != 0) {
    } else if ((int32_t)this->f0x398_32 < 1) {
    } else {
        v11 = 0;
        do {
            sub_14064b9e0(this, v11, 1);
            v12 = v11 + 1;
            v11 = v12;
        } while ((int32_t)v11 < (int32_t)this->f0x398_32);
    }
    if (v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_38);
            v4 = v4 | 0x20;
            v13 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v14 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v14;
            v15 = *(uint32_u *)local_30;
            if (v15 == 0) {
                v13 = v15;
            } else {
                memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                v13 = *(uint32_u *)local_30;
            }
            v4 = v4 | 0x20;
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v16 = sub_140324c10(0, 10, 8) /* likely */;
        local_38 = v16;
        v17 = *(uint32_u *)local_30;
        if (v17 == 0) {
            v13 = v17;
        } else {
            memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
            v13 = *(uint32_u *)local_30;
        }
    }
    v18 = v4 | 0x11;
    shadow_1 = v18;
    if ((uint32_t)_wcsicmp(v13 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"bBlocked") /* likely */ == 0) {
        v19 = v18;
        v20 = 1;
    } else {
        if (v2) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_48);
                v21 = v4 | 0x91;
                v22 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v23 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v23;
                v24 = *(uint32_u *)local_40;
                if (v24 == 0) {
                    v22 = v24;
                } else {
                    memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                    v22 = *(uint32_u *)local_40;
                }
                v21 = v4 | 0x91;
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v25 = sub_140324c10(0, 10, 8) /* likely */;
            local_48 = v25;
            v26 = *(uint32_u *)local_40;
            if (v26 == 0) {
                v21 = v18;
                v22 = v26;
            } else {
                memcpy(v25, u"None", (int64_t)v26 << 1) /* likely */;
                v21 = v18;
                v22 = *(uint32_u *)local_40;
            }
        }
        v19 = v21 | 0x42;
        if ((uint32_t)_wcsicmp(v22 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"CollisionType") /* likely */ == 0) {
            v20 = 1;
        } else {
            v20 = 0;
        }
    }
    if (((uint8_t)v19 & 2) != 0) {
        v27 = v19 & 0xfffffffd;
        shadow_1 = v27;
        *(uint64_u *)local_40 = 0;
        v28 = local_48;
        if (v28 == 0) {
            v19 = v27;
        } else {
            sub_140324820(v28) /* likely */;
            local_48 = 0;
            v19 = v27;
        }
    }
    if (((uint8_t)v19 & 1) != 0) {
        *(uint64_u *)local_30 = 0;
        v29 = local_38;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    }
    if (v20 != 0) {
        v30 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
        *(uint32_u *)v30 = *(uint32_u *)v30 & 0xffff7fff;
        this->f0x268_32 = this->f0x268_32 | 0x2000;
    }
    return;
}
