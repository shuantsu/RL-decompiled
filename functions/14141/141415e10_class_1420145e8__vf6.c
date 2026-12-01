/* class_1420145e8::vf6 @ 0x141415e10
 * name: class_1420145e8::vf6 (vtable); C name class_1420145e8__vf6
 * 370 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141415e54 sub_1413cb140
 *   0x141415e9f (indirect)
 *   0x141415eb4 sub_14145c200
 *   0x141415f18 (indirect)
 *   0x141415f45 sub_1413da150
 *   0x141415f55 sub_14135f700
 *   0x141415f66 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_1420145e8 (slot 6, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 6 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i8@rax class_1420145e8__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141415e10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415e10_3) == 107, "");

struct s_141415e10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415e10_1) == 8, "");

struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141415e10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415e10_32) == 16, "");

// 0x141415e10 class_1420145e8__vf6 (370 bytes)
// likely: the result (heuristic)
int8_t class_1420145e8__vf6(struct class_1420145e8 *this, struct s_141415e10_1 *a2, uint8_t a3, struct s_141415e10_3 *a4)
{
    struct s_14135f700_0 *v1;
    struct class_142011708 *v2;
    uint32_t v3;
    uint8_t v4;
    void *v5;
    float v6, v7, v8, v9, v11, v12;
    struct s_141415e10_32 *v10;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if (a4 == NULL || (a4->f0x6a_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14135f700_0 *)sub_1413cb140(a4);
    }
    local_58 = 0x3f800000;
    local_48 = 0x3f80000000000000;
    if (a3 != 0) {
        v2 = (struct class_142011708 *)this->f0x20_64;
        v3 = (uint32_t)VCALL(a4, 17)(a4, 0.0078125) /* likely */;
        v4 = (uint8_t)sub_1413da150(v2, &local_58, a2->f0x0_32, a2->f0x4_32, v3, 0, 0, v1);
    } else {
        v5 = (void *)(this->f0x20_64 + 16);
        VCALL(v5, 7)(v5, &local_68, &local_58, 0.0, 0, 0) /* likely */;
        if (v1 == NULL) {
            v6 = as_f32(local_60);
            v7 = as_f32(local_68);
            v8 = as_f32(local_5c);
            v9 = as_f32(local_64);
        } else {
            v10 = (struct s_141415e10_32 *)sub_14145c200(v1, &local_58, &local_68);
            v6 = v10->f0x8_f32;
            v7 = as_f32(v10->f0x0_32);
            v8 = as_f32(v10->f0xc_32);
            v9 = as_f32(v10->f0x4_32);
        }
        v11 = a2->f0x0_f32;
        if (!(v6 >= v11)) {
            v4 = 0;
        } else if (!(v11 >= v7)) {
            v4 = 0;
        } else {
            v12 = a2->f0x4_f32;
            if (!(v8 >= v12)) {
                v4 = 0;
            } else if (!(v12 >= v9)) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        }
    }
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    return v4;
}
