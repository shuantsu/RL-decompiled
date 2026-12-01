/* class_141bfed80::vf92 @ 0x14056b6a0
 * name: class_141bfed80::vf92 (vtable); C name class_141bfed80__vf92
 * 141 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c60e0
 * calls:
 *   0x14056b6b2 sub_14038f5c0
 *   0x14056b6ca class_141b90b88::class_141b90b88
 *   0x14056b6f4 sub_1402d2e70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bff630 g_141bff630 stored
 *   0x141bff728 g_141bff728 stored
 * class: class_141bfed80 (slot 92, overrides class_141b8be28::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141bfed80 vtable_141bfed80 [code]
 * interface:
 *   signature: i64@rax class_141bfed80__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfed80; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_32 */

struct class_141bff630; /* likely: a class, its layout is in types.h; fields used here: f0x368_64 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14056b6a0 class_141bfed80__vf92 (141 bytes)
// likely: the result (heuristic)
struct class_141bff630 *class_141bfed80__vf92(struct class_141bfed80 *this)
{
    struct class_141bff630 *v1;
    struct s_1402d2e70_0 *v2;
    uint32_t v3;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct class_141bff630 *)sub_14038f5c0(896) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b90b88__ctor((struct class_141b90b88 *)v1, this);
    v1->vt = (void *)&g_141bff630;
    v1->f0x368_64 = (uint64_t)&g_141bff728;
    v2 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_18, (void *)this + 460);
    v3 = this->f0x1c8_32;
    *(uint128_u *)((void *)v1 + 880) = v_fmul32x4(*(uint128_u *)v2, ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3)));
    return v1;
}
