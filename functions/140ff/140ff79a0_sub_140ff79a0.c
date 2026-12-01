/* sub_140ff79a0 @ 0x140ff79a0
 * 392 bytes, 26 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff79d3 (indirect)
 *   0x140ff7a11 (indirect)
 *   0x140ff7a4d sub_140fb06d0
 *   0x140ff7a9d sub_14100bb40
 *   0x140ff7aaf (indirect)
 *   0x140ff7ab9 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7acc void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7ae6 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7b00 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: void sub_140ff79a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff79a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff79a0_32 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff79a0_0) == 114, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

struct s_140ff79a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff79a0_32) == 101, "");

// 0x140ff79a0 sub_140ff79a0 (392 bytes)
// likely: that there is no result (heuristic)
void sub_140ff79a0(struct s_140ff79a0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    void *v1, *v3, *v5;
    struct class_141f23b68 *v2;
    struct class_141f23b68 *v4;
    struct s_140ff79a0_32 *v6;
    uint32_t v7, v9;
    uint8_t v8;

    v1 = (void *)a1->f0x50_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a1->f0x58_32 << 2)) {
        do {
            v2 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            v2->vt->vf7__purecall(v2, *(uint32_u *)v1, a1->f0x70_8) /* likely */;
            v1 = v1 + 4;
        } while ((uint64_t)v1 != a1->f0x50_64 + ((uint64_t)a1->f0x58_32 << 2));
        rdx = __clobbered_rdx;
    }
    v3 = (void *)a1->f0x60_64;
    if ((uint64_t)v3 != (uint64_t)v3 + ((uint64_t)a1->f0x68_32 << 2)) {
        do {
            v4 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            v4->vt->vf7__purecall(v4, *(uint32_u *)v3, a1->f0x71_8) /* likely */;
            v3 = v3 + 4;
        } while ((uint64_t)v3 != a1->f0x60_64 + ((uint64_t)a1->f0x68_32 << 2));
        rdx = __clobbered_rdx;
    }
    a1->f0x58_32 = 0;
    a1->f0x68_32 = 0;
    v5 = (void *)a1->f0x40_64;
    if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)a1->f0x48_32 << 3)) {
        do {
            sub_140fb06d0(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)v5, a1);
            v5 = v5 + 8;
        } while ((uint64_t)v5 != a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 3));
        rdx = __clobbered_rdx;
    }
    v6 = (struct s_140ff79a0_32 *)a1->f0x8_64;
    if (v6 != NULL) {
        v7 = v6->f0x60_32;
        if (v7 > 1) {
            v8 = 1;
        } else if (v6->f0x64_8 == 0) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        v9 = v7 - 1;
        v6->f0x60_32 = v9;
        if (v7 == 1) {
            sub_14100bb40(v6);
        } else if (v8 != 0 && v9 <= 1 && v6->f0x64_8 != 0) {
            sub_14100bb40(v6);
        }
        if (v6->f0x60_32 == 0) {
            VCALL(v6, 0)(v6, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    if (a1->f0x50_64 != 0) {
        a1->f0x58_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x50_64 = 0;
        a1->f0x5c_32 = 0;
    }
    if (a1->f0x60_64 != 0) {
        a1->f0x68_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x60_64 = 0;
        a1->f0x6c_32 = 0;
    }
    if (a1->f0x40_64 != 0) {
        a1->f0x48_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x40_64 = 0;
        a1->f0x4c_32 = 0;
    }
    AK__MemoryMgr__Free(16) /* likely */; return;
}
