/* class_141f1f920::vf5 @ 0x14105bf00
 * name: class_141f1f920::vf5 (vtable); C name class_141f1f920__vf5
 * 257 bytes, 22 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105bf80 EnterCriticalSection (import)
 *   0x14105bf90 LeaveCriticalSection (import)
 *   0x14105bfb4 LeaveCriticalSection (import)
 *   0x14105bff9 SetEvent (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1f920 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1f920 vtable_141f1f920 [code]
 * interface:
 *   signature: i8@rax class_141f1f920__vf5(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1f8d8::vf1 at 0x14105ab57, through class_141f1f8d8::vf5 (vf5__purecall)
 */
struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x48_8 */

struct s_14105bf00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bf00_32) == 76, "");

struct s_14105bf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14105bf00_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bf00_33) == 24, "");

// 0x14105bf00 class_141f1f920__vf5 (257 bytes)
// likely: the result (heuristic)
int8_t class_141f1f920__vf5(struct class_141f1f920 *this)
{
    uint32_t v1, v5, v6, v10, v11;
    struct s_14105bf00_32 *v2;
    int32_t v3, v8, v14;
    void *v4;
    struct s_14105bf00_33 *v7;
    uint64_t v9, v13;
    bool v12;

    v1 = this->f0x38_32;
    this->f0x48_8 = 0;
    v2 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v3 = v2->f0x0_32;
        if (v3 < 0) {
            v4 = (void *)v2 + 8;
            EnterCriticalSection(v4) /* likely */;
            if ((int32_t)v2->f0x0_32 < 0) break;
            LeaveCriticalSection(v4) /* likely */;
        } else {
            v5 = v2->f0x0_32;
            v2->f0x0_32 = (uint32_t)v3 == v5 ? (uint32_t)(v3 + 1) : v5;
            if ((uint32_t)v3 == v5) break;
        }
    }
    v6 = v2->f0x48_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v2->f0x40_64 + ((uint64_t)(v1 % v6) << 3));
        if (v7 != NULL) {
            while (v7->f0x10_32 != v1) {
                v7 = (struct s_14105bf00_33 *)v7->f0x8_64;
                if (v7 == NULL) break;
            }
        }
        if (v7 != NULL) {
            v7->f0x14_32 = v7->f0x14_32 + 1;
        }
    }
    v8 = v2->f0x0_32;
    if (v8 >= 0) {
        v9 = (uint32_t)v8;
        do {
            v10 = v9 - 1;
            v11 = v2->f0x0_32;
            v12 = (uint32_t)v9 == v11;
            v2->f0x0_32 = v12 ? v10 : v11;
            if (!v12) goto continue_14105bfaa;
            if (v10 != 0 || (int32_t)v2->f0x30_32 < 1) {
                v13 = v7 == NULL ? 0 : (uint64_t)v7 - 16;
                this->f0x40_64 = v13;
                return v13 != 0;
            }
            SetEvent(v2->f0x38_64) /* likely */;
            v13 = v7 == NULL ? 0 : (uint64_t)v7 - 16;
            this->f0x40_64 = v13;
            return v13 != 0;
        continue_14105bfaa:
            v14 = v2->f0x0_32;
            v9 = (uint32_t)v14;
        } while (v14 > -1);
    }
    LeaveCriticalSection((void *)v2 + 8) /* likely */;
    v13 = v7 == NULL ? 0 : (uint64_t)v7 - 16;
    this->f0x40_64 = v13;
    return v13 != 0;
}
