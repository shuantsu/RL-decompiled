/* class_141d39b60::vf58 @ 0x140ae1c70
 * name: class_141d39b60::vf58 (vtable); C name class_141d39b60__vf58
 * 749 bytes, 37 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae1c86 sub_140afae90
 *   0x140ae1ccb sub_140ad4160
 *   0x140ae1d3b memmove (import)
 *   0x140ae1d58 sub_1402d7bd0
 *   0x140ae1d88 sub_140324c10
 *   0x140ae1dfb memmove (import)
 *   0x140ae1e18 sub_1402d7bd0
 *   0x140ae1e48 sub_140324c10
 *   0x140ae1ebb memmove (import)
 *   0x140ae1ed8 sub_1402d7bd0
 *   0x140ae1f08 sub_140324c10
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39b60 (slot 58, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 58 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf58(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39798::vf5 at 0x140adc869, through class_141d39798::vf58 (vf58_DumpTempAllocsToFile)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x220_64 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae1c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1c70_32) == 200, "");

struct s_140ad4160_0; /* likely: accessed elsewhere (types.h) */

// 0x140ae1c70 class_141d39b60__vf58 (749 bytes)
// likely: that there is no result (heuristic)
void class_141d39b60__vf58(struct class_141d39b60 *this)
{
    struct s_140ae1c70_32 *v1;
    uint64_t v2, v8, v10, v14, v15, v19, v21, v25, v26, v30, v32, v36, v37;
    int32_t v3, v6, v7, v9, v13, v16, v17, v18, v20, v24, v27, v28, v29, v31, v35, v38, v39;
    struct s_140ad4160_0 *v4;
    struct s_140ad4160_0 *v5;
    void *v11, *v12, *v22, *v23, *v33, *v34;

    v1 = (struct s_140ae1c70_32 *)sub_140afae90(this->f0x8_64, 0);
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1->f0x70_64 + v2);
        v5 = (struct s_140ad4160_0 *)sub_140ad4160(v4);
        if (v5 == NULL) goto continue_b34;
        this->f0x220_64 = (uint64_t)v5;
        v6 = v1->f0xc0_32;
        v7 = v6 - 1;
        if (v7 >= 0) {
            v8 = (int64_t)v7 << 3;
            v9 = v7;
            v10 = (int64_t)v6 << 3;
            do {
                v11 = (void *)v1->f0xb8_64;
                v12 = v11 + v8;
                if (*(uint64_u *)v12 != (uint64_t)v4) goto continue_b12;
                v13 = ~v9 + v1->f0xc0_32;
                if (v13 != 0) {
                    memmove(v12, v11 + v10, (int64_t)v13 << 3, v11) /* likely */;
                }
                v1->f0xc0_32 = v1->f0xc0_32 - 1;
                v14 = sub_1402d7bd0(v1->f0xc0_32, v1->f0xc4_32, 8);
                if ((uint32_t)v14 == v1->f0xc4_32) goto continue_b12;
                v1->f0xc4_32 = v14;
                v15 = v1->f0xb8_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    v1->f0xb8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                }
            continue_b12:
                v16 = v9 - 1;
                v8 = v8 - 8;
                v9 = v16;
                v10 = v10 - 8;
            } while (v9 > -1);
        }
        v17 = v1->f0xb0_32;
        v18 = v17 - 1;
        if (v18 >= 0) {
            v19 = (int64_t)v18 << 3;
            v20 = v18;
            v21 = (int64_t)v17 << 3;
            do {
                v22 = (void *)v1->f0xa8_64;
                v23 = v22 + v19;
                if (*(uint64_u *)v23 != (uint64_t)v4) goto continue_b22;
                v24 = ~v20 + v1->f0xb0_32;
                if (v24 != 0) {
                    memmove(v23, v22 + v21, (int64_t)v24 << 3, v22) /* likely */;
                }
                v1->f0xb0_32 = v1->f0xb0_32 - 1;
                v25 = sub_1402d7bd0(v1->f0xb0_32, v1->f0xb4_32, 8);
                if ((uint32_t)v25 == v1->f0xb4_32) goto continue_b22;
                v1->f0xb4_32 = v25;
                v26 = v1->f0xa8_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v1->f0xa8_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            continue_b22:
                v27 = v20 - 1;
                v19 = v19 - 8;
                v20 = v27;
                v21 = v21 - 8;
            } while (v20 > -1);
        }
        v28 = v1->f0xa0_32;
        v29 = v28 - 1;
        if (v29 >= 0) {
            v30 = (int64_t)v29 << 3;
            v31 = v29;
            v32 = (int64_t)v28 << 3;
            do {
                v33 = (void *)v1->f0x98_64;
                v34 = v33 + v30;
                if (*(uint64_u *)v34 != (uint64_t)v4) goto continue_b32;
                v35 = ~v31 + v1->f0xa0_32;
                if (v35 != 0) {
                    memmove(v34, v33 + v32, (int64_t)v35 << 3, v33) /* likely */;
                }
                v1->f0xa0_32 = v1->f0xa0_32 - 1;
                v36 = sub_1402d7bd0(v1->f0xa0_32, v1->f0xa4_32, 8);
                if ((uint32_t)v36 == v1->f0xa4_32) goto continue_b32;
                v1->f0xa4_32 = v36;
                v37 = v1->f0x98_64;
                if (v37 != 0 || (int32_t)v36 >= 1) {
                    v1->f0x98_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
                }
            continue_b32:
                v38 = v31 - 1;
                v30 = v30 - 8;
                v31 = v38;
                v32 = v32 - 8;
            } while (v31 > -1);
        }
    continue_b34:
        v39 = v3 + 1;
        v2 = v2 + 8;
        v3 = v39;
    } while (v3 < (int32_t)v1->f0x78_32);
    return;
}
