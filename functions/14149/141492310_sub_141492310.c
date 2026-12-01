/* sub_141492310 @ 0x141492310
 * 129 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141492339 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141492310(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141492310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[52];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64; /* struct class_3964 * */
    uint8_t _pad_0xe0[105];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492310_0) == 330, "");

struct class_142016660; /* likely: a class, its layout is in types.h */

// 0x141492310 sub_141492310 (129 bytes)
// likely: the result (heuristic)
int64_t sub_141492310(struct s_141492310_0 *a1)
{
    struct class_142016660 *v1;
    uint32_t v2, v3;
    float v4;

    if ((a1->f0x149_8 & 8) != 0) {
        return 0;
    }
    v1 = (struct class_142016660 *)a1->f0xd8_64;
    if (v1 != NULL) {
        if ((uint8_t)v1->vt->vf2(v1) /* likely */ == 0) {
            v2 = 1200;
            v3 = a1->f0xc0_32;
            if (v3 == 0) {
                v4 = 0.0f;
            } else {
                v4 = (float)(int64_t)(uint64_t)v3;
            }
            return f32_to_i64_trunc(f32_max_x86(0.0f, v4 - (a1->f0x88_f32 - a1->f0x80_f32) + as_f32((uint32_t)v_sitof32x4((uint128_t)v2))));
        }
    }
    v2 = 0;
    v3 = a1->f0xc0_32;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v4 = (float)(int64_t)(uint64_t)v3;
    }
    return f32_to_i64_trunc(f32_max_x86(0.0f, v4 - (a1->f0x88_f32 - a1->f0x80_f32) + as_f32((uint32_t)v_sitof32x4((uint128_t)v2))));
}
