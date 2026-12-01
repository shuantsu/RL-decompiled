/* class_141c74a18::vf82 @ 0x1406b8840
 * name: class_141c74a18::vf82 (vtable); C name class_141c74a18__vf82
 * 239 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b8895 sub_140395cb0
 *   0x1406b88b9 sub_140396550
 *   0x1406b88d2 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141c65eb0 u"Engine"
 *   0x141c65ee0 "NegativeDeltaTime"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422dab34 g_1422dab34 read|write 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141c74a18 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141c74a18 vtable_141c74a18 [code]
 * interface:
 *   signature: f32@xmm0 class_141c74a18__vf82(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c74a18; /* likely: a class, its layout is in types.h; fields used here: f0x450_32, f0x794_32, f0x798_32 */

struct s_1406b8840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8840_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b8840 class_141c74a18__vf82 (239 bytes)
// likely: the result (heuristic)
float class_141c74a18__vf82(struct class_141c74a18 *this, float a2, uint32_t a3)
{
    struct s_1406b8840_32 *v1;
    uint64_t v2, v3;
    float v4, v5, v6, v7;
    uint32_t v8;
    uint64_t local_28;
    uint64_t local_20;

    if ((this->f0x450_32 & 0x200) == 0 || a3 == 0 || *(uint32_u *)&g_1423b8e2c == 0) {
        return 0.0f;
    }
    if (0.0f > a2) {
        v1 = (struct s_1406b8840_32 *)sub_140395cb0(&local_28, "NegativeDeltaTime", u"Engine", 0);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e68, 792, v2) /* likely */;
        local_20 = 0;
        v3 = local_28;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    }
    v4 = *(float_u *)&g_1422dab34;
    v5 = v4 + (f32_min_x86(a2, 0.2f) - v4) * 0.0033333334f;
    *(float_u *)&g_1422dab34 = v5;
    v6 = 1.0f / v5;
    v7 = this->f0x798_f32;
    if (v7 > v6) {
        v8 = as_u32(v7);
    } else {
        v8 = as_u32(f32_min_x86(v6, this->f0x794_f32));
    }
    return as_f32(v8);
}
