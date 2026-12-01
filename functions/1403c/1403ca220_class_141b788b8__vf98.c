/* class_141b788b8::vf98 @ 0x1403ca220
 * name: class_141b788b8::vf98 (vtable); C name class_141b788b8__vf98
 * 363 bytes, 22 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca2f9 memmove (import)
 *   0x1403ca342 sub_140324820
 *   0x1403ca352 sub_1417096b8
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * class: class_141b788b8 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b788b8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32 */

struct s_1403ca220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca220_32) == 16, "");

// 0x1403ca220 class_141b788b8__vf98 (363 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf98(struct class_141b788b8 *this, void *a2)
{
    int32_t v1, v2, v6, v8, v11, v12, v13, v15;
    uint64_t v3, v5, v14, v17;
    void *v4, *v7;
    int64_t v9;
    uint32_t v10;
    struct s_1403ca220_32 *v16;

    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (int32_t)(v1 * this->f0x74_32) + (uint64_t)a2;
        v4 = (void *)(v3 + 24);
        v5 = *(uint64_u *)v4;
        if (v5 == 0) goto continue_b20;
        v6 = *(uint32_u *)&g_1424f2068;
        if (v6 >= 1) {
            v7 = *(ptr_u *)&g_1424f2060;
            v8 = 0;
            v9 = 0;
            v10 = *(uint64_u *)v7 != v5;
            v11 = 0;
            do {
                v12 = v8 + 1;
                v9 = v9 + 1;
                if (v12 >= v6) {
                    v13 = v12;
                } else {
                    v14 = *(uint64_u *)v4;
                    v13 = v12;
                    do {
                        if (v10 != (*(uint64_u *)(v7 + (v9 << 3)) != v14)) break;
                        v13 = v13 + 1;
                        v9 = v9 + 1;
                    } while (v9 < v6);
                }
                v15 = v13 - v8;
                if (v10 == 0) goto continue_b13;
                if (v11 != v8) {
                    memmove(v7 + ((int64_t)v11 << 3), v7 + ((int64_t)v8 << 3), (int64_t)v15 << 3, v7) /* likely */;
                    v7 = *(ptr_u *)&g_1424f2060;
                }
                v11 = v11 + v15;
            continue_b13:
                v8 = v13;
                v10 = v10 ^ 1;
            } while (v8 < v6);
            *(uint32_u *)&g_1424f2068 = v11;
            v1 = v2;
        }
        v16 = *(ptr_u *)v4;
        if (v16 != NULL) {
            v16->f0x8_64 = 0;
            v17 = v16->f0x0_64;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                v16->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        *(uint64_u *)v4 = 0;
    continue_b20:
        *(uint64_u *)(v3 + 8) = 0;
        *(uint64_u *)v3 = 0;
        v2 = v1 + 1;
        v1 = v2;
    } while (v1 < (int32_t)this->f0x70_32);
    return;
}
