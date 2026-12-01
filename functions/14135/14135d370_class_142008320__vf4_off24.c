/* class_142008320::vf4_off24 @ 0x14135d370
 * name: class_142008320::vf4_off24 (vtable); C name class_142008320__vf4_off24
 * 189 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d386 sub_14135e0c0
 *   0x14135d3a1 sub_14135e380
 *   0x14135d3c9 sub_14135e760
 *   0x14135d3d6 sub_14135cd40
 *   0x14135d3f0 DeleteCriticalSection (import)
 *   0x14135d408 (indirect)
 *   0x14135d418 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008320 (slot 4 of its table at +0x18, overrides sub_140273090)
 * vtable slots:
 *   slot 4 of 0x142008338 vtable_142008338 [code]
 * interface:
 *   signature: i8@rax class_142008320__vf4_off24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b3e0; /* likely: a class, its layout is in types.h */

struct s_14135d370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d370_32) == 16, "");

// 0x14135d370 class_142008320__vf4_off24 (189 bytes)
// likely: the result (heuristic)
int8_t class_142008320__vf4_off24(struct class_141b7b3e0 *this)
{
    void *v1, *v2, *v7, *v8;
    struct s_14135d370_32 *v3, *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (void *)this + 16;
    sub_14135e0c0(v1);
    v2 = (void *)this + 12;
    if ((int32_t)(*(uint32_u *)v2 - 1) < 0) {
        *(uint32_u *)v2 = 0;
    } else {
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    }
    sub_14135e380((void *)this + 56);
    v3 = *(ptr_u *)((void *)this - 8);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v3->f0x0_32 = v3->f0x0_32 + 1;
        v4 = v3;
    }
    sub_14135e760(v1);
    if (v3 == NULL) {
        return 1;
    }
    sub_14135cd40(v3);
    v5 = v3->f0x0_32;
    v3->f0x0_32 = v5 - 1;
    if (v5 == 1) {
        DeleteCriticalSection((void *)v4 + 32) /* likely */;
        v6 = v4->f0x8_64;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v6) /* likely */;
        }
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v4) /* likely */;
    }
    return 1;
}
