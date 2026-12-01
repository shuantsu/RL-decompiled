/* sub_141021640 @ 0x141021640
 * 351 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021690 sub_140fe0aa0
 *   0x1410216a9 void AK::MemoryMgr::Free(int, void*)
 *   0x141021723 sub_140fe0aa0
 *   0x14102173c void AK::MemoryMgr::Free(int, void*)
 *   0x141021752 void AK::MemoryMgr::Free(int, void*)
 *   0x141021778 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c038 g_141f1c038 stored
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: i64@rax sub_141021640(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101f4c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141021640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141021640_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021640_0) == 18, "");

struct s_141021640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3445 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021640_32) == 25, "");

struct class_141f1c038; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_8 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141021640_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141021640_33) == 16, "");

// 0x141021640 sub_141021640 (351 bytes)
// likely: the result (heuristic)
uint64_t sub_141021640(struct s_141021640_0 *a1)
{
    struct s_141021640_32 *v1, *v7;
    uint64_t v2, v3;
    struct class_141f1c038 *v4;
    struct s_140fe0aa0_1 *v5;
    uint8_t v6;
    void *v8, *v10;
    struct s_141021640_33 *v9;
    struct class_141f1c038 *v11;
    struct s_140fe0aa0_1 *v12;

    v1 = (struct s_141021640_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if ((uint64_t)v1 == (uint64_t)v1 + v2 * 40) {
        v3 = v2 * 5;
    } else {
        do {
            v4 = (struct class_141f1c038 *)v1->f0x0_64;
            if (v4 == NULL) goto continue_b5;
            v5 = (struct s_140fe0aa0_1 *)v4->f0x10_64;
            v4->vt = (void *)&g_141f1c038;
            if (v5 != NULL) {
                sub_140fe0aa0(*(uint64_u *)&g_142517c10, v5, v4);
                v4->f0x10_64 = 0;
            }
            v4->f0x28_8 = 0;
            v4->f0x8_64 = 0;
            AK__MemoryMgr__Free(16) /* likely */;
            v1->f0x0_64 = 0;
        continue_b5:
            v6 = v1->f0x18_8;
            v1->f0x10_32 = 0;
            v1->f0x18_8 = ((v6 & 0xfc) != 0) | (v6 & 0xfe);
            v1 = (void *)v1 + 40;
            v2 = a1->f0x8_32;
            v7 = (struct s_141021640_32 *)a1->f0x0_64;
        } while ((uint64_t)v1 != (uint64_t)v7 + v2 * 40);
        v1 = v7;
        v3 = v2 * 5;
    }
    if (v1 == NULL) {
        a1->f0x10_16 = 0xffff;
        return v3;
    }
    v8 = (void *)v1 + (uint64_t)(uint32_t)v2 * 40;
    if (v1 != v8) {
        v9 = (void *)v1 + 8;
        for (;;) {
            v10 = (void *)v9 - 8;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                v12 = (struct s_140fe0aa0_1 *)v11->f0x10_64;
                v11->vt = (void *)&g_141f1c038;
                if (v12 != NULL) {
                    sub_140fe0aa0(*(uint64_u *)&g_142517c10, v12, v11);
                    v11->f0x10_64 = 0;
                }
                v11->f0x28_8 = 0;
                v11->f0x8_64 = 0;
                AK__MemoryMgr__Free(16) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            if (v9->f0x0_64 != 0) {
                v9->f0x8_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v9->f0x0_64 = 0;
                v9->f0xc_32 = 0;
            }
            if ((uint64_t)v9 + 32 != (uint64_t)v8) {
                v9 = (void *)v9 + 40;
            } else {
                break;
            }
        }
    }
    a1->f0x8_32 = 0;
    v3 = AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_16 = 0xffff;
    return v3;
}
