/* class_141d39978::vf56 @ 0x140aea6f0
 * name: class_141d39978::vf56 (vtable); C name class_141d39978__vf56
 * 508 bytes, 25 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aea817 sub_140aea8f0
 *   0x140aea87f sub_140aea8f0
 *   0x140aea8a4 sub_140aea8f0
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39978 (slot 56, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 56 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: void class_141d39978__vf56(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea3df, through class_141d39798::vf56 (vf56_DumpTempAllocsToFile)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x1bc_32, f0x218_64 */

struct s_140aea6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea6f0_32) == 129, "");

struct s_140aea8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aea6f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea6f0_33) == 16, "");

// 0x140aea6f0 class_141d39978__vf56 (508 bytes)
// likely: that there is no result (heuristic)
void class_141d39978__vf56(struct class_141d39978 *this)
{
    int32_t v1, v2, v3, v12;
    void *v4, *v7;
    uint32_t v5, v8, v11, v13, v19;
    uint64_t v6;
    struct s_140aea8f0_0 *v9, *v15, *v18;
    struct s_140aea6f0_33 *v10, *v14, *v16, *v17;

    if ((*(uint8_t *)(this->f0x218_64 + 128) & 0x10) == 0) {
        return;
    }
    if ((int32_t)this->f0x1bc_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x124_32;
        if (v3 < 1) goto continue_b21;
        v4 = (void *)this->f0x58_64;
        v5 = this->f0x120_32;
        v6 = (int32_t)this->f0x28_32;
        v7 = (void *)this->f0x60_64;
        v8 = 0;
        for (;;) {
            v9 = v4 + (int32_t)(*(uint16_u *)v7 * v5);
            v10 = (void *)v9 + v6;
            v11 = v10->f0x0_32;
            if ((v11 & 0xf0000000) == 0x40000000 && *(uint32_u *)((void *)v10 + 4) == (uint32_t)v1) break;
            v12 = v8 + 1;
            if (v12 >= v3) goto continue_b21;
            v7 = v7 + 2;
            v8 = v12;
        }
        if (v9 == NULL) goto continue_b21;
        if ((v11 & 0x3fff) == 0x3fff) goto continue_b21;
        v13 = v10->f0x0_32 & 0x3fff;
        if (v13 == 0x3fff) {
            v14 = NULL;
            v15 = NULL;
        } else {
            v15 = v4 + (int32_t)(v5 * v13);
            v14 = (void *)v15 + v6;
        }
        if (v15 == NULL) goto continue_b21;
        sub_140aea8f0(v9, v10, v15, v14, v10->f0xc_f32 - v14->f0xc_f32, v10);
        v16 = v14;
        for (;;) {
            if (v16 == NULL) {
                v17 = NULL;
                v18 = NULL;
            } else {
                v19 = v16->f0x0_32 & 0x3fff;
                if (v19 == 0x3fff) {
                    v17 = NULL;
                    v18 = NULL;
                } else {
                    v18 = (struct s_140aea8f0_0 *)((int32_t)(v19 * this->f0x120_32) + this->f0x58_64);
                    v17 = (void *)v18 + (int32_t)this->f0x28_32;
                }
            }
            if (v18 == NULL) break;
            sub_140aea8f0(v9, v10, v18, v17, v14->f0xc_f32 - v17->f0xc_f32, v14);
            v14 = v17;
            v10 = v16;
            v9 = v15;
            v15 = v18;
            v16 = v17;
        }
        sub_140aea8f0(v9, v10, v15, v14, v10->f0xc_f32 - v14->f0xc_f32, v14);
        v1 = v2;
    continue_b21:
        v2 = v1 + 1;
        v1 = v2;
    } while (v1 < (int32_t)this->f0x1bc_32);
    return;
}
