/* sub_1414f4650 @ 0x1414f4650
 * 172 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f468e (indirect)
 *   0x1414f46a3 (indirect)
 *   0x1414f46b2 class_14201c5f8::class_14201c5f8 (2)
 *   0x1414f46db sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414f4650(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c340; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64 */

struct class_14201c5f8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct class_142070868; /* likely: a class, its layout is in types.h */

struct s_1414cf0a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414f4650 sub_1414f4650 (172 bytes)
// likely: the result (heuristic)
struct class_14201c5f8 *sub_1414f4650(struct class_14201c340 *a1)
{
    void *v1;
    struct class_14201c5f8 *v2;
    struct class_14201c5f8 *v3, *v5;
    struct class_142070868 *v4;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x38_64 != 0) {
        return (struct class_14201c5f8 *)a1->f0x38_64;
    }
    v1 = *(ptr_u *)&g_14251f348;
    shadow_0 = 323;
    v2 = (struct class_14201c5f8 *)VCALL(v1, 14)(v1, a1, 112, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct class_142070868 *)a1->f0x20_64;
        v3 = (struct class_14201c5f8 *)class_14201c5f8__ctor_2(v2, a1->vt->vf23(a1) /* likely */, v4);
    }
    v5 = (struct class_14201c5f8 *)a1->f0x38_64;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    a1->f0x38_64 = (uint64_t)v3;
    return (struct class_14201c5f8 *)v3;
}
