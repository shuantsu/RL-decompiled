/* class_1420523e0::vf64 @ 0x14164b720
 * name: class_1420523e0::vf64 (vtable); C name class_1420523e0__vf64
 * 181 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164b750 (indirect)
 *   0x14164b7b5 __security_check_cookie
 *   0x14164b7ca __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_1420523e0 (slot 64, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 64 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i8@rax class_1420523e0__vf64(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

struct s_14164b720_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b720_1) == 8, "");

struct s_14164b720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b720_32) == 32, "");

// 0x14164b720 class_1420523e0__vf64 (181 bytes)
// likely: the result (heuristic)
int8_t class_1420523e0__vf64(struct class_1420523e0 *this, struct s_14164b720_1 *a2)
{
    struct s_14164b720_32 *v1;
    void *v2;
    float v3, v4, v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14164b720_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    VCALL(v2, 6)(v2, &local_28) /* likely */;
    v3 = a2->f0x0_f32;
    v4 = (float)(int64_t)(uint64_t)(local_1c - local_24) * 20.0f + 0.0f;
    if ((float)(int64_t)(uint64_t)(local_20 - local_28) * 20.0f + 0.0f >= v3 && v3 >= 0.0f) {
        v5 = a2->f0x4_f32;
        if (v4 >= v5 && v5 >= 0.0f) {
            return 1;
        }
    }
    return 0;
}
