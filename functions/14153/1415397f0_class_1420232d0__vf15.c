/* class_1420232d0::vf15 @ 0x1415397f0
 * name: class_1420232d0::vf15 (vtable); C name class_1420232d0__vf15
 * 233 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539815 sub_141375930
 *   0x141539836 sub_1413747f0
 *   0x141539846 sub_1413747f0
 *   0x14153986d (indirect)
 *   0x14153989a sub_141389a70
 *   0x1415398bf (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d38 g_142010d38 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420232d0 (slot 15, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 15 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: i64@rax class_1420232d0__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_141389a70_0; /* likely: accessed elsewhere (types.h) */

// 0x1415397f0 class_1420232d0__vf15 (233 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_1420232d0__vf15(struct class_1420232d0 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v3, *v4, *v6, *v10, *v11, *v13;
    uint64_t v2, v9;
    uint32_t v5, v12;
    struct s_141389a70_0 *v7;
    uint8_t v8;
    uint32_t local_38;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 208;
    v2 = sub_141375930(v1);
    if (v2 == 0) {
        return v2;
    }
    sub_1413747f0(sub_1413747f0(v1, &local_28, &g_142010d38), &shadow_0, a2);
    v3 = (void *)(local_28 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = (struct s_141389a70_0 *)this->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (shadow_0 & 0xfffffffffffffffc) + 12;
        local_38 = a5;
        v8 = (uint8_t)sub_141389a70(v7, v9, a3, a4) /* likely */;
    }
    v10 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    return v8;
}
