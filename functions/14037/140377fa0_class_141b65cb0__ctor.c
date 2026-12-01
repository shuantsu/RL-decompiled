/* class_141b65cb0::class_141b65cb0 @ 0x140377fa0
 * name: class_141b65cb0::class_141b65cb0 (vtable); C name class_141b65cb0__ctor
 * 1025 bytes, 32 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9b80, unwind sub_1419b9ba0, unwind sub_1419b9bc0, unwind sub_1419b9be0, unwind sub_1419b9c00
 * calls:
 *   0x140377fca class_141b65a40::class_141b65a40 (2)
 *   0x140378173 sub_1403ab830
 *   0x140378182 _wcsicmp (import)
 *   0x1403781af wcslen (import)
 *   0x1403781dc sub_140324c10
 *   0x1403781f9 memcpy (import)
 *   0x140378221 sub_140324c10
 *   0x140378243 sub_1403ab830
 *   0x140378257 wcslen (import)
 *   0x14037827a sub_1402d7bd0
 *   0x14037829b sub_140324c10
 *   0x1403782b5 memcpy (import)
 *   0x1403782eb sub_1402d7bd0
 *   0x140378309 sub_140324c10
 *   0x140378342 sub_1403a4e40
 *   0x14037836c sub_140324820
 *   0x14037837a sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b63280 u"INT"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b65cb0 g_141b65cb0 stored
 *   0x141b65f30 g_141b65f30 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b65cb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b65cb0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x1f8_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_64, f0x210_64, f0x218_64, f0x220_32, f0x224_32, f0x228_32, f0x22c_64, f0x234_64, f0x23c_64, f0x244_64, f0x24c_64, f0x254_64, … (54 in all) */

struct s_140377fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140377fa0_32) == 12, "");

// 0x140377fa0 class_141b65cb0__ctor (1025 bytes)
// likely: the result (heuristic)
struct class_141b65cb0 *class_141b65cb0__ctor(struct class_141b65cb0 *this, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v6, *v7, *v9;
    uint64_t v2, v3, v5, v12, v14, v16, v18, v19;
    uint32_t v4, v11, v13;
    struct s_140377fa0_32 *v8, *v17;
    int64_t v10;
    int32_t v15;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    class_141b65a40__ctor_2((struct class_141b65a40 *)this, a2, a3);
    v1 = (void *)this + 496;
    *(ptr_u *)v1 = (void *)&g_141a681c8;
    this->f0x1f8_32 = *(uint32_u *)&g_1422b5170;
    this->f0x1fc_32 = 0;
    this->f0x200_32 = *(uint32_u *)&g_1422b5178;
    this->f0x204_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x22c_64 = 0;
    this->f0x220_32 = 1;
    this->f0x224_32 = 1;
    this->f0x228_32 = 1;
    this->f0x234_64 = 0;
    this->f0x23c_64 = 0;
    this->f0x244_64 = 0;
    this->f0x24c_64 = 0;
    this->f0x254_64 = 1;
    this->f0x25c_64 = 0;
    this->f0x264_64 = 0;
    this->f0x26c_64 = 0;
    this->f0x274_64 = 0;
    this->vt = (void *)&g_141b65cb0;
    *(ptr_u *)v1 = (void *)&g_141b65f30;
    this->f0x280_32 = a4;
    this->f0x284_32 = 0;
    this->f0x688_64 = 0;
    this->f0x690_64 = 0;
    this->f0x6c8_64 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6d8_64 = 0;
    this->f0x6e0_32 = 0;
    this->f0x708_64 = 0;
    this->f0x710_64 = 0;
    this->f0x718_64 = 0;
    this->f0x720_64 = 0;
    this->f0x738_64 = 0;
    this->f0x740_64 = 0;
    this->f0x748_64 = 0;
    this->f0x758_64 = 0;
    this->f0x760_32 = 0;
    this->f0x768_64 = 0;
    this->f0x770_64 = 0;
    this->f0x788_64 = 0;
    this->f0x790_64 = 0;
    this->f0x798_64 = 0;
    this->f0x7a8_64 = 0;
    this->f0x7b0_32 = 0;
    local_68 = (uint64_t)&this->f0x7b8_64;
    this->f0x7b8_64 = 0;
    this->f0x7c0_64 = 0;
    this->f0x7d8_64 = 0;
    this->f0x7e0_64 = 0;
    this->f0x7e8_64 = 0;
    this->f0x7f8_64 = 0;
    this->f0x800_32 = 0;
    this->f0x808_64 = 0;
    this->f0x810_64 = 0;
    this->f0x6c4_32 = 1;
    v2 = sub_1403ab830();
    v3 = _wcsicmp(u"INT", v2) /* likely */;
    v4 = this->f0x280_32 & 1;
    if ((uint32_t)v3 == 0 || v4 == 0) {
        return this;
    }
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    local_58 = 0;
    local_50 = v5;
    local_4c = v5;
    if ((int32_t)v5 < 1) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v6 = (void *)sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_58 = (uint64_t)v6;
        v7 = v6;
    }
    if ((uint32_t)v5 != 0) {
        memcpy(v6, a3, (int64_t)(int32_t)v5 << 1) /* likely */;
    }
    local_68 = 0;
    local_60 = 6;
    local_5c = 6;
    v8 = (struct s_140377fa0_32 *)sub_140324c10(0, 12, 8) /* likely */;
    local_68 = (uint64_t)v8;
    v8->f0x0_64 = 0x43004f004c005f;
    v8->f0x8_32 = 95;
    v9 = (void *)sub_1403ab830();
    if (*(uint16_u *)v9 == 0) {
        v10 = 6;
        v11 = 6;
    } else {
        v12 = wcslen(v9) /* likely */;
        v13 = v12 + 6;
        local_60 = v13;
        if ((int32_t)v13 < 7) {
            v11 = 6;
        } else {
            v14 = sub_1402d7bd0(v13, 6, 2);
            v11 = v14;
            local_5c = v14;
            if (v8 != NULL || (int32_t)v14 >= 1) {
                v8 = (struct s_140377fa0_32 *)sub_140324c10(v8, (uint32_t)(v14 << 1), 8) /* likely */;
                local_68 = (uint64_t)v8;
            }
        }
        memcpy((void *)v8 + 10, v9, (int64_t)(int32_t)(v12 + 1) << 1) /* likely */;
        v10 = v13;
    }
    v15 = (uint32_t)v10 + ((int32_t)-(int32_t)((uint32_t)v10 != 0) + 2);
    local_60 = v15;
    if (v15 > (int32_t)v11) {
        v16 = sub_1402d7bd0((uint32_t)v15, v11, 2);
        local_5c = v16;
        if (v8 != NULL || (int32_t)v16 >= 1) {
            v8 = (struct s_140377fa0_32 *)sub_140324c10(v8, (uint32_t)(v16 << 1), 8) /* likely */;
            local_68 = (uint64_t)v8;
        }
    }
    *(uint32_u *)((void *)v8 + ((int64_t)(int32_t)((uint32_t)v10 == 0 ? (uint32_t)v10 : (uint32_t)(v10 - 1)) << 1)) = 46;
    if (v15 == 0) {
        v17 = (struct s_140377fa0_32 *)&g_141a682c0;
    } else {
        if (v8 == NULL) goto L_b27;
        v17 = v8;
    }
    v18 = (uint32_t)v5 != 0 ? (uint64_t)v7 : (uint64_t)&g_141a682c0;
    v19 = sub_1403a4e40(v18, v17);
    if (v19 != 0 && (uint32_t)((v19 - v18) >> 1) != -1) {
        this->f0x6c4_32 = 0;
    }
L_b27:
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return this;
}
