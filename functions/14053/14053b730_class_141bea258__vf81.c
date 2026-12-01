/* class_141bea258::vf81 @ 0x14053b730
 * name: class_141bea258::vf81 (vtable); C name class_141bea258__vf81
 * 522 bytes, 13 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053b78b sub_140324c10
 *   0x14053b7d1 sub_140324c10
 *   0x14053b82f sub_140324c10
 *   0x14053b880 sub_140324c10
 *   0x14053b8ca sub_140337a40
 *   0x14053b8ed sub_140398300
 *   0x14053b902 sub_140324820
 *   0x14053b913 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141be4288 u"%s %s:%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bea258 (slot 81, overrides class_141be9200::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141bea258 vtable_141bea258 [code]
 * interface:
 *   signature: i64@rax class_141bea258__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141bea258; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x98_8, f0xa8_32 */

struct s_14053b730_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053b730_32) == 14, "");

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053b730 class_141bea258__vf81 (522 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bea258__vf81(struct class_141bea258 *this, struct s_140398300_0 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14053b730_32 *v3;
    uint64_t v5;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];

    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v1 = this->f0x98_8;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 != 3) {
                    v2 = 0;
                    v3 = NULL;
                } else {
                    local_40 = 0;
                    *(uint32_u *)local_38 = 6;
                    *(uint32_u *)&local_38[4] = 6;
                    v3 = (struct s_14053b730_32 *)sub_140324c10(0, 12, 8) /* likely */;
                    v3->f0x0_64 = 0x68006700690052;
                    v3->f0x8_32 = 116;
                    local_50 = (uint64_t)v3;
                    *(uint32_u *)local_48 = 6;
                    *(uint32_u *)&local_48[4] = 6;
                    v2 = 6;
                }
            } else {
                local_40 = 0;
                *(uint32_u *)local_38 = 5;
                *(uint32_u *)&local_38[4] = 5;
                v3 = (struct s_14053b730_32 *)sub_140324c10(0, 10, 8) /* likely */;
                v3->f0x0_64 = 0x7400660065004c;
                v3->f0x8_16 = 0;
                local_50 = (uint64_t)v3;
                *(uint32_u *)local_48 = 5;
                *(uint32_u *)&local_48[4] = 5;
                v2 = 5;
            }
        } else {
            local_40 = 0;
            *(uint32_u *)local_38 = 7;
            *(uint32_u *)&local_38[4] = 7;
            v3 = (struct s_14053b730_32 *)sub_140324c10(0, 14, 8) /* likely */;
            v3->f0x0_64 = 0x740074006f0042;
            v3->f0x8_32 = 0x6d006f;
            v3->f0xc_16 = 0;
            local_50 = (uint64_t)v3;
            *(uint32_u *)local_48 = 7;
            *(uint32_u *)&local_48[4] = 7;
            v2 = 7;
        }
    } else {
        local_40 = 0;
        *(uint32_u *)local_38 = 4;
        *(uint32_u *)&local_38[4] = 4;
        v3 = (struct s_14053b730_32 *)sub_140324c10(0, 8, 8) /* likely */;
        v3->f0x0_64 = 0x70006f0054;
        local_50 = (uint64_t)v3;
        *(uint32_u *)local_48 = 4;
        *(uint32_u *)&local_48[4] = 4;
        v2 = 4;
    }
    v4 = this->f0xa8_32;
    sub_140337a40(this->f0x50_64, &local_40);
    sub_140398300(a2, u"%s %s:%d", *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, v2 != 0 ? (uint64_t)v3 : (uint64_t)&g_141a682c0, v4) /* likely */;
    *(uint64_u *)local_38 = 0;
    v5 = local_40;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_40 = 0;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
