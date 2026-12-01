/* sub_140fc5fb0 @ 0x140fc5fb0
 * 373 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc5ff1 void AK::MemoryMgr::Free(int, void*)
 *   0x140fc6002 sub_141036f90
 *   0x140fc600f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140fc6025 (indirect)
 *   0x140fc6050 void AK::MemoryMgr::Free(int, void*)
 *   0x140fc6076 void AK::MemoryMgr::Free(int, void*)
 *   0x140fc60a2 void AK::MemoryMgr::Free(int, void*)
 *   0x140fc60d0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fc6104 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe90 g_14238fe90 read|arg 8
 * interface:
 *   signature: void sub_140fc5fb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc5fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fc5fb0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_140fc5fb0_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5fb0_0) == 48, "");

struct s_140fc5fb0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141036f90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5fb0_32) == 16, "");

struct s_141036f90_0; /* likely: accessed elsewhere (types.h) */

struct s_140fc5fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5fb0_33) == 24, "");

struct s_140fc5fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5fb0_34) == 24, "");

// 0x140fc5fb0 sub_140fc5fb0 (373 bytes)
// likely: that there is no result (heuristic)
void sub_140fc5fb0(struct s_140fc5fb0_0 *a1)
{
    struct s_140fc5fb0_32 *v1, *v3;
    struct s_141036f90_0 *v2;
    uint64_t v4;
    void *v5;
    struct s_140fc5fb0_34 *v6, *v7;

    v1 = (struct s_140fc5fb0_32 *)a1->f0x0_64;
    if ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1) {
        do {
            v2 = (struct s_141036f90_0 *)v1->f0x8_64;
            if ((v1->f0x0_32 & 0xff9c0000) != 0) {
                sub_141036f90(v2, &g_14238fe90);
                if (v2 != NULL) {
                    AK__TempAlloc__DumpTempAllocsToFile();
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14238fe90 + 16))(&g_14238fe90, v2) /* likely */;
                }
            } else {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v1 = (void *)v1 + 16;
            v3 = (struct s_140fc5fb0_32 *)a1->f0x0_64;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v3);
        v1 = v3;
    }
    if (v1 != NULL) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    v4 = a1->f0x20_64;
    if (v4 != ((uint64_t)a1->f0x28_32 << 4) + v4) {
        do {
            AK__MemoryMgr__Free(0) /* likely */;
            v4 = v4 + 16;
            v5 = (void *)a1->f0x20_64;
        } while (v4 != ((uint64_t)a1->f0x28_32 << 4) + (uint64_t)v5);
        v4 = (uint64_t)v5;
    }
    if (v4 != 0) {
        a1->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x20_64 = 0;
        a1->f0x2c_32 = 0;
    }
    v6 = (struct s_140fc5fb0_34 *)a1->f0x10_64;
    if ((uint64_t)v6 != (uint64_t)v6 + (uint64_t)a1->f0x18_32 * 24) {
        do {
            if (v6->f0x8_64 != 0) {
                v6->f0x10_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v6->f0x8_64 = 0;
                v6->f0x14_32 = 0;
            }
            v6 = (void *)v6 + 24;
            v7 = (struct s_140fc5fb0_34 *)a1->f0x10_64;
        } while ((uint64_t)v6 != (uint64_t)v7 + (uint64_t)a1->f0x18_32 * 24);
        v6 = v7;
    }
    if (v6 != NULL) {
        a1->f0x18_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
        a1->f0x1c_32 = 0;
    }
    return;
}
