/* class_141c49ad8::vf54 @ 0x140614340
 * name: class_141c49ad8::vf54 (vtable); C name class_141c49ad8__vf54
 * 264 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140614390 sub_140324c10
 *   0x1406143c5 sub_140398300
 *   0x1406143fc (indirect)
 *   0x14061441b sub_140398300
 *   0x140614429 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c3ef28 u"%d Channels"
 *   0x141c3ef40 u"%3.2fs %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c49ad8 (slot 54, overrides sub_1402d8ac0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 54 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 54 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i64@rax class_141c49ad8__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32 */

struct s_140614340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140614340_32) == 24, "");

// 0x140614340 class_141c49ad8__vf54 (264 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c49ad8__vf54(struct class_141c49ad8 *this, struct s_140398300_0 *a2)
{
    uint32_t v1, v3;
    struct s_140614340_32 *v2, *v4;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];

    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    v1 = this->f0xa4_32;
    if (v1 != 0) {
        sub_140398300(&local_20, u"%d Channels", v1) /* likely */;
        v2 = (struct s_140614340_32 *)local_20;
        local_30 = (uint64_t)v2;
        v3 = *(uint64_u *)local_18;
        *(uint32_u *)local_28 = v3;
        *(uint32_u *)&local_28[4] = *(uint32_u *)&local_18[4];
        if (v3 == 0) {
            v4 = v2;
            v2 = (struct s_140614340_32 *)&g_141a682c0;
        } else {
            v4 = v2;
        }
    } else {
        *(uint32_u *)&local_28[4] = 12;
        *(uint32_u *)local_28 = 12;
        v2 = (struct s_140614340_32 *)sub_140324c10(0, 24, 8) /* likely */;
        local_30 = (uint64_t)v2;
        *(uint64_u *)v2 = 0x6f0063006e0055;
        *(uint64_u *)((void *)v2 + 8) = 0x7200650076006e;
        v2->f0x10_64 = 0x6400650074;
        v4 = v2;
    }
    sub_140398300(a2, u"%3.2fs %s", (double)as_f32((uint32_t)this->vt->vf81(this) /* likely */), v2) /* likely */;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
