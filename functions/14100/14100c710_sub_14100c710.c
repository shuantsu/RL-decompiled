/* sub_14100c710 @ 0x14100c710
 * 347 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100c766 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14100c7c8 sub_14100bbd0
 *   0x14100c7e0 sub_14100ca00
 *   0x14100c7f6 sub_141060990
 *   0x14100c802 sub_1410484e0
 *   0x14100c80e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14100c817 sub_14100bd00
 *   0x14100c846 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100c710(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100c5f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14100c710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14100c710_0 * */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c710_0) == 280, "");

// 0x14100c710 sub_14100c710 (347 bytes)
// likely: the result (heuristic)
int8_t sub_14100c710(struct s_14100c710_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_14100c710_0 *v4, *v5, *v6;
    uint64_t v7, v8, v9;

    v1 = a1->f0x114_32;
    v2 = a1->f0x110_32;
    v3 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    if ((uint64_t)v3 * 264 > 264) {
        v4 = (struct s_14100c710_0 *)AK__MemoryMgr__Malign(0) /* likely */;
    } else {
        v4 = a1;
    }
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14100c710_0 *)a1->f0x108_64;
    if (v5 != NULL && v5 != v4) {
        if (v2 != 0) {
            v6 = v4;
            v7 = v2;
            do {
                if (v6 != NULL) {
                    sub_14100bbd0(v6);
                }
                v8 = (uint64_t)v6 - (uint64_t)v4;
                sub_14100ca00(v6, a1->f0x108_64 + v8);
                v9 = a1->f0x108_64 + v8;
                sub_141060990(v9 + 224);
                sub_1410484e0(v9 + 184);
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_14100bd00(v9 + 32);
                v6 = (void *)v6 + 264;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if ((uint64_t)a1 != a1->f0x108_64) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    a1->f0x108_64 = (uint64_t)v4;
    a1->f0x114_32 = v3;
    return 1;
}
