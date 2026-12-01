/* class_1420296e8::vf18 @ 0x141565d40
 * name: class_1420296e8::vf18 (vtable); C name class_1420296e8__vf18
 * 408 bytes, 24 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565dab sub_141575930
 *   0x141565dc4 (indirect)
 *   0x141565deb sub_141617000
 *   0x141565e28 sub_141543270
 *   0x141565e71 sub_1415663b0
 *   0x141565e8d sub_141617000
 *   0x141565eb5 sub_141543270
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029fc0 g_142029fc0 stored
 *   0x142029fd0 g_142029fd0 stored
 * class: class_1420296e8 (slot 18, overrides sub_141634bc0) [likely]
 * vtable slots:
 *   slot 18 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141565d40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565d40_2) == 20, "");

struct s_141565d40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565d40_1) == 32, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

struct s_141575930_0; /* likely: accessed elsewhere (types.h) */

struct s_141565d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565d40_32) == 36, "");

struct s_141565d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565d40_33) == 36, "");

// 0x141565d40 class_1420296e8__vf18 (408 bytes)
// likely: the result (heuristic)
struct s_141565d40_1 *class_1420296e8__vf18(struct class_1420296e8 *this, struct s_141565d40_1 *a2, struct s_141565d40_2 *a3)
{
    struct s_141565d40_33 *v1;
    uint32_t v2, v7, v8;
    uint8_t v3;
    struct s_141565d40_32 *v4;
    uint64_t v5, v6;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if (((uint8_t)(a3->f0x0_32 >> 3) & 1) == 0) {
        local_38 = (uint64_t)this;
        local_40 = (uint64_t)&g_142029fd0;
        local_30 = 0;
        if ((uint32_t)sub_1415663b0(this, a3, &local_40) == 0) {
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            a2->f0x10_32 = 0;
            a2->f0x18_64 = 0;
        } else {
            a2->f0x0_64 = local_30 | 2;
            sub_141617000((void *)a2 + 16, this);
        }
        v1 = (struct s_141565d40_33 *)local_30;
        local_40 = (uint64_t)&g_142029fd0;
        if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        }
        return a2;
    }
    v3 = a3->f0x10_32 & 0x1f;
    local_50 = (uint64_t)this;
    local_58 = (uint64_t)&g_142029fc0;
    local_48 = 0;
    if (v3 != 10) {
        v4 = NULL;
    } else {
        v5 = this->f0x78_64;
        if (v5 == 0) {
            v4 = NULL;
        } else {
            v6 = 0;
            v7 = 0;
            do {
                if ((uint8_t)sub_141575930(*(uint64_u *)(this->f0x70_64 + (v6 << 3)), a3) != 0) {
                    v7 = v7 + 1;
                    if ((uint8_t)VCALL(&local_58, 1)(&local_58, v6) /* likely */ == 0) break;
                }
                v6 = v6 + 1;
            } while (v6 < v5);
            if (v7 != 0) {
                a2->f0x0_64 = local_48 | 2;
                sub_141617000((void *)a2 + 16, this);
                v4 = (struct s_141565d40_32 *)local_48;
                goto L_b10;
            }
            v4 = (struct s_141565d40_32 *)local_48;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
L_b10:
    local_58 = (uint64_t)&g_142029fc0;
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        v8 = v4->f0x20_32;
        if ((v8 & 0x3fffff) != 0) {
            v4->f0x20_32 = v8 - 1;
            sub_141543270(v4);
        }
    }
    return a2;
}
