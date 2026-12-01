/* class_142052058::vf62 @ 0x14163ad90
 * name: class_142052058::vf62 (vtable); C name class_142052058__vf62
 * 324 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163add5 sub_1413e3b10
 *   0x14163ae09 sub_141360210
 *   0x14163ae84 (indirect)
 *   0x14163ae95 (indirect)
 *   0x14163aea3 sub_141360210
 *   0x14163aec8 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142052058 (slot 62, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 62 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: i64@rax class_142052058__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 */
struct s_14163ad90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ad90_1) == 16, "");

struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

struct s_1413e3b10_0; /* likely: accessed elsewhere (types.h) */

// 0x14163ad90 class_142052058__vf62 (324 bytes)
// likely: the result (heuristic)
struct s_14163ad90_1 *class_142052058__vf62(struct class_142052058 *this, struct s_14163ad90_1 *a2, void *a3)
{
    struct s_1413e3b10_0 *v1;
    void *v2, *v3;
    uint128_t v4;
    float v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1413e3b10_0 *)this->f0xd0_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (v1 == NULL) {
        v2 = (void *)this->f0xc8_64;
        v3 = *(ptr_u *)v2;
        this->vt->vf17(this) /* likely */;
        sub_141360210(a3, local_48, VTCALL(v3, 7)(v2, local_38) /* likely */);
        v4 = *(uint128_u *)local_48;
    } else {
        *(uint128_u *)local_48 = 0;
        sub_1413e3b10(v1, local_48);
        if (*(float_u *)local_48 >= *(float_u *)&local_48[8]) {
            return a2;
        }
        if (*(float_u *)&local_48[4] >= *(float_u *)&local_48[12]) {
            return a2;
        }
        sub_141360210(a3, local_38, local_48);
        v5 = a2->f0x0_f32;
        v6 = a2->f0x8_f32;
        if (!(v5 >= v6)) {
            v7 = a2->f0x4_f32;
            v8 = a2->f0xc_f32;
            if (!(v7 >= v8)) {
                v9 = f32_max_x86(v8, *(float_u *)&local_38[12]);
                v10 = f32_min_x86(*(float_u *)local_38, v5);
                v11 = f32_min_x86(*(float_u *)&local_38[4], v7);
                a2->f0x8_f32 = f32_max_x86(v6, *(float_u *)&local_38[8]);
                a2->f0xc_f32 = v9;
                a2->f0x0_f32 = v10;
                a2->f0x4_f32 = v11;
                return a2;
            }
        }
        v4 = *(uint128_u *)local_38;
    }
    *(uint128_u *)a2 = v4;
    return a2;
}
