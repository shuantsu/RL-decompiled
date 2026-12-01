/* class_141e15aa0::vf102 @ 0x140d3f190
 * name: class_141e15aa0::vf102 (vtable); C name class_141e15aa0__vf102
 * 298 bytes, 22 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3f1ba sub_140d43360
 *   0x140d3f1f3 sub_140d43360
 *   0x140d3f246 sub_140324820
 *   0x140d3f285 sub_140324c10
 *   0x140d3f29a sub_1404fb9b0
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e15aa0 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: void class_141e15aa0__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf79 at 0x140c174f2, through class_141d89440::vf102 (vf102_DumpTempAllocsToFile)
 * virtual caller (likely): class_141e15aa0::vf79 at 0x140d224f7, through class_141e15aa0::vf102 (vf102_DumpTempAllocsToFile)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140d3f190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d3f190_33 * */
    uint8_t _pad_0x58[1672];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f190_32) == 1776, "");

struct s_140d3f190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d3f190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f190_33) == 136, "");

// 0x140d3f190 class_141e15aa0__vf102 (298 bytes)
// likely: that there is no result (heuristic)
void class_141e15aa0__vf102(struct class_141e15aa0 *this)
{
    struct s_140d3f190_32 *v1, *v4;
    uint64_t v2, v5, v8, v9, v10, v12, v13;
    struct s_140d3f190_33 *v3, *v6;
    int32_t v7;
    void *v11;

    v1 = (struct s_140d3f190_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140d43360();
    if (v2 != 0) {
        v3 = (struct s_140d3f190_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140d3f190_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (struct s_140d3f190_32 *)this->f0x60_64;
    if (v4 != NULL) {
        v5 = sub_140d43360();
        if (v5 != 0) {
            v6 = (struct s_140d3f190_33 *)v4->f0x50_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_140d3f190_33 *)v6->f0x80_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                        break;
                    }
                }
            }
        }
    }
    v7 = v4->f0x6e8_32;
    if (v7 >= 1) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = v4->f0x6e0_64 + v8;
            *(uint64_u *)(v10 + 56) = 0;
            v11 = (void *)(v10 + 48);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v8 = v8 + 80;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v4->f0x6e8_32 = 0;
    if (v4->f0x6ec_32 != 0) {
        v4->f0x6ec_32 = 0;
        v13 = v4->f0x6e0_64;
        if (v13 != 0) {
            v4->f0x6e0_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    sub_1404fb9b0((void *)v4 + 2240, 0);
    return;
}
