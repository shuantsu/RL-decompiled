/* class_141b9bd20::vf54 @ 0x140477f10
 * name: class_141b9bd20::vf54 (vtable); C name class_141b9bd20__vf54
 * 191 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140477fb7 sub_140398300
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b95788 u"Items: %d"
 * class: class_141b9bd20 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141b9bd20 vtable_141b9bd20 [code]
 * interface:
 *   signature: i64@rax class_141b9bd20__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9bd20; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140477f10 class_141b9bd20__vf54 (191 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b9bd20__vf54(struct class_141b9bd20 *this, struct s_140398300_0 *a2)
{
    int32_t v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v9;
    int64_t v5;
    void *v6, *v8;

    v1 = this->f0x80_32;
    if (v1 < 2) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            sub_140398300(a2, u"Items: %d", v2 + (uint32_t)v3 + v4, v3) /* likely */;
            return a2;
        }
        v5 = 0;
        v6 = (void *)this->f0x78_64;
        v2 = 0;
        v3 = 0;
    } else {
        v6 = (void *)this->f0x78_64;
        v7 = ((uint64_t)((int64_t)v1 - 2) >> 1) + 1;
        v5 = v7 << 1;
        v8 = v6 + 24;
        v2 = 0;
        v3 = 0;
        do {
            v2 = v2 + (*(uint32_u *)(v8 - 16) + *(uint32_u *)(v8 + 16) + *(uint32_u *)v8);
            v3 = (uint32_t)v3 + (*(uint32_u *)(v8 + 112) + *(uint32_u *)(v8 + 96) + *(uint32_u *)(v8 + 80));
            v8 = v8 + 192;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v5 >= v1) {
            v4 = 0;
            sub_140398300(a2, u"Items: %d", v2 + (uint32_t)v3 + v4, v3) /* likely */;
            return a2;
        }
    }
    v9 = v5 * 96 + (uint64_t)v6;
    v4 = *(uint32_u *)(v9 + 40) + *(uint32_u *)(v9 + 24) + *(uint32_u *)(v9 + 8);
    sub_140398300(a2, u"Items: %d", v2 + (uint32_t)v3 + v4, v3) /* likely */;
    return a2;
}
