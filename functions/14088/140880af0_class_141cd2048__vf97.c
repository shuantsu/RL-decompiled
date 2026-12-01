/* class_141cd2048::vf97 @ 0x140880af0
 * name: class_141cd2048::vf97 (vtable); C name class_141cd2048__vf97
 * 192 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140880b15 sub_1403c4d50
 *   0x140880b36 sub_140398300
 *   0x140880b4b sub_140324820
 *   0x140880b7d sub_140324c10
 *   0x140880b9d memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1228 u"< %s >"
 *   0x141cb1238 u"< ??? >"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd2048 (slot 97, overrides class_141c81ac0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd2048 vtable_141cd2048 [code]
 * interface:
 *   signature: i64@rax class_141cd2048__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140880af0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880af0_1) == 16, "");

struct class_141cd2048; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_140880af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880af0_32) == 12, "");

// 0x140880af0 class_141cd2048__vf97 (192 bytes)
// likely: the result (heuristic)
struct s_140880af0_1 *class_141cd2048__vf97(struct class_141cd2048 *this, struct s_140880af0_1 *a2)
{
    uint64_t v1, v4, v5;
    int32_t v2;
    struct s_140880af0_32 *v3;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (this->f0xe8_64 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 8;
        a2->f0xc_32 = 8;
        v1 = sub_140324c10(0, 16, 8) /* likely */;
        a2->f0x0_64 = v1;
        v2 = a2->f0x8_32;
        if (v2 != 0) {
            memcpy(v1, u"< \?\?\? >", (int64_t)v2 << 1) /* likely */;
        }
        return a2;
    }
    v3 = (struct s_140880af0_32 *)sub_1403c4d50((void *)this + 232, &local_20);
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    sub_140398300(a2, u"< %s >", v4) /* likely */;
    local_18 = 0;
    v5 = local_20;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}
