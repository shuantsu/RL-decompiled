/* sub_14100bd70 @ 0x14100bd70
 * 399 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100bd97 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100bdec sub_14100ca00
 *   0x14100be09 sub_141060990
 *   0x14100be12 sub_1410484e0
 *   0x14100be1b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100be27 sub_14100bd00
 *   0x14100be74 sub_141060990
 *   0x14100be7c sub_1410484e0
 *   0x14100be84 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100be90 sub_14100bd00
 *   0x14100bebf void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_14105d150
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: void sub_14100bd70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100bd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bd70_0) == 328, "");

struct s_1410484e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14100bd70 sub_14100bd70 (399 bytes)
// likely: that there is no result (heuristic)
void sub_14100bd70(struct s_14100bd70_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6, v7, v8, v10;
    void *v5, *v9, *v12;
    struct s_1410484e0_0 *v11;

    if (a1->f0x140_64 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = a1->f0x130_32;
    v2 = (uint64_t)v1 * 264;
    v3 = v1;
    v4 = v1;
    while (v4 != 0) {
        v5 = (void *)a1->f0x128_64;
        v2 = v2 - 264;
        v6 = v2 + (uint64_t)v5;
        v7 = (uint64_t)v3 * 264 - 264 + (uint64_t)v5;
        if (v6 < v7) {
            sub_14100ca00(v6, v7);
        }
        v8 = (uint64_t)a1->f0x130_32 * 264 + a1->f0x128_64;
        sub_141060990(v8 - 40);
        sub_1410484e0(v8 - 80);
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14100bd00(v8 - 232);
        a1->f0x130_32 = a1->f0x130_32 - 1;
        v3 = a1->f0x130_32;
        v4 = v4 - 1;
    }
    v9 = (void *)a1->f0x128_64;
    if (v9 == NULL) {
        sub_14105d150((void *)a1 + 344, &g_14238fea0); return;
    }
    v10 = (uint64_t)a1->f0x130_32 * 264 + (uint64_t)v9;
    v11 = v9 + 184;
    while ((uint64_t)v9 != v10) {
        sub_141060990((void *)v11 + 40);
        sub_1410484e0(v11);
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14100bd00((void *)v11 - 152);
        v9 = v9 + 264;
        v11 = (void *)v11 + 264;
    }
    v12 = (void *)a1->f0x128_64;
    a1->f0x130_32 = 0;
    if ((uint64_t)a1 + 32 != (uint64_t)v12) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    a1->f0x128_64 = 0;
    a1->f0x134_32 = 0;
    sub_14105d150((void *)a1 + 344, &g_14238fea0); return;
}
