/* class_141d5e630::vf95 @ 0x140b7ab50
 * name: class_141d5e630::vf95 (vtable); C name class_141d5e630__vf95
 * 195 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422db7e0 g_1422db7e0 read 4
 *   0x1422dc548 g_1422dc548 read 4
 *   0x1422dc54c g_1422dc54c read 4
 *   0x1422dc5d8 g_1422dc5d8 read 4
 *   0x1422dc5dc g_1422dc5dc read 4
 * class: class_141d5e630 (slot 95, overrides sub_1402edbb0) [likely]
 * vtable slots:
 *   slot 95 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i64@rax class_141d5e630__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf167 at 0x140543a15, through class_141b842f8::vf95
 * virtual caller (likely): class_141d5e630::vf97 at 0x140b7aa6c, through class_141d5e630::vf95
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x290_32, f0x294_32 */

struct s_140b7ab50_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[836];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ab50_16) == 840, "");

// 0x140b7ab50 class_141d5e630__vf95 (195 bytes)
// likely: the result (heuristic)
struct s_140b7ab50_16 *class_141d5e630__vf95(struct class_141d5e630 *this, void *a2, void *a3)
{
    struct s_140b7ab50_16 *v1;
    int32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t v7, v8;

    v1 = (struct s_140b7ab50_16 *)this->f0x40_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = (uint32_t)(uint64_t)v1;
        *(uint32_u *)a3 = (uint32_t)(uint64_t)v1;
        return v1;
    }
    v2 = v1->f0x344_32;
    if (*(uint32_u *)&g_1422db7e0 != 0) {
        v3 = *(uint32_u *)&g_1422dc5d8;
        v4 = *(uint32_u *)&g_1422dc5dc;
    } else {
        v3 = *(uint32_u *)&g_1422dc548;
        v4 = *(uint32_u *)&g_1422dc54c;
    }
    v5 = (int32_t)v3 / v2;
    v6 = v4 / v2;
    *(uint32_u *)a2 = (uint32_t)(this->f0x290_32 + ((uint64_t)(uint32_t)(v5 < 2 ? 1 : v5) << 1)) * v2 + 1;
    *(uint32_u *)a3 = (uint32_t)(this->f0x294_32 + ((uint64_t)(uint32_t)(v6 < 2 ? 1 : v6) << 1)) * v2 + 1;
    v7 = v3 - 1;
    v8 = ~v7;
    *(uint32_u *)a2 = (*(uint32_u *)a2 + v7) & v8;
    *(uint32_u *)a3 = (*(uint32_u *)a3 + v7) & v8;
    return NULL;
}
