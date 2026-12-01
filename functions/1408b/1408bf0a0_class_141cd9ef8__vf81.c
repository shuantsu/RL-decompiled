/* class_141cd9ef8::vf81 @ 0x1408bf0a0
 * name: class_141cd9ef8::vf81 (vtable); C name class_141cd9ef8__vf81
 * 247 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bf0e3 sub_140324c10
 *   0x1408bf11e sub_1403c4d50
 *   0x1408bf165 sub_140324820
 *   0x1408bf17e sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141cd9ef8 (slot 81, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 81 of 0x141cd9ef8 vtable_141cd9ef8 [code]
 * interface:
 *   signature: i64@rax class_141cd9ef8__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bf0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf0a0_1) == 16, "");

struct class_141cd9ef8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1408bf0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf0a0_32) == 14, "");

// 0x1408bf0a0 class_141cd9ef8__vf81 (247 bytes)
// likely: the result (heuristic)
struct s_1408bf0a0_1 *class_141cd9ef8__vf81(struct class_141cd9ef8 *this, struct s_1408bf0a0_1 *a2)
{
    uint64_t v1, v4, v8, v9;
    uint32_t v2, v5, v7;
    struct s_1408bf0a0_32 *v3;
    uint8_t v6;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    local_38 = 0;
    if (this->f0x68_64 != 0) {
        v1 = sub_1403c4d50((void *)this + 104, &local_20);
        v2 = 2;
    } else {
        local_30 = 0;
        local_28 = 7;
        local_24 = 7;
        v3 = (struct s_1408bf0a0_32 *)sub_140324c10(0, 14, 8) /* likely */;
        local_30 = (uint64_t)v3;
        v3->f0x0_64 = 0x69007200630053;
        v3->f0x8_32 = 0x740070;
        v3->f0xc_16 = 0;
        v1 = (uint64_t)&local_30;
        v2 = 1;
    }
    a2->f0x0_64 = 0;
    a2->f0x0_64 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    v4 = v1 + 8;
    a2->f0x8_32 = *(uint32_u *)v4;
    a2->f0xc_32 = *(uint32_u *)(v1 + 12);
    *(uint64_u *)v4 = 0;
    v5 = v2 | 4;
    if (((uint8_t)v5 & 2) == 0) {
        v6 = v5;
    } else {
        v7 = v5 & 0xfffffffd;
        local_38 = v7;
        local_18 = 0;
        v8 = local_20;
        if (v8 == 0) {
            v6 = v7;
        } else {
            sub_140324820(v8) /* likely */;
            local_20 = 0;
            v6 = v7;
        }
    }
    if ((v6 & 1) != 0) {
        v9 = local_30;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    return a2;
}
