/* class_142022220::vf26 @ 0x141500d60
 * name: class_142022220::vf26 (vtable); C name class_142022220__vf26
 * 228 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141500d82 sub_1413cda30
 *   0x141500d97 __security_check_cookie
 *   0x141500dc2 (indirect)
 *   0x141500e39 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_142022220 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf26(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141500d60_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500d60_2) == 32, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

// 0x141500d60 class_142022220__vf26 (228 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf26(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_141500d60_2 *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v6, v7, v8, v9;
    float v4, v5;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (void *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        *(uint64_u *)local_38 = 0x3f800000;
        *(uint64_u *)&local_38[8] = 0;
        *(uint64_u *)local_28 = 0x3f80000000000000;
        *(uint64_u *)&local_28[8] = 0;
        v2 = (VCALL(v1, 61)(v1, local_38) /* likely */ & 0xffffffffffffff00) | 1;
        v3 = *(uint32_u *)&local_38[4];
        v4 = *(float_u *)&local_38[12] * 0.05f;
        v5 = *(float_u *)&local_28[12] * 0.05f;
        a3->f0x0_32 = *(uint32_u *)local_38;
        v6 = *(uint32_u *)&local_38[8];
        a3->f0x4_32 = v3;
        v7 = *(uint32_u *)local_28;
        a3->f0x8_32 = v6;
        v8 = *(uint32_u *)&local_28[4];
        a3->f0xc_f32 = v4;
        a3->f0x10_32 = v7;
        v9 = *(uint32_u *)&local_28[8];
        a3->f0x14_32 = v8;
        a3->f0x18_32 = v9;
        a3->f0x1c_f32 = v5;
        return v2;
    }
    return (uint64_t)v1;
}
