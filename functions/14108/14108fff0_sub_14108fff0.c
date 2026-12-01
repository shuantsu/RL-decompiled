/* sub_14108fff0 @ 0x14108fff0
 * 262 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109001f sub_141094910
 *   0x14109004f (indirect)
 *   0x141090061 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141090087 sub_141094a20
 *   0x14109009a sub_141093eb0
 *   0x1410900d6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1190 g_141ef1190 stored
 * interface:
 *   signature: i32@rax sub_14108fff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108f280_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14108fff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fff0_0) == 24, "");

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_64 */

struct s_14108fff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3354 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fff0_32) == 32, "");

// 0x14108fff0 sub_14108fff0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_14108fff0(struct s_14108fff0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    void *v3;
    struct class_141ef1190 *v4;
    uint64_t v5, v6;
    uint8_t local_138[264];
    uint64_t local_30;

    sub_141094910(local_138, a1->f0x10_64, 0);
    if (local_30 == 0) {
        v1 = 2;
        AK__TempAlloc__DumpTempAllocsToFile();
        return v1;
    }
    v2 = a3;
    while (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        VCALL(v3, 20)(v3, local_138, 0) /* likely */;
        v2 = v2 - 1;
    }
    v4 = (struct class_141ef1190 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
    if (v4 != NULL) {
        v4->f0x18_32 = 1;
        v4->vt = (void *)&g_141ef1190;
        v4->f0x8_64 = sub_141093eb0(&local_30, a4 - sub_141094a20(local_138, 0));
        v4->f0x20_64 = (uint64_t)a2;
        v5 = local_30 + 24;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            v4->f0x10_64 = v6;
            *(ptr_u *)v5 = v4;
            v1 = 1;
            AK__TempAlloc__DumpTempAllocsToFile();
            return v1;
        }
        *(ptr_u *)v5 = v4;
        v4->f0x10_64 = v6;
        v1 = 1;
        AK__TempAlloc__DumpTempAllocsToFile();
        return v1;
    }
    v1 = 2;
    AK__TempAlloc__DumpTempAllocsToFile();
    return v1;
}
