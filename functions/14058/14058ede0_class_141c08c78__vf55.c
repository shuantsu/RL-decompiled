/* class_141c08c78::vf55 @ 0x14058ede0
 * name: class_141c08c78::vf55 (vtable); C name class_141c08c78__vf55
 * 269 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058ee25 memcpy (import)
 *   0x14058ee5b sub_1402e3790
 *   0x14058ee7c sub_140398300
 *   0x14058ee9b sub_140324820
 *   0x14058eecf sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03858 u"%dx%d"
 * globals:
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c08c78 (slot 55, overrides sub_1403ab220; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 55 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 55 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 55 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 55 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 55 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i64@rax class_141c08c78__vf55(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14058ede0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14058ede0_1) == 16, "");

struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x15c_32, f0x160_8 */

// 0x14058ede0 class_141c08c78__vf55 (269 bytes)
// likely: the result (heuristic)
struct s_14058ede0_1 *class_141c08c78__vf55(struct class_141c08c78 *this, struct s_14058ede0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    if (a3 == 0) {
        sub_140398300(&local_20, u"%dx%d", this->f0x158_32, this->f0x15c_32, 1) /* likely */;
        local_28 = 3;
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
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
        }
    } else if (a3 == 1) {
        sub_1402e3790(a2, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x160_8 * 48));
    }
    return a2;
}
