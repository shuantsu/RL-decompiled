/* class_141c20438::vf202 @ 0x140817060
 * name: class_141c20438::vf202 (vtable); C name class_141c20438__vf202
 * 370 bytes, 25 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140817077 sub_140851860
 *   0x1408170ab sub_14040eac0
 *   0x14081710d sub_14094ce20
 *   0x140817148 (indirect)
 *   0x1408171ac (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 202, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 202 of 0x141c20438 vtable_141c20438 [code]
 *   slot 202 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 202 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 202 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 202 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 202 of 0x141eda310 vtable_141eda310 [code]
 *   slot 202 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 202 of 0x141edb440 vtable_141edb440 [code]
 *   slot 202 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 202 of 0x141edc570 vtable_141edc570 [code]
 *   slot 202 of 0x141edce08 vtable_141edce08 [code]
 *   slot 202 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf202(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140817060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[704];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[84];
    uint64_t f0x320_64;
    uint8_t _pad_0x328[280];
    uint64_t f0x440_64; /* struct s_140817060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817060_1) == 1096, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x2a0_64, f0x320_64, f0x330_64, f0x33c_32 */

struct s_140817060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[220];
    union { uint32_t f0x348_32; float f0x348_f32; };
    union { uint32_t f0x34c_32; float f0x34c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817060_32) == 848, "");

struct s_140817060_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140817060_34 * */
    uint8_t _pad_0x28[680];
    uint64_t f0x2d0_64; /* struct s_14040eac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817060_33) == 728, "");

struct s_140817060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817060_34) == 94, "");

struct s_14040eac0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140817060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817060_35) == 608, "");

// 0x140817060 class_141c20438__vf202 (370 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf202(struct class_141c20438 *this, struct s_140817060_1 *a2)
{
    struct s_140817060_33 *v1, *v6;
    struct s_140817060_32 *v2;
    float v3, v5;
    uint64_t v4;
    uint32_t v7;
    struct s_140817060_35 *v8;

    if ((uint32_t)sub_140851860(this) == 0) {
        v1 = (struct s_140817060_33 *)this->f0x2a0_64;
        if (v1 == NULL || *(uint16_u *)(v1->f0x20_64 + 92) != 503) {
            v2 = NULL;
        } else {
            v2 = (struct s_140817060_32 *)sub_14040eac0(v1->f0x2d0_64);
        }
    } else {
        v2 = (struct s_140817060_32 *)this->f0x320_64;
    }
    if (this->f0xc9_8 != 2) {
        v3 = 0.25f;
    } else {
        v3 = 1.0f;
    }
    if (v2 == NULL) {
        v4 = this->f0x330_64;
        if (v4 == 0 || a2->f0x320_64 == v4) {
            return 0;
        }
        v5 = this->f0x33c_f32;
        if (!(v3 > as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v5)) {
            return 0;
        }
        v6 = (struct s_140817060_33 *)this->f0x2a0_64;
        if (v6 == NULL) {
            return 0;
        }
        if ((uint32_t)VCALL(v6, 220)(v6, this->f0x330_64, 0, 0, (uint32_t)(uint64_t)v2) /* likely */ == 0) {
            return 0;
        }
        v2 = (struct s_140817060_32 *)this->f0x330_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v7 = v2->f0x268_32;
    if (((uint8_t)v7 & 0x10) != 0 || ((v7 >> 19) & 1 && (a2->f0x2c8_32 & 0x1000) == 0)) {
        return 0;
    }
    v8 = (struct s_140817060_35 *)a2->f0x440_64;
    if (!(v2->f0x348_f32 >= v8->f0x25c_f32)) {
        return 0;
    }
    if (!(v2->f0x34c_f32 >= v8->f0x258_f32)) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 238)(a2, v2) /* likely */ == 0) {
        return 0;
    }
    return (uint64_t)v2;
}
