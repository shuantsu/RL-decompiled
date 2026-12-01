/* class_141bebe28::vf81 @ 0x14053be10
 * name: class_141bebe28::vf81 (vtable); C name class_141bebe28__vf81
 * 457 bytes, 24 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053be54 sub_140324c10
 *   0x14053beb3 sub_140324c10
 *   0x14053bed4 memcpy (import)
 *   0x14053bee3 sub_1403c4d50
 *   0x14053bf03 wcslen (import)
 *   0x14053bf2b sub_140324c10
 *   0x14053bf47 memcpy (import)
 *   0x14053bf5a sub_140324820
 *   0x14053bf72 sub_140337a40
 *   0x14053bf91 sub_140398300
 *   0x14053bfa4 sub_140324820
 *   0x14053bfb2 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141be4340 u"%s : %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bebe28 (slot 81, overrides class_141be9200::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141bebe28 vtable_141bebe28 [code]
 * interface:
 *   signature: i64@rax class_141bebe28__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141bebe28; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x98_64 */

struct s_14053be10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053be10_32) == 10, "");

struct s_14053be10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053be10_33) == 60, "");

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053be10 class_141bebe28__vf81 (457 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bebe28__vf81(struct class_141bebe28 *this, struct s_140398300_0 *a2)
{
    struct s_14053be10_32 *v1, *v3;
    struct s_14053be10_33 *v2;
    uint32_t v4;
    uint64_t v5, v8, v10, v11;
    int32_t v6;
    void *v7;
    bool v9;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    local_40 = 0;
    local_38 = 5;
    local_34 = 5;
    v1 = (struct s_14053be10_32 *)sub_140324c10(0, 10, 8) /* likely */;
    local_40 = (uint64_t)v1;
    v1->f0x0_64 = 0x65006e006f004e;
    v1->f0x8_16 = 0;
    v2 = (struct s_14053be10_33 *)this->f0x98_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (v2->f0x38_32 != -1) {
            sub_1403c4d50((void *)v2 + 72, &local_50);
            v4 = *(uint32_u *)local_48;
        } else {
            local_50 = 0;
            *(uint32_u *)local_48 = 16;
            *(uint32_u *)&local_48[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_50 = v5;
            v6 = *(uint32_u *)local_48;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_48;
            }
        }
        v7 = (void *)(v4 != 0 ? local_50 : (uint64_t)&g_141a682c0);
        if (v1 == v7) {
            v8 = 5;
        } else {
            if (*(uint16_u *)v7 == 0) {
                v8 = 0;
            } else {
                v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
            }
            local_34 = v8;
            local_38 = v8;
            if (v1 == NULL) {
                if ((int32_t)v8 < 1) {
                    v9 = (uint32_t)v8 == 0;
                    goto L_b13;
                }
            }
            v1 = (struct s_14053be10_32 *)sub_140324c10(v1, (uint32_t)(v8 << 1), 8) /* likely */;
            local_40 = (uint64_t)v1;
            v9 = (uint32_t)v8 == 0;
        L_b13:
            if (!v9) {
                memcpy(v1, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_48 = 0;
        v10 = local_50;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        if ((uint32_t)v8 == 0) {
            v3 = v1;
            v1 = (struct s_14053be10_32 *)&g_141a682c0;
        } else {
            v3 = v1;
        }
    }
    sub_140337a40(this->f0x50_64, &local_50);
    sub_140398300(a2, u"%s : %s", *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, v1) /* likely */;
    *(uint64_u *)local_48 = 0;
    v11 = local_50;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
