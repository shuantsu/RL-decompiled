/* class_141ce1b48::vf55 @ 0x14091d700
 * name: class_141ce1b48::vf55 (vtable); C name class_141ce1b48__vf55
 * 337 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091d745 memcpy (import)
 *   0x14091d772 sub_140398300
 *   0x14091d791 sub_140324820
 *   0x14091d7cc sub_1409030b0
 *   0x14091d7e0 sub_140398300
 *   0x14091d7ff sub_140324820
 *   0x14091d833 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce5ab8 u"%d Triangles"
 *   0x141ce5ad8 u"%d Bones"
 * class: class_141ce1b48 (slot 55, overrides sub_1403ab220) [likely]
 * vtable slots:
 *   slot 55 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: i64@rax class_141ce1b48__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091d700_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d700_1) == 16, "");

struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x130_64 */

struct s_1409030b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14091d700 class_141ce1b48__vf55 (337 bytes)
// likely: the result (heuristic)
struct s_14091d700_1 *class_141ce1b48__vf55(struct class_141ce1b48 *this, struct s_14091d700_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = 1;
    if (a3 == 0) {
        sub_140398300(&local_20, u"%d Triangles", (uint32_t)sub_1409030b0(*(uint64_u *)this->f0x130_64)) /* likely */;
        local_38 = 3;
        if ((void *)a2 == &local_20) {
            v1 = local_20;
        } else {
            v2 = a2->f0x0_64;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            a2->f0x0_64 = local_20;
            local_20 = 0;
            a2->f0x8_32 = *(uint32_u *)local_18;
            a2->f0xc_32 = *(uint32_u *)&local_18[4];
            v1 = 0;
        }
        *(uint64_u *)local_18 = 0;
    } else {
        if (a3 != 1) {
            return a2;
        }
        sub_140398300(&local_30, u"%d Bones", this->f0xd0_32) /* likely */;
        local_38 = 5;
        if ((void *)a2 == &local_30) {
            v1 = local_30;
        } else {
            v3 = a2->f0x0_64;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            a2->f0x0_64 = local_30;
            local_30 = 0;
            a2->f0x8_32 = *(uint32_u *)local_28;
            a2->f0xc_32 = *(uint32_u *)&local_28[4];
            v1 = 0;
        }
        *(uint64_u *)local_28 = 0;
    }
    if (v1 == 0) {
        return a2;
    }
    sub_140324820(v1) /* likely */;
    return a2;
}
