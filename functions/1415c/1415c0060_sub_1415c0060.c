/* sub_1415c0060 @ 0x1415c0060
 * 303 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c007c sub_141621d70
 *   0x1415c008c class_14203b338::class_14203b338
 *   0x1415c0143 sub_141543270
 *   0x1415c0165 sub_141650600
 *   0x1415c017a sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415c0060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416134c0_1 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415c0060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0060_0) == 72, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_14203b338; /* likely: a class, its layout is in types.h */

struct s_1415c0060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* struct s_1415c0060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0060_32) == 72, "");

struct s_1415c0060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0060_33) == 40, "");

struct s_1415c0060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0060_34) == 40, "");

// 0x1415c0060 sub_1415c0060 (303 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0060(struct s_1415c0060_0 *a1, void *a2)
{
    struct s_1416134c0_1 *v1;
    struct class_14203b338 *v2;
    struct s_1415c0060_32 *v3, *v8;
    struct s_1415c0060_33 *v4;
    uint32_t v5, v9, v10;
    uint128_t v6;
    float v7;
    uint32_t local_28;
    uint64_t local_20;

    v1 = (struct s_1416134c0_1 *)a1->f0x28_64;
    v2 = (struct class_14203b338 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1415c0060_32 *)class_14203b338__ctor(v2, v1);
    }
    v4 = (struct s_1415c0060_33 *)a1->f0x40_64;
    v5 = v4->f0x1c_32;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x20_f32 * 0.05f));
    v7 = v4->f0x24_f32 * 0.05f;
    local_28 = 0;
    local_20 = 0;
    *(float_u *)(v3->f0x40_64 + 32) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64((uint64_t)v6))))) * 20.0f;
    *(float_u *)(v3->f0x40_64 + 36) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v7))))))) * 20.0f;
    *(uint32_u *)(v3->f0x40_64 + 28) = v5 < 15 ? v5 : 15;
    v8 = *(ptr_u *)a2;
    if (v3 != v8) {
        if (v8 != NULL) {
            if (((uint8_t)(uint64_t)v8 & 1) == 0) {
                v9 = v8->f0x20_32;
                if ((v9 & 0x3fffff) != 0) {
                    v8->f0x20_32 = v9 - 1;
                    sub_141543270(v8);
                }
            } else {
                *(ptr_u *)a2 = (void *)v8 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v10 = local_28;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
