/* class_142011a40::vf62 @ 0x1413e9260
 * name: class_142011a40::vf62 (vtable); C name class_142011a40__vf62
 * 353 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e928d sub_14145e530
 *   0x1413e92ad sub_1413e3b10
 *   0x1413e92d3 sub_141360210
 *   0x1413e937b sub_141360210
 *   0x1413e939d sub_1413e9f00
 *   0x1413e93ac __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142011a40 (slot 62, overrides class_142011168::vf62) [likely]
 * vtable slots:
 *   slot 62 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i64@rax class_142011a40__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 * virtual caller (likely): class_142010d80::vf94 at 0x1413d2128, through class_142010d80::vf62
 * virtual caller (likely): class_142011168::vf64 at 0x1413d3dcb, through class_142011168::vf62
 * virtual caller (likely): class_142011a40::vf94 at 0x1413e95bd, through class_142011a40::vf62
 * virtual caller (likely): class_142011a40::vf64 at 0x1413ea7dd, through class_142011a40::vf62
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x128_64 */

struct s_1413e9260_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9260_1) == 16, "");

struct s_1413e3b10_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e9260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9260_32) == 32, "");

// 0x1413e9260 class_142011a40__vf62 (353 bytes)
// likely: the result (heuristic)
struct s_1413e9260_1 *class_142011a40__vf62(struct class_142011a40 *this, struct s_1413e9260_1 *a2, void *a3)
{
    struct s_1413e3b10_0 *v1;
    float v2, v3, v4, v5, v6, v7, v8;
    struct s_1413e9260_32 *v9;
    uint64_t v10, v11, v12;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_14145e530((void *)this + 216, a2, a3);
    v1 = (struct s_1413e3b10_0 *)this->f0x128_64;
    if (v1 != NULL) {
        *(uint128_u *)local_38 = 0;
        sub_1413e3b10(v1, local_38);
        if (!(*(float_u *)local_38 >= *(float_u *)&local_38[8])) {
            if (!(*(float_u *)&local_38[4] >= *(float_u *)&local_38[12])) {
                sub_141360210(a3, local_48, local_38);
                v2 = a2->f0x0_f32;
                v3 = a2->f0x8_f32;
                if (v2 >= v3) {
                    *(uint128_u *)a2 = *(uint128_u *)local_48;
                } else {
                    v4 = a2->f0x4_f32;
                    v5 = a2->f0xc_f32;
                    if (v4 >= v5) {
                        *(uint128_u *)a2 = *(uint128_u *)local_48;
                    } else {
                        v6 = f32_max_x86(v5, *(float_u *)&local_48[12]);
                        v7 = f32_min_x86(*(float_u *)local_48, v2);
                        v8 = f32_min_x86(*(float_u *)&local_48[4], v4);
                        a2->f0x8_f32 = f32_max_x86(v3, *(float_u *)&local_48[8]);
                        a2->f0xc_f32 = v6;
                        a2->f0x0_f32 = v7;
                        a2->f0x4_f32 = v8;
                    }
                }
            }
        }
    }
    v9 = (struct s_1413e9260_32 *)this->f0x80_64;
    if (v9 != NULL) {
        v10 = v_fconvert64to32x2((uint128_t)v9->f0x18_64);
        v11 = v_fconvert64to32x2((uint128_t)v9->f0x10_64);
        v12 = v_fconvert64to32x2((uint128_t)v9->f0x0_64);
        *(uint32_u *)&local_38[4] = v_fconvert64to32x2((uint128_t)v9->f0x8_64);
        *(uint32_u *)local_38 = v12;
        *(uint32_u *)&local_38[8] = v11;
        *(uint32_u *)&local_38[12] = v10;
        sub_141360210(a3, local_48, local_38);
        sub_1413e9f00(a2, *(uint32_u *)local_48, *(uint32_u *)&local_48[4], *(uint32_u *)&local_48[8], *(uint32_u *)&local_48[12]);
    }
    return a2;
}
