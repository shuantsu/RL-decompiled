/* class_141beb898::vf81 @ 0x14053bb90
 * name: class_141beb898::vf81 (vtable); C name class_141beb898__vf81
 * 320 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053bbdc wcslen (import)
 *   0x14053bc0b sub_140324c10
 *   0x14053bc2b memcpy (import)
 *   0x14053bc53 sub_140337a40
 *   0x14053bc7d sub_140398300
 *   0x14053bc92 sub_140324820
 *   0x14053bca4 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be42f0 u"%s (%s: %3.0f)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141be42e4 g_141be42e4 addr
 *   0x141be42e8 g_141be42e8 addr
 * class: class_141beb898 (slot 81, overrides class_141be9200::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141beb898 vtable_141beb898 [code]
 * interface:
 *   signature: i64@rax class_141beb898__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141beb898; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x98_8, f0x9c_32 */

struct s_140337a40_0; /* likely: accessed elsewhere (types.h) */

// 0x14053bb90 class_141beb898__vf81 (320 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141beb898__vf81(struct class_141beb898 *this, struct s_140398300_0 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x98_8 == 0 ? (void *)&g_141be42e4 : (void *)&g_141be42e8;
    if (*(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_50 = 0;
    local_48 = v2;
    local_44 = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_50 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = this->f0x9c_32;
    sub_140337a40(this->f0x50_64, &local_60);
    sub_140398300(a2, u"%s (%s: %3.0f)", *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, (uint32_t)v2 != 0 ? v3 : (uint64_t)&g_141a682c0, (uint64_t)v_fconvert32to64x2((uint64_t)v5)) /* likely */;
    *(uint64_u *)local_58 = 0;
    v6 = local_60;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_60 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a2;
}
