/* class_142011a40::vf64 @ 0x1413ea780
 * name: class_142011a40::vf64 (vtable); C name class_142011a40__vf64
 * 242 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea7dd (indirect)
 *   0x1413ea817 (indirect)
 *   0x1413ea82b class_142011168::vf64
 *   0x1413ea852 sub_1413e40a0
 *   0x1413ea865 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142011a40 (slot 64, overrides class_142011168::vf64) [likely]
 * vtable slots:
 *   slot 64 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: i8@rax class_142011a40__vf64(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0xb8_32, f0x128_64 */

struct s_1413ea780_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea780_1) == 8, "");

struct s_1413ea780_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea780_32) == 16, "");

struct s_1413e40a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ea780 class_142011a40__vf64 (242 bytes)
// likely: the result (heuristic)
int8_t class_142011a40__vf64(struct class_142011a40 *this, struct s_1413ea780_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1413ea780_32 *v2;
    void *v3;
    float v4, v5;
    struct s_1413e40a0_0 *v6;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = this->f0xb8_32;
    if (((uint8_t)(v1 >> 11) & 1) != 0) {
        v2 = (struct s_1413ea780_32 *)(uint64_t)(v1 >> 11);
        return 0;
    }
    if ((this->f0x6a_8 & 1) == 0) {
        v3 = (void *)(uint64_t)this->vt;
        local_58 = 0x3f800000;
        local_48 = 0x3f80000000000000;
        v2 = (struct s_1413ea780_32 *)((struct class_142011a40_vtbl *)v3)->vf62(this, local_38, &local_58) /* likely */;
        v4 = a2->f0x0_f32;
        if (!(v2->f0x8_f32 >= v4) || !(v4 >= v2->f0x0_f32)) {
            return 0;
        }
        v5 = a2->f0x4_f32;
        if (!(v2->f0xc_f32 >= v5) || !(v5 >= v2->f0x4_f32)) {
            return 0;
        }
    }
    if ((a3 & 2) != 0) {
        v2 = (struct s_1413ea780_32 *)this->vt->vf59(this) /* likely */;
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    v2 = (struct s_1413ea780_32 *)class_142011168__vf64((struct class_142011168 *)this, a2, a3);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v6 = (struct s_1413e40a0_0 *)this->f0x128_64;
        if (v6 == NULL) {
            return 0;
        }
        v2 = (struct s_1413ea780_32 *)sub_1413e40a0(v6, a2, a3 & 1, this) /* likely */;
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}
