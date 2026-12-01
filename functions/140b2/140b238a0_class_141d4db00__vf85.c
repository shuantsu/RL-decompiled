/* class_141d4db00::vf85 @ 0x140b238a0
 * name: class_141d4db00::vf85 (vtable); C name class_141d4db00__vf85
 * 326 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b238bf sub_140b23630
 *   0x140b238fe _wcsicmp (import)
 *   0x140b23951 sub_140324820
 *   0x140b23986 memmove (import)
 *   0x140b2399c sub_1402d7bd0
 *   0x140b239c1 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d46460 u"SubImageIndex"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d4db00 (slot 85, overrides sub_140b23630) [likely]
 * vtable slots:
 *   slot 85 of 0x141d4db00 vtable_141d4db00 [code]
 * interface:
 *   signature: void class_141d4db00__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b238a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b238a0_1) == 16, "");

struct class_141d4db00; /* likely: a class, its layout is in types.h */

// 0x140b238a0 class_141d4db00__vf85 (326 bytes)
// likely: that there is no result (heuristic)
void class_141d4db00__vf85(struct class_141d4db00 *this, struct s_140b238a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v15, v16;
    int32_t v6, v12, v17;
    uint32_t v14;

    sub_140b23630(this, a2);
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a2->f0x0_64;
        if (*(uint32_u *)(v3 + 8) == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = *(uint64_u *)v3;
        }
        if ((uint32_t)_wcsicmp(v4, u"SubImageIndex") /* likely */ != 0) goto continue_140b23908;
        if ((uint32_t)v2 == -1) {
            return;
        }
        v5 = (int32_t)v2;
        v6 = v2 + 1;
        v7 = v5 * 24;
        if ((int32_t)v2 < v6) {
            v8 = v7;
            v9 = v6 - v5;
            do {
                v10 = a2->f0x0_64 + v8;
                *(uint64_u *)(v10 + 8) = 0;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 24;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v12 = a2->f0x8_32 + ~(uint32_t)v2;
        if (v12 != 0) {
            v13 = a2->f0x0_64;
            memmove(v13 + v7, v13 + (int64_t)v6 * 24, (int64_t)v12 * 24) /* likely */;
        }
        v14 = a2->f0x8_32 - 1;
        a2->f0x8_32 = v14;
        v15 = sub_1402d7bd0(v14, a2->f0xc_32, 24);
        if ((uint32_t)v15 == a2->f0xc_32) {
            return;
        }
        a2->f0xc_32 = v15;
        v16 = a2->f0x0_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 3, 8) /* likely */;
        }
        return;
    continue_140b23908:
        v17 = (uint32_t)v2 + 1;
        v1 = v1 + 24;
        v2 = (uint32_t)v17;
    } while (v17 < (int32_t)a2->f0x8_32);
    return;
}
