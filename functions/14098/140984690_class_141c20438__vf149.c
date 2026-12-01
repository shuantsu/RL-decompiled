/* class_141c20438::vf149 @ 0x140984690
 * name: class_141c20438::vf149 (vtable); C name class_141c20438__vf149
 * 509 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140984777 sub_140969ad0
 *   0x140984820 (indirect)
 *   0x14098482c sub_1402ee560
 *   0x140984852 sub_1403963c0
 *   0x140984867 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141ceef10 u"UpdatePushBody : Invalid transform (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c20438 (slot 149, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 149 of 0x141c20438 vtable_141c20438 [code]
 *   slot 149 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 149 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 149 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 149 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 149 of 0x141eda310 vtable_141eda310 [code]
 *   slot 149 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 149 of 0x141edb440 vtable_141edb440 [code]
 *   slot 149 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 149 of 0x141edc570 vtable_141edc570 [code]
 *   slot 149 of 0x141edce08 vtable_141edce08 [code]
 *   slot 149 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf149(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x208_64, f0x480_64 */

struct s_140984690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[103];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984690_32) == 268, "");

struct s_140984690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984690_33) == 144, "");

struct s_140984690_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984690_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140984690 class_141c20438__vf149 (509 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf149(struct class_141c20438 *this)
{
    struct s_140984690_32 *v1;
    struct s_140984690_33 *v2;
    float v3, v4, v5, v6, v7, v8;
    void *v9;
    struct s_140984690_34 *v10;
    uint64_t v11, v12;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140984690_32 *)this->f0x208_64;
    if (v1 == NULL || (v1->f0x98_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_140984690_33 *)this->f0x480_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x88_64 == 0) {
        return;
    }
    v3 = v1->f0x108_f32;
    v4 = v1->f0x104_f32;
    v5 = v1->f0x100_f32;
    local_78 = 0x3f800000;
    local_68 = 0x3f80000000000000;
    local_58 = u128(0x3f800000, 0x0);
    local_48 = as_u32(v5);
    local_44 = as_u32(v4);
    local_40 = as_u32(v3);
    local_3c = 0x3f800000;
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    local_88 = 0x3f800000;
    local_84 = as_u32(v5 * 0.02f);
    local_80 = as_u32(v4 * 0.02f);
    local_7c = as_u32(v3 * 0.02f);
    if ((uint32_t)sub_140969ad0(&local_78) == 0) {
        v6 = *(float_u *)local_98;
        v7 = *(float_u *)&local_98[4];
        v8 = *(float_u *)&local_a8[12];
        if (!(0.0001f > v6 * *(float_u *)local_a8 * as_f32(local_88) + v7 * *(float_u *)&local_a8[4] * *(float_u *)&local_98[8] + v8 * *(float_u *)&local_a8[8] * *(float_u *)&local_98[12] - v6 * *(float_u *)&local_a8[8] * *(float_u *)&local_98[8] - v8 * *(float_u *)&local_a8[4] * as_f32(local_88) - v7 * *(float_u *)local_a8 * *(float_u *)&local_98[12])) {
            v9 = *(ptr_u *)(this->f0x480_64 + 136);
            if (v9 == NULL) {
                return;
            }
            VCALL(v9, 13)(v9, local_a8) /* likely */;
            return;
        }
    }
    v10 = (struct s_140984690_34 *)sub_1402ee560(this, &local_b8);
    if (v10->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v10->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UpdatePushBody : Invalid transform (%s)", v11) /* likely */;
    local_b0 = 0;
    v12 = local_b8;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
