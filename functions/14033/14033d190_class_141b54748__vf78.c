/* class_141b54748::vf78 @ 0x14033d190
 * name: class_141b54748::vf78 (vtable); C name class_141b54748__vf78
 * 210 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033d1d9 sub_140324c10
 *   0x14033d206 memcpy (import)
 *   0x14033d222 sub_1403a9c70
 *   0x14033d235 (indirect)
 *   0x14033d24a sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de520 g_1423de520 read 8
 * class: class_141b54748 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax class_141b54748__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033d190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d190_1) == 12, "");

struct class_141b54748; /* likely: a class, its layout is in types.h */

// 0x14033d190 class_141b54748__vf78 (210 bytes)
// likely: the result (heuristic)
int32_t class_141b54748__vf78(struct class_141b54748 *this, struct s_14033d190_1 *a2)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v7, v9;
    uint32_t v5, v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    local_18 = 0;
    if ((void *)&local_28 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_20[4] = v1;
        *(uint32_u *)local_20 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_28 = v4;
            v5 = *(uint32_u *)local_20;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    v7 = (uint64_t)this->vt->vf67;
    ((fn_t)v7)(this, sub_1403a9c70(this, *(uint64_u *)&g_1423de520, 0), &local_28, 0) /* likely */;
    v8 = local_18;
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return v8;
}
