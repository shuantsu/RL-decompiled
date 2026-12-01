/* sub_1415c0590 @ 0x1415c0590
 * 454 bytes, 15 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c05ac sub_141621d70
 *   0x1415c05bc class_14203b6a8::class_14203b6a8
 *   0x1415c070a sub_141543270
 *   0x1415c072c sub_141650600
 *   0x1415c0741 sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415c0590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415c0590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0590_0) == 72, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203b6a8; /* likely: a class, its layout is in types.h */

struct s_1415c0590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* struct s_1415c0590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0590_32) == 72, "");

struct s_1415c0590_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0590_33) == 56, "");

struct s_1415c0590_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0590_34) == 56, "");

// 0x1415c0590 sub_1415c0590 (454 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0590(struct s_1415c0590_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_14203b6a8 *v2;
    struct s_1415c0590_32 *v3, *v16;
    struct s_1415c0590_33 *v4;
    uint64_t v5, v14, v15;
    uint32_t v6, v8, v9, v17, v18;
    uint16_t v7;
    uint128_t v10;
    float v11;
    struct s_1415c0590_34 *v12;
    uint8_t v13;
    uint32_t local_28;
    uint64_t local_20;

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct class_14203b6a8 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415c0590_32 *)class_14203b6a8__ctor(v2, v1);
    }
    v4 = (struct s_1415c0590_33 *)a1->f0x40_64;
    v5 = v4->f0x37_8;
    v6 = v4->f0x1c_32;
    v7 = v4->f0x18_32;
    v8 = v4->f0x30_32;
    v9 = v4->f0x34_32 & 0xffffff;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x20_f32 * 0.05f));
    v11 = v4->f0x24_f32 * 0.05f;
    local_28 = 0;
    local_20 = 0;
    v12 = (struct s_1415c0590_34 *)v3->f0x40_64;
    v13 = v12->f0x37_8;
    v12->f0x34_32 = v9;
    v12->f0x37_8 = v13;
    *(uint8_t *)(v3->f0x40_64 + 55) = f64_to_i64_trunc(as_f64((uint64_t)v_sitof32to64x2(v5)) / 255.0 * 255.0);
    *(float_u *)(v3->f0x40_64 + 32) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64((uint64_t)v10))))) * 20.0f;
    *(float_u *)(v3->f0x40_64 + 36) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v11))))))) * 20.0f;
    *(uint32_u *)(v3->f0x40_64 + 48) = v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)v8));
    *(uint32_u *)(v3->f0x40_64 + 28) = v6 < 15 ? v6 : 15;
    v14 = v3->f0x40_64 + 24;
    *(uint32_u *)v14 = *(uint32_u *)v14 & 0xffffffdf;
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)-(int32_t)(((uint8_t)(v7 >> 5) & 1) != 0) & 0x20);
    v15 = v3->f0x40_64 + 24;
    *(uint32_u *)v15 = *(uint32_u *)v15 & 0xffffffef;
    *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)-(int32_t)(((uint8_t)(v7 >> 4) & 1) != 0) & 0x10);
    v16 = *(ptr_u *)a2;
    if (v3 != v16) {
        if (v16 != NULL) {
            if (((uint8_t)(uint64_t)v16 & 1) == 0) {
                v17 = v16->f0x20_32;
                if ((v17 & 0x3fffff) != 0) {
                    v16->f0x20_32 = v17 - 1;
                    sub_141543270(v16);
                }
            } else {
                *(ptr_u *)a2 = (void *)v16 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v18 = local_28;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
