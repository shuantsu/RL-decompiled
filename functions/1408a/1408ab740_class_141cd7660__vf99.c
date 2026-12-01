/* class_141cd7660::vf99 @ 0x1408ab740
 * name: class_141cd7660::vf99 (vtable); C name class_141cd7660__vf99
 * 208 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ab756 sub_14094d1d0
 *   0x1408ab7d1 sub_140324c10
 *   0x1408ab7f3 memcpy (import)
 *   0x1408ab800 sub_14095d570
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cd7660 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd7660 vtable_141cd7660 [code]
 * interface:
 *   signature: void class_141cd7660__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7660; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x180_64, f0x188_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14095d570_0; /* likely: accessed elsewhere (types.h) */

// 0x1408ab740 class_141cd7660__vf99 (208 bytes)
// likely: that there is no result (heuristic)
void class_141cd7660__vf99(struct class_141cd7660 *this)
{
    struct s_14095d570_0 *v1;
    uint32_t v2, v3;
    int32_t v4, v5;
    uint64_t v6;
    uint64_t local_38;
    uint32_t local_30;
    uint128_t local_2c;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14095d570_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v1 == NULL) {
        return;
    }
    local_38 = this->f0x160_64;
    v2 = this->f0x168_32;
    v3 = ((v2 ^ local_30) & 1) ^ local_30;
    local_30 = ((v3 ^ v2) & 2) ^ v3;
    local_2c = *(uint128_u *)((void *)this + 364);
    shadow_1 = (uint64_t)&local_18;
    v4 = this->f0x188_32;
    local_18 = 0;
    local_10 = v4;
    local_c = v4;
    if (v4 < 1) {
        v5 = v4;
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_18 = v6;
        v5 = local_10;
    }
    if (v5 != 0) {
        memcpy(v6, this->f0x180_64, (int64_t)v5 << 1) /* likely */;
    }
    sub_14095d570(v1, &local_38);
    return;
}
