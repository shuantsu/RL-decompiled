/* class_141caac48::vf8 @ 0x14088ea60
 * name: class_141caac48::vf8 (vtable); C name class_141caac48__vf8
 * 1055 bytes, 47 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088ea84 class_141c80a20::vf8
 *   0x14088eb12 memmove (import)
 *   0x14088eb2e sub_1403ab8b0
 *   0x14088eb64 sub_140324c10
 *   0x14088eb85 memcpy (import)
 *   0x14088eb9b sub_1403c4d50
 *   0x14088ebc0 sub_140324c10
 *   0x14088ec4c sub_140324c10
 *   0x14088ec68 sub_140324e20
 *   0x14088ec99 sub_1403963c0
 *   0x14088ecc0 sub_140399330
 *   0x14088ecd4 sub_140324820
 *   0x14088ed0e sub_140324c10
 *   0x14088ed2f memcpy (import)
 *   0x14088ed3d sub_1403c4d50
 *   0x14088ed5b _wcsicmp (import)
 *   0x14088ed72 sub_140324820
 *   0x14088edb2 sub_140324c10
 *   0x14088edd3 memcpy (import)
 *   0x14088ede1 sub_1403c4d50
 *   0x14088ee04 sub_1403963c0
 *   0x14088ee17 sub_140324820
 *   0x14088ee39 (indirect)
 *   0x14088ee48 sub_140324820
 *   0x14088ee5b sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cae0c0 u"Fixing up Kismet sequence name: '%s' to '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cae0b8 g_141cae0b8 arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141caac48 (slot 8, overrides sub_14088e870; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141caac48 vtable_141caac48 [code]
 *   slot 8 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: i64@rax class_141caac48__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x148_64, f0x150_32 */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14088ea60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ea60_32) == 70, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14088ea60 class_141caac48__vf8 (1055 bytes)
// likely: the result (heuristic)
uint64_t class_141caac48__vf8(struct class_141caac48 *this)
{
    int32_t v1, v2, v5, v8, v13, v15, v21, v27;
    int64_t v3;
    uint32_t v4, v6, v16, v18, v19, v25;
    void *v7;
    uint64_t v9, v10, v12, v17, v20, v22, v23, v24, v26, v28, v29;
    struct s_1403c4d90_0 *v11;
    struct s_14088ea60_32 *v14;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    class_141c80a20__vf8((struct class_141c80a20 *)this);
    v1 = this->f0x150_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = *(uint64_u *)this->f0x148_64 != 0;
        v5 = 0;
        do {
            v6 = v2 + 1;
            v3 = v3 + 1;
            if (v3 < v1) {
                v7 = (void *)(this->f0x148_64 + (v3 << 3));
                while (v4 == (*(uint64_u *)v7 != 0)) {
                    v6 = v6 + 1;
                    v3 = v3 + 1;
                    if (v3 >= v1) break;
                    v7 = v7 + 8;
                }
            }
            v8 = v6 - v2;
            if (v4 == 0) goto continue_b10;
            if (v5 != v2) {
                v9 = this->f0x148_64;
                memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
            }
            v5 = v5 + v8;
        continue_b10:
            v2 = v6;
            v4 = v4 ^ 1;
        } while (v3 < v1);
        this->f0x150_32 = v5;
    }
    v10 = sub_1403ab8b0(this);
    if ((int32_t)v10 > 544) {
        return v10;
    }
    if (this->f0x38_32 != -1) {
        v11 = (void *)this + 72;
        sub_1403c4d50(v11, &local_58);
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v12;
        v13 = *(uint32_u *)local_50;
        if (v13 != 0) {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
        }
        v11 = (void *)this + 72;
    }
    local_38 = 0;
    local_30 = 35;
    local_2c = 35;
    v14 = (struct s_14088ea60_32 *)sub_140324c10(0, 70, 8) /* likely */;
    local_38 = (uint64_t)v14;
    *(uint64_u *)v14 = 0x23002200210020;
    *(uint64_u *)((void *)v14 + 8) = 0x27002600250024;
    *(uint64_u *)((void *)v14 + 16) = 0x2b002a00290028;
    *(uint64_u *)((void *)v14 + 24) = 0x3a002f002e002c;
    *(uint64_u *)((void *)v14 + 32) = 0x3e003d003c003b;
    *(uint64_u *)((void *)v14 + 40) = 0x5c005b0040003f;
    *(uint64_u *)((void *)v14 + 48) = 0x7b0060005e005d;
    *(uint64_u *)((void *)v14 + 56) = 0xa007e007d007c;
    v14->f0x40_32 = 0x9000d;
    v14->f0x44_16 = 0;
    v15 = 34;
    v16 = 0;
    v17 = 0;
    for (;;) {
        if (v15 < 1) break;
        if (v16 > 34) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v16, 1, v14, 34) /* likely */;
            local_48 = v17;
            *(uint64_u *)local_40 = 0;
            v18 = v17;
        } else {
            local_48 = v17;
            *(uint32_u *)local_40 = 2;
            *(uint32_u *)&local_40[4] = 2;
            v17 = sub_140324c10(0, 4, 8) /* likely */;
            local_48 = v17;
            sub_140324e20(v17, (void *)v14 + ((int64_t)(int32_t)v16 << 1), 2) /* likely */;
            v18 = 2;
        }
        sub_140399330(&local_58, v18 != 0 ? v17 : (uint64_t)&g_141a682c0, &g_141cae0b8);
        *(uint64_u *)local_40 = 0;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_48 = 0;
            v17 = 0;
        }
        v15 = v15 - 1;
        v16 = v16 + 1;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50(v11, &local_48);
        v19 = *(uint32_u *)local_40;
    } else {
        local_48 = v17;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v20 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v20;
        v21 = *(uint32_u *)local_40;
        if (v21 == 0) {
            v19 = v21;
        } else {
            memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
            v19 = *(uint32_u *)local_40;
        }
    }
    v22 = _wcsicmp(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v19 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_40 = 0;
    v23 = local_48;
    if (v23 == 0) {
        v10 = v22;
    } else {
        v10 = sub_140324820(v23) /* likely */;
    }
    if ((uint32_t)v22 != 0) {
        v24 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        if (this->f0x38_32 != -1) {
            sub_1403c4d50(v11, &local_48);
            v25 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v26 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v26;
            v27 = *(uint32_u *)local_40;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_40;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Fixing up Kismet sequence name: '%s' to '%s'", v25 != 0 ? local_48 : (uint64_t)&g_141a682c0, v24) /* likely */;
        *(uint64_u *)local_40 = 0;
        v28 = local_48;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        v10 = this->vt->vf49(this, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
    }
    if (v14 != NULL) {
        v10 = sub_140324820(v14) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v29 = local_58;
    if (v29 != 0) {
        v10 = sub_140324820(v29) /* likely */;
    }
    return v10;
}
