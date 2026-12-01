/* sub_141034180 @ 0x141034180
 * 213 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410341c0 class_141f1cf78::class_141f1cf78
 *   0x1410341cd void AK::MemoryMgr::Free(int, void*)
 *   0x1410341fc void AK::MemoryMgr::Free(int, void*)
 *   0x141034215 void AK::MemoryMgr::Free(int, void*)
 *   0x14103422a class_141f1cf78::class_141f1cf78
 *   0x141034237 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141034180(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141034180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3464 * */
    uint64_t f0x10_64; /* struct s_141034180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034180_0) == 24, "");

struct s_141034180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034180_32) == 16, "");

struct class_141f1cf78; /* likely: a class, its layout is in types.h */

// 0x141034180 sub_141034180 (213 bytes)
// likely: that there is no result (heuristic)
void sub_141034180(struct s_141034180_0 *a1)
{
    struct s_141034180_32 *v1;
    uint64_t v2;
    struct class_141f1cf78 *v3;
    void *v4;
    struct class_141f1cf78 *v5;

    v1 = (struct s_141034180_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (v2 != ((uint64_t)v1->f0x8_32 << 4) + v2) {
            do {
                v3 = *(ptr_u *)(v2 + 8);
                if (v3 != NULL) {
                    class_141f1cf78__ctor(v3);
                    AK__MemoryMgr__Free(4) /* likely */;
                }
                v1 = (struct s_141034180_32 *)a1->f0x10_64;
                v2 = v2 + 16;
                v4 = (void *)v1->f0x0_64;
            } while (v2 != ((uint64_t)v1->f0x8_32 << 4) + (uint64_t)v4);
            v2 = (uint64_t)v4;
        }
        if (v2 != 0) {
            v1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x0_64 = 0;
            v1->f0xc_32 = 0;
        }
        if (a1->f0x10_64 != 0) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        a1->f0x10_64 = 0;
    }
    v5 = (struct class_141f1cf78 *)a1->f0x8_64;
    if (v5 != NULL) {
        class_141f1cf78__ctor(v5);
        AK__MemoryMgr__Free(4) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
