/* sub_1405ad9e0 @ 0x1405ad9e0
 * 608 bytes, 23 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ada0b sub_14094d1d0
 *   0x1405ada5c sub_1403a9c70
 *   0x1405ada6d (indirect)
 *   0x1405adb3f sub_140324c10
 *   0x1405adb62 memcpy (import)
 *   0x1405adb72 sub_1403c4d50
 *   0x1405adb9d sub_140396550
 *   0x1405adbb2 sub_140324820
 *   0x1405adbcf sub_1403a9c70
 *   0x1405adbe0 (indirect)
 *   0x1405adbf9 sub_1405c8ff0
 *   0x1405adc1f (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c0a780 u"%s is outside the world bounds!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbc38 g_1424fbc38 read 8
 *   0x1424fc2d8 g_1424fc2d8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405ad9e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x98_32, f0xc9_8, f0xf8_32, f0x208_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ad9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    union { uint32_t f0x268_32; float f0x268_f32; };
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad9e0_32) == 625, "");

struct s_1405ad9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad9e0_33) == 188, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ad9e0 sub_1405ad9e0 (608 bytes)
// likely: that there is no result (heuristic)
void sub_1405ad9e0(struct class_141b7eaa0 *this)
{
    struct s_1405ad9e0_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9;
    struct s_1405ad9e0_33 *v3;
    uint32_t v10;
    uint64_t v11, v13, v14, v15;
    int32_t v12;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (struct s_1405ad9e0_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 1);
    if ((v1->f0x270_8 & 1) == 0 || this->f0xc9_8 != 2) {
        v2 = v1->f0x268_f32;
    } else {
        v2 = v1->f0x268_f32 - v1->f0x26c_f32;
    }
    if (!(v2 > this->f0x98_f32)) {
        v3 = (struct s_1405ad9e0_33 *)this->f0x208_64;
        if (v3 == NULL || (v3->f0x98_8 & 1) == 0) {
            return;
        }
        v4 = v3->f0xb8_f32;
        v5 = v3->f0xac_f32;
        v6 = v3->f0xb4_f32;
        v7 = v3->f0xa8_f32;
        v8 = v3->f0xb0_f32;
        v9 = v3->f0xa4_f32;
        if (!(-524288.0f > v9 - v8)) {
            if (!(v9 + v8 > 524288.0f) && !(-524288.0f > v7 - v6) && !(v7 + v6 > 524288.0f) && !(-524288.0f > v5 - v4) && !(v5 + v4 > 524288.0f)) {
                return;
            }
        }
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, &local_48);
            v10 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v11;
            v12 = *(uint32_u *)local_40;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_40;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s is outside the world bounds!", v10 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_40 = 0;
        v13 = local_48;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        v14 = (uint64_t)this->vt->vf67;
        ((fn_t)v14)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc2d8, 0), 0, 0) /* likely */;
        sub_1405c8ff0(this, 0, 0, (this->f0xf8_32 >> 11) & 1);
        local_48 = 0;
        *(uint32_u *)local_40 = 0x3f800000;
        this->vt->vf120(this, 0, 0, &local_48, 0, 0x3f800000) /* likely */;
    } else {
        v15 = (uint64_t)this->vt->vf67;
        ((fn_t)v15)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbc38, 0), 0, 0) /* likely */;
    }
    return;
}
