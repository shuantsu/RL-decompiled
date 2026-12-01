/* class_141c33c00::vf80 @ 0x1405d4800
 * name: class_141c33c00::vf80 (vtable); C name class_141c33c00__vf80
 * 223 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d4823 sub_140bb6940
 *   0x1405d482f sub_140bb6d30
 *   0x1405d483e sub_1405f2770
 *   0x1405d4890 sub_1402d7bd0
 *   0x1405d48b8 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x14250a890 g_14250a890 read|write 8
 * class: class_141c33c00 (slot 80, overrides class_141c32f40::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c33c00 vtable_141c33c00 [code]
 * interface:
 *   signature: void class_141c33c00__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct s_1405f2770_0; /* likely: accessed elsewhere (types.h) */

struct class_141c33c00; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xc4_32 */

struct s_1405f2770_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405d4800 class_141c33c00__vf80 (223 bytes)
// likely: that there is no result (heuristic)
void class_141c33c00__vf80(struct class_141c33c00 *this, struct s_1405f2770_0 *a2)
{
    struct s_1405f2770_1 *v1;
    uint64_t v2, v9, v10;
    int32_t v3, v5, v6, v7, v8;
    void *v4;

    v1 = *(ptr_u *)&g_14250a890;
    if (v1 == NULL) {
        *(uint64_u *)&g_14250a890 = sub_140bb6940(u"Engine");
        sub_140bb6d30();
        v1 = *(ptr_u *)&g_14250a890;
    }
    v2 = sub_1405f2770(a2, v1);
    if (v2 == 0) {
        return;
    }
    v3 = this->f0xc0_32;
    if (v3 >= 1) {
        v4 = (void *)this->f0xb8_64;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 == v2) {
                return;
            }
            v6 = v5 + 1;
            v4 = v4 + 8;
            v5 = v6;
        } while (v5 < v3);
    }
    v7 = this->f0xc4_32;
    v8 = v3 + 1;
    this->f0xc0_32 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        this->f0xc4_32 = v9;
        v10 = this->f0xb8_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            this->f0xb8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(this->f0xb8_64 + ((int64_t)v3 << 3)) = v2;
    return;
}
