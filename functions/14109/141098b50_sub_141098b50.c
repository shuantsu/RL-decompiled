/* sub_141098b50 @ 0x141098b50
 * 628 bytes, 28 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141098bad void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141098c0c sub_140fbc1b0
 *   0x141098c97 sub_141098b50
 *   0x141098caf void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141098cf1 sub_140fbc1b0
 *   0x141098d4f sub_14109fa90
 *   0x141098d7b (indirect)
 *   0x141098d86 void AK::MemoryMgr::Free(int, void*)
 *   0x141098d9a (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22c28 g_141f22c28 stored
 *   0x141f22c38 g_141f22c38 stored
 * interface:
 *   signature: i32@rax sub_141098b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410994c0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141098b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098b50_1) == 53, "");

struct s_141098b50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[1];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141098b50_32) == 32, "");

struct class_141f22c28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x14_32, f0x16_16, f0x18_16, f0x1c_32, f0x20_64, f0x28_64, f0x30_32, f0x34_8, f0x34_16, f0x35_8, f0x36_8, f0x38_16 */

struct class_141f22c38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x14_32, f0x16_16, f0x18_16, f0x1c_32, f0x20_32 */

// 0x141098b50 sub_141098b50 (628 bytes)
// likely: the result (heuristic)
int32_t sub_141098b50(void *a1, struct s_141098b50_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v10, v11, v15, v16;
    struct s_141098b50_32 *v2;
    struct class_141f22c38 *v3;
    uint64_t v6, v12;
    uint16_t v7, v8, v13, v14;
    struct class_141f22c28 *v9;

    if (a4 == 0) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)a3;
        *(ptr_u *)a3 = (void *)v2 + 32;
        if (v2->f0x0_32 != 0) {
            v3 = (struct class_141f22c38 *)AK__MemoryMgr__Malloc(2, 40) /* likely */;
            if (v3 == NULL) break;
            v3->f0x8_64 = (uint64_t)a2;
            v3->f0x10_32 = 0;
            v3->f0x14_32 = 1;
            v3->f0x18_16 = 0;
            v3->f0x1c_32 = 0xc350;
            v3->vt = (void *)&g_141f22c38;
            v4 = a2->f0x28_32;
            if (v4 >= a2->f0x2c_32) {
                if ((uint8_t)sub_140fbc1b0((void *)a2 + 32) == 0) {
                    v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
                    AK__MemoryMgr__Free(2) /* likely */;
                    return 2;
                }
                if (v4 >= a2->f0x2c_32) {
                    v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
                    AK__MemoryMgr__Free(2) /* likely */;
                    return 2;
                }
            }
            v5 = a2->f0x28_32;
            a2->f0x28_32 = v5 + 1;
            v6 = a2->f0x20_64 + ((uint64_t)v5 << 3);
            if (v6 == 0) {
                v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
                AK__MemoryMgr__Free(2) /* likely */;
                return 2;
            }
            *(ptr_u *)v6 = v3;
            v7 = v2->f0x10_16;
            v8 = v2->f0x14_16;
            v3->f0x16_16 = v2->f0x12_16;
            v3->f0x14_16 = v7;
            v3->f0x18_16 = v8;
            v3->f0x1c_32 = v2->f0x18_32;
            v3->f0x20_32 = v2->f0x0_32;
            v3->f0x10_32 = v2->f0x4_32;
            sub_14109fa90(a2);
        } else {
            v9 = (struct class_141f22c28 *)AK__MemoryMgr__Malloc(2, 64) /* likely */;
            if (v9 == NULL) break;
            v9->f0x8_64 = (uint64_t)a2;
            v9->f0x10_32 = 0;
            v9->f0x14_32 = 1;
            v9->f0x18_16 = 0;
            v9->f0x1c_32 = 0xc350;
            v9->vt = (void *)&g_141f22c28;
            v9->f0x20_64 = 0;
            v9->f0x28_64 = 0;
            v9->f0x30_32 = 0;
            v9->f0x34_16 = 256;
            v9->f0x36_8 = 0;
            v9->f0x38_16 = 0;
            v10 = a2->f0x28_32;
            if (v10 >= a2->f0x2c_32) {
                if ((uint8_t)sub_140fbc1b0((void *)a2 + 32) == 0) {
                    v9->vt->vf0_deleting_dtor(v9, 0) /* likely */;
                    AK__MemoryMgr__Free(2) /* likely */;
                    return 2;
                }
                if (v10 >= a2->f0x2c_32) {
                    v9->vt->vf0_deleting_dtor(v9, 0) /* likely */;
                    AK__MemoryMgr__Free(2) /* likely */;
                    return 2;
                }
            }
            v11 = a2->f0x28_32;
            a2->f0x28_32 = v11 + 1;
            v12 = a2->f0x20_64 + ((uint64_t)v11 << 3);
            if (v12 == 0) {
                v9->vt->vf0_deleting_dtor(v9, 0) /* likely */;
                AK__MemoryMgr__Free(2) /* likely */;
                return 2;
            }
            *(ptr_u *)v12 = v9;
            v9->f0x38_16 = v2->f0x1c_16;
            v13 = v2->f0x14_16;
            v14 = v2->f0x12_16;
            v9->f0x14_16 = v2->f0x10_16;
            v9->f0x16_16 = v14;
            v9->f0x18_16 = v13;
            v9->f0x1c_32 = v2->f0x18_32;
            v9->f0x30_32 = v2->f0xc_32;
            v9->f0x34_8 = 0;
            v9->f0x35_8 = v2->f0x1f_8;
            v9->f0x10_32 = v2->f0x4_32;
            v15 = v2->f0x8_32;
            if (v15 != 0) {
                if ((uint32_t)sub_141098b50(a1, v9, a3, v15) /* likely */ != 1) break;
            }
        }
        if (v2->f0x18_32 != 0xc350) {
            a2->f0x34_8 = 1;
        }
        v16 = v1 + 1;
        if (v16 >= a4) {
            return 1;
        }
        v1 = v16;
    }
    return 2;
}
