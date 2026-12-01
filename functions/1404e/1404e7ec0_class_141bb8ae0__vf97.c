/* class_141bb8ae0::vf97 @ 0x1404e7ec0
 * name: class_141bb8ae0::vf97 (vtable); C name class_141bb8ae0__vf97
 * 651 bytes, 51 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e7ef1 sub_1403a4e40
 *   0x1404e7f0c wcslen (import)
 *   0x1404e7f37 sub_140324c10
 *   0x1404e7f56 memcpy (import)
 *   0x1404e7fa7 wcslen (import)
 *   0x1404e7fcf sub_140324c10
 *   0x1404e7feb memcpy (import)
 *   0x1404e7ff9 sub_140324820
 *   0x1404e802e sub_140324c10
 *   0x1404e8052 memcpy (import)
 *   0x1404e8061 sub_1403c4d50
 *   0x1404e8093 sub_140324820
 *   0x1404e80a4 sub_140324820
 *   0x1404e80ba sub_1403a4e40
 *   0x1404e80fc sub_1403a4e40
 * structure: 21 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb8670 u"NAME="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bb8ae0 (slot 97, introduced; also inherited by 95 classes)
 * vtable slots:
 *   slot 97 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 97 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 97 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 97 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 97 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 97 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 97 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 97 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 97 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 97 of 0x141bba700 vtable_141bba700 [code]
 *   slot 97 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 97 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 97 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 97 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 97 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 *   slot 97 of 0x141bbbce0 vtable_141bbbce0 [code]
 * interface:
 *   signature: i8@rax class_141bb8ae0__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x88_64, f0x90_32 */

// 0x1404e7ec0 class_141bb8ae0__vf97 (651 bytes)
// likely: the result (heuristic)
int8_t class_141bb8ae0__vf97(struct class_141bb8ae0 *this, void *a2)
{
    uint32_t v1, v16, v20;
    void *v2, *v6, *v7, *v12, *v14, *v17, *v19;
    uint64_t v3, v4, v5, v10, v13, v21;
    bool v8, v15;
    int32_t v9, v11, v18;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if (sub_1403a4e40(a2, u"NAME=") == 0) {
        if (a2 == NULL) {
            v1 = 0xffffffff;
            return v1 != -1;
        }
        if (this->f0x90_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)this->f0x88_64;
        }
        v3 = sub_1403a4e40(v2, a2);
        if (v3 != 0) {
            if (this->f0x90_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = this->f0x88_64;
            }
            v1 = (int64_t)(v3 - v4) >> 1;
            return v1 != -1;
        }
        v1 = 0xffffffff;
        return v1 != -1;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v5;
    local_2c = v5;
    if ((int32_t)v5 < 1) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v6 = (void *)sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_38 = (uint64_t)v6;
        v7 = v6;
    }
    v8 = (uint32_t)v5 == 0;
    if (!v8) {
        memcpy(v6, a2, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    v9 = v8 ? 0xfffffffa : (uint32_t)(v5 - 7);
    if ((uint32_t)v5 != 0) {
        v10 = (uint32_t)(v5 - 1);
    } else {
        v10 = 0;
        v6 = (void *)&g_141a682c0;
    }
    if (v9 > -1) {
        v11 = v9 < (int32_t)v10 ? (uint32_t)v9 : (uint32_t)v10;
    } else {
        v11 = 0;
    }
    v12 = v6 + (((int32_t)v10 - (int64_t)v11) << 1);
    if (v12 == NULL || *(uint16_u *)v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(wcslen(v12, v10) /* likely */ + 1);
    }
    local_48 = 0;
    *(uint32_u *)local_40 = v13;
    *(uint32_u *)&local_40[4] = v13;
    if ((int32_t)v13 < 1) {
        v14 = NULL;
    } else {
        v14 = (void *)sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
        local_48 = (uint64_t)v14;
    }
    v15 = (uint32_t)v13 == 0;
    if (!v15) {
        memcpy(v14, v12, (int64_t)(int32_t)v13 << 1) /* likely */;
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    local_38 = (uint64_t)v14;
    local_30 = v13;
    local_2c = v13;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_48);
        v16 = *(uint32_u *)local_40;
        v17 = (void *)local_48;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v17 = (void *)sub_140324c10(0, 32, 8) /* likely */;
        local_48 = (uint64_t)v17;
        v18 = *(uint32_u *)local_40;
        if (v18 == 0) {
            v16 = v18;
        } else {
            memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
            v16 = *(uint32_u *)local_40;
            v17 = (void *)local_48;
        }
    }
    if (v15) {
        v19 = (void *)&g_141a682c0;
    } else {
        if (v14 == NULL) {
            v20 = 0xffffffff;
            goto L_b32;
        }
        v19 = v14;
    }
    v21 = sub_1403a4e40(v16 != 0 ? (uint64_t)v17 : (uint64_t)&g_141a682c0, v19);
    v17 = (void *)local_48;
    if (v21 == 0) {
        v20 = 0xffffffff;
    } else {
        v20 = (int64_t)(v21 - (*(uint32_u *)local_40 != 0 ? (uint64_t)v17 : (uint64_t)&g_141a682c0)) >> 1;
    }
L_b32:
    *(uint64_u *)local_40 = 0;
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
        local_48 = 0;
    }
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    return v20 != -1;
}
