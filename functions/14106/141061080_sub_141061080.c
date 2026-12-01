/* sub_141061080 @ 0x141061080
 * 512 bytes, 43 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410610ba (indirect)
 *   0x14106111d void AK::MemoryMgr::Free(int, void*)
 *   0x141061135 void AK::MemoryMgr::Free(int, void*)
 *   0x1410611a1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410611b9 void AK::MemoryMgr::Free(int, void*)
 *   0x141061234 void AK::MemoryMgr::Free(int, void*)
 *   0x14106124f void AK::MemoryMgr::Free(int, void*)
 * structure: 22 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141061080(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141061080_32 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_141061080_32 * */
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061080_0) == 152, "");

struct s_141061080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141061080_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141061080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061080_32) == 24, "");

struct s_141061080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061080_33) == 40, "");

// 0x141061080 sub_141061080 (512 bytes)
// likely: that there is no result (heuristic)
void sub_141061080(struct s_141061080_0 *a1)
{
    struct s_141061080_32 *v1, *v4, *v5, *v7;
    struct s_141061080_33 *v2;
    uint32_t v3;
    uint64_t v6, v8, v10, v11, v12, v14, v15;
    void *v9, *v13;

    v1 = (struct s_141061080_32 *)a1->f0x20_64;
    while (v1 != NULL) {
        v2 = (struct s_141061080_33 *)v1->f0x10_64;
        v3 = v2->f0x24_32;
        v2->f0x24_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(&v2->f0x10_64, 3)((void *)v2 + 16) /* likely */;
        }
        v1 = (struct s_141061080_32 *)v1->f0x0_64;
    }
    for (;;) {
        v4 = (struct s_141061080_32 *)a1->f0x20_64;
        if (v4 == NULL) break;
        a1->f0x20_64 = v4->f0x0_64;
        if ((uint64_t)v4 == a1->f0x28_64) {
            a1->f0x28_64 = 0;
        }
        v4->f0x0_64 = a1->f0x30_64;
        a1->f0x44_32 = a1->f0x44_32 - 1;
        a1->f0x30_64 = (uint64_t)v4;
    }
    v5 = (struct s_141061080_32 *)a1->f0x30_64;
    while (v5 != NULL) {
        v6 = a1->f0x38_64;
        v7 = (struct s_141061080_32 *)v5->f0x0_64;
        if ((uint64_t)v5 >= v6) {
            if ((uint64_t)v5 < ((uint64_t)a1->f0x40_32 << 5) + v6) goto continue_b15;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    continue_b15:
        v5 = v7;
    }
    if (a1->f0x38_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x40_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    for (;;) {
        v8 = a1->f0x48_64;
        if (v8 == 0) break;
        a1->f0x48_64 = *(uint64_u *)v8;
        if (v8 == a1->f0x50_64) {
            a1->f0x50_64 = 0;
        }
        *(uint64_u *)v8 = a1->f0x58_64;
        a1->f0x6c_32 = a1->f0x6c_32 - 1;
        a1->f0x58_64 = v8;
    }
    v9 = (void *)a1->f0x58_64;
    while (v9 != NULL) {
        v10 = (uint64_t)v9;
        v11 = a1->f0x60_64;
        v9 = *(ptr_u *)v10;
        if (v10 >= v11) {
            if (v10 < v11 + (uint64_t)a1->f0x68_32 * 24) continue;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    }
    if (a1->f0x60_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x68_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    for (;;) {
        v12 = a1->f0x70_64;
        if (v12 == 0) break;
        a1->f0x70_64 = *(uint64_u *)v12;
        if (v12 == a1->f0x78_64) {
            a1->f0x78_64 = 0;
        }
        *(uint64_u *)v12 = a1->f0x80_64;
        a1->f0x94_32 = a1->f0x94_32 - 1;
        a1->f0x80_64 = v12;
    }
    v13 = (void *)a1->f0x80_64;
    while (v13 != NULL) {
        v14 = (uint64_t)v13;
        v15 = a1->f0x88_64;
        v13 = *(ptr_u *)v14;
        if (v14 >= v15) {
            if (v14 < v15 + (uint64_t)a1->f0x90_32 * 24) continue;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    }
    if (a1->f0x88_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x88_64 = 0;
    }
    a1->f0x90_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    return;
}
