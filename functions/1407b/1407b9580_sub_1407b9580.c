/* sub_1407b9580 @ 0x1407b9580
 * 659 bytes, 16 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdaf0
 * calls:
 *   0x1407b959d __chkstk
 *   0x1407b971c sub_140791400
 *   0x1407b9726 sub_1407a8720
 *   0x1407b9771 sub_1407d78a0
 *   0x1407b9788 sub_1407b8ab0
 *   0x1407b979e sub_1407a8720
 *   0x1407b97be sub_140324820
 *   0x1407b97d0 __security_check_cookie
 *   0x1407b9806 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407b9580(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b9580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[32];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[120];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9580_0) == 924, "");

struct s_1407b9580_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9580_1) == 12, "");

struct s_1407b9580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9580_32) == 136, "");

struct s_1407b8ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b9580 sub_1407b9580 (659 bytes)
// likely: the result (heuristic)
int32_t sub_1407b9580(struct s_1407b9580_0 *a1, struct s_1407b9580_1 *a2)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7;
    uint64_t v8, v10, v13, v14;
    struct s_1407b9580_32 *v9;
    int32_t v11;
    struct s_1407b8ab0_0 *v12;
    uint8_t local_1988[8];
    uint32_t local_1980;
    uint32_t local_1978;
    uint32_t local_1974;
    uint32_t local_1970;
    uint32_t local_196c;
    uint128_t local_1968;
    uint64_t local_1958;
    uint128_t local_1948;
    uint128_t local_1938;
    uint128_t local_1928;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_38;
    uint32_t local_30;

    __chkstk();
    v1 = (void *)a1->f0x2e0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x2bc_32 != 0) {
        v2 = a2->f0x8_f32;
        v3 = a2->f0x4_f32;
        v4 = a2->f0x0_f32;
        v5 = v3 * a1->f0x370_f32 + v4 * a1->f0x360_f32 + v2 * a1->f0x380_f32 + a1->f0x390_f32;
        *(float_u *)local_1988 = v5;
        v6 = v4 * a1->f0x364_f32 + v3 * a1->f0x374_f32 + v2 * a1->f0x384_f32 + a1->f0x394_f32;
        *(float_u *)&local_1988[4] = v6;
        v7 = v4 * a1->f0x368_f32 + v3 * a1->f0x378_f32 + v2 * a1->f0x388_f32 + a1->f0x398_f32;
        local_1980 = as_u32(v7);
    } else {
        v8 = a2->f0x0_64;
        v7 = a2->f0x8_f32;
        local_1980 = as_u32(v7);
        *(uint64_u *)local_1988 = v8;
        v5 = *(float_u *)local_1988;
        v6 = as_f32((uint32_t)(v8 >> 32));
    }
    local_1978 = as_u32(v5);
    local_1974 = as_u32(v6);
    local_1970 = as_u32(v7);
    local_196c = 0;
    local_1968 = u128(0x3f800000, 0x3f8000003f800000);
    local_1958 = (uint64_t)v1;
    local_1948 = *(uint128_u *)(v1 + 224);
    local_1938 = *(uint128_u *)(v1 + 240);
    local_1928 = *(uint128_u *)(v1 + 256);
    local_58 = 0;
    local_48 = 0;
    local_38 = (uint64_t)v1;
    local_30 = 0;
    sub_140791400(&local_1978);
    sub_1407a8720(&local_1978);
    while (local_1958 != 0) {
        v9 = (struct s_1407b9580_32 *)local_38;
        v10 = v9->f0x80_64;
        v11 = local_30;
        v12 = *(ptr_u *)((((-1 - (int64_t)-(int32_t)(v10 != 0)) & (uint64_t)v9) | v10) + ((int64_t)v11 << 3));
        if ((uint32_t)sub_1407d78a0(v12) == 0) goto continue_1407b9791;
        if ((uint32_t)sub_1407b8ab0(v12, local_1988, 0, 1.0f) == 0) goto continue_1407b9791;
        local_48 = 0;
        v13 = local_58;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        return 1;
    continue_1407b9791:
        local_30 = v11 + 1;
        sub_1407a8720(&local_1978);
    }
    local_48 = 0;
    v14 = local_58;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return 0;
}
