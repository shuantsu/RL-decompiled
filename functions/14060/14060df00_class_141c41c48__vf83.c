/* class_141c41c48::vf83 @ 0x14060df00
 * name: class_141c41c48::vf83 (vtable); C name class_141c41c48__vf83
 * 681 bytes, 27 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060df4f sub_140324c10
 *   0x14060df72 memcpy (import)
 *   0x14060dfa1 sub_140324c10
 *   0x14060dfc4 memcpy (import)
 *   0x14060dfd4 sub_1403c4d50
 *   0x14060e007 sub_140396550
 *   0x14060e01c sub_140324820
 *   0x14060e030 sub_140609c60
 *   0x14060e069 sub_1403a6150
 *   0x14060e16b sub_1403a6150
 *   0x14060e180 sub_1406225e0
 *   0x14060e188 sub_14060dd50
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c3dcb0 u"UAudioDevice::ApplySoundMode(): %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 * class: class_141c41c48 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141c41c48 vtable_141c41c48 [code]
 *   slot 83 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: i32@rax class_141c41c48__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060df00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[100];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060df00_1) == 176, "");

struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x2f8_64, f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14060df00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060df00_32) == 8, "");

// 0x14060df00 class_141c41c48__vf83 (681 bytes)
// likely: the result (heuristic)
int32_t class_141c41c48__vf83(struct class_141c41c48 *this, struct s_14060df00_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7;
    int32_t v4, v6;
    struct s_14060df00_32 *v8, *v9;
    double v10, v11, v14;
    float v12;
    void *v13;
    struct s_14060df00_1 *v15;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((uint64_t)a2 == this->f0x300_64) {
        v1 = 0;
    } else {
        if (a2 != NULL) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_28);
                v2 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v3;
                v4 = *(uint32_u *)local_20;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v5 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v5;
            v6 = *(uint32_u *)local_20;
            if (v6 == 0) {
                v2 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v2 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"UAudioDevice::ApplySoundMode(): %s", v2 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v7 = local_28;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        sub_140609c60((void *)this + 432, (void *)this + 512);
        this->f0x308_64 = *(uint64_u *)&g_1423d18b8;
        if (a2->f0x38_32 == -1) {
            v8 = (struct s_14060df00_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            v9 = (void *)a2 + 72;
        } else {
            v8 = (void *)a2 + 72;
            v9 = v8;
        }
        if (v8->f0x0_64 != this->f0x2f8_64) {
            v10 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a2->f0xa0_32)) + this->f0x308_f64;
            this->f0x310_f64 = v10;
            v11 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a2->f0xa4_32)) + v10;
            this->f0x318_f64 = v11;
            this->f0x320_64 = 0xbff0000000000000;
            v12 = a2->f0xa8_f32;
            if (!(v12 >= 0.0f)) {
                v13 = (void *)a2 + 168;
            } else {
                this->f0x320_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v12))) + v11;
                v13 = (void *)a2 + 168;
            }
        } else {
            v14 = this->f0x308_f64;
            this->f0x310_64 = as_u64(v14);
            this->f0x318_64 = as_u64(v14);
            this->f0x320_f64 = v14;
            v15 = (struct s_14060df00_1 *)this->f0x300_64;
            if (v15 != NULL) {
                this->f0x318_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v15->f0xac_32)) + v14;
                this->f0x320_f64 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v15->f0xac_32)) + v14;
            }
            v13 = (void *)a2 + 168;
        }
        this->f0x300_64 = (uint64_t)a2;
        if (0.0f > *(float_u *)v13) {
            if (a2->f0x38_32 == -1) {
                v9 = (struct s_14060df00_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            }
            this->f0x2f8_64 = v9->f0x0_64;
        }
        sub_1406225e0(this);
        sub_14060dd50(this);
        v1 = 1;
    }
    return v1;
}
