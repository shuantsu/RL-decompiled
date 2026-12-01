/* class_141c331e0::vf82 @ 0x1405ee0a0
 * name: class_141c331e0::vf82 (vtable); C name class_141c331e0__vf82
 * 221 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ee0d0 sub_1403ad960
 *   0x1405ee0fd sub_140398300
 *   0x1405ee112 sub_140324820
 *   0x1405ee145 sub_140324c10
 *   0x1405ee165 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2d800 u"%s: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c331e0 (slot 82, overrides class_141c2fab0::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141c331e0 vtable_141c331e0 [code]
 *   slot 82 of 0x141c3b500 vtable_141c3b500 [code]
 * interface:
 *   signature: i64@rax class_141c331e0__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ee0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ee0a0_1) == 16, "");

struct class_141c331e0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0xa0_64 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ee0a0 class_141c331e0__vf82 (221 bytes)
// likely: the result (heuristic)
struct s_1405ee0a0_1 *class_141c331e0__vf82(struct class_141c331e0 *this, struct s_1405ee0a0_1 *a2)
{
    struct s_1403ad810_0 *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v7;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1403ad810_0 *)this->f0xa0_64;
    if (v1 == NULL) {
        v2 = this->f0x70_32;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v2;
        a2->f0xc_32 = v2;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            a2->f0x0_64 = v3;
        }
        v4 = a2->f0x8_32;
        if (v4 != 0) {
            memcpy(v3, this->f0x68_64, (int64_t)v4 << 1) /* likely */;
        }
        return a2;
    }
    sub_1403ad960(v1, &local_20, 0);
    v5 = *(uint32_u *)local_18 != 0 ? local_20 : (uint64_t)&g_141a682c0;
    if (this->f0x70_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = this->f0x68_64;
    }
    sub_140398300(a2, u"%s: %s", v6, v5) /* likely */;
    *(uint64_u *)local_18 = 0;
    v7 = local_20;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
