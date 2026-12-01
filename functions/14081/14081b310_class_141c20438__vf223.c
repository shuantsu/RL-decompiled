/* class_141c20438::vf223 @ 0x14081b310
 * name: class_141c20438::vf223 (vtable); C name class_141c20438__vf223
 * 450 bytes, 9 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081b347 sub_14094d270
 *   0x14081b418 sub_14073d160
 *   0x14081b456 sub_140730370
 *   0x14081b48e sub_140730370
 *   0x14081b4af (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 223, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 223 of 0x141c20438 vtable_141c20438 [code]
 *   slot 223 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 223 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 223 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 223 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 223 of 0x141eda310 vtable_141eda310 [code]
 *   slot 223 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 223 of 0x141edb440 vtable_141edb440 [code]
 *   slot 223 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 223 of 0x141edc570 vtable_141edc570 [code]
 *   slot 223 of 0x141edce08 vtable_141edce08 [code]
 *   slot 223 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf223(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x390_32 */

struct s_14081b310_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b310_1) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x14081b310 class_141c20438__vf223 (450 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf223(struct class_141c20438 *this, struct s_14081b310_1 *a2, uint32_t a3)
{
    float v1, v2, v4;
    struct s_140737860_0 *v3;
    uint32_t v5, v7;
    struct s_14094c290_0 *v6;
    struct s_14094c290_0 *v8;
    uint64_t v9, v11;
    void *v10;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
        v1 = a2->f0x4_f32 - this->f0x94_f32;
        v2 = a2->f0x0_f32 - this->f0x90_f32;
        if (v1 * v1 + v2 * v2 > 1440000.0f) {
            return 0;
        }
    }
    if (a3 == 0) {
        v3 = *(ptr_u *)&g_1424ffc98;
        local_b8 = this->f0x90_64;
        v4 = this->f0x98_f32 + this->f0x390_f32;
        local_78 = 0;
        local_b0 = as_u32(v4);
        *(uint128_u *)local_88 = 0;
        local_58 = 0;
        local_68 = 0;
        local_60 = 0x3f800000;
        local_5c = 0xffffffff;
        local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0xffffffff;
        local_24 = 0;
        local_a8 = 0;
        local_a0 = 0;
        sub_14073d160(v3, local_88, this, a2, &local_b8, 8838, &local_a8, 0);
        if (*(uint64_u *)&local_88[8] != 0) {
            return 0;
        }
    }
    v5 = this->f0x98_32;
    v6 = *(ptr_u *)&g_1424ffc98;
    local_98 = this->f0x90_64;
    local_90 = v5;
    if ((uint32_t)sub_140730370(v6, this, a2, 1, 0, 0) != 0) {
        v7 = this->f0x98_32;
        v8 = *(ptr_u *)&g_1424ffc98;
        a2->f0x0_64 = this->f0x90_64;
        a2->f0x8_32 = v7;
        sub_140730370(v8, this, &local_98, 1, 1, 0);
    }
    v9 = a2->f0x0_64;
    local_b0 = a2->f0x8_32;
    v10 = (void *)(uint64_t)this->vt;
    local_b8 = v9;
    v11 = ((struct class_141c20438_vtbl *)v10)->vf225(this, &local_b8, 0) /* likely */;
    return v11;
}
