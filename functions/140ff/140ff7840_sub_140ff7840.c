/* sub_140ff7840 @ 0x140ff7840
 * 338 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff7870 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ff78ed sub_14100bb30
 *   0x140ff790d sub_140ff7b30
 *   0x140ff7937 sub_140fafb50
 *   0x140ff7971 void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1ab28 g_141f1ab28 stored
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i64@rax sub_140ff7840(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff7840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7840_1) == 101, "");

struct class_141f1ab28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_32, f0x20_8, f0x28_8, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_8, f0x70_16, … (18 in all) */

// 0x140ff7840 sub_140ff7840 (338 bytes)
// likely: the result (heuristic)
void *sub_140ff7840(uint64_t a1, struct s_140ff7840_1 *a2, uint8_t a3, uint8_t a4)
{
    struct class_141f1ab28 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct class_141f1ab28 *)AK__MemoryMgr__Malloc(16, 128) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x10_32 = 0;
    v1->vt = (void *)&g_141f1ab28;
    v1->f0x18_32 = 0;
    v1->f0x20_8 = 255;
    v1->f0x28_8 = 255;
    v1->f0x30_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_16 = 0;
    v1->f0x78_64 = 0;
    v1->f0x38_64 = a1;
    v1->f0x8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v2 = a2->f0x60_32;
        if (v2 > 1) {
            a2->f0x60_32 = v2 + 1;
        } else if (a2->f0x64_8 == 0) {
            a2->f0x60_32 = v2 + 1;
        } else {
            v3 = v2 + 1;
            a2->f0x60_32 = v3;
            if (v3 > 1 || a2->f0x64_8 == 0) {
                sub_14100bb30(a2);
            }
        }
    }
    v1->f0x70_8 = a3;
    v1->f0x71_8 = a4;
    sub_140ff7b30(v1, 0, 0);
    v4 = v1->f0x40_64;
    if (v4 == v4 + ((uint64_t)v1->f0x48_32 << 3)) {
        return (void *)v1;
    }
    v5 = 1;
    for (;;) {
        if (v5 == 0) break;
        v6 = (uint32_t)sub_140fafb50(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)v4, v1) == 1 ? (uint32_t)v5 : 0;
        v4 = v4 + 8;
        if (v4 == v1->f0x40_64 + ((uint64_t)v1->f0x48_32 << 3)) {
            if ((uint8_t)v6 == 0) break;
            return (void *)v1;
        }
        v5 = v6;
    }
    AK__MemoryMgr__Free(16) /* likely */;
    return NULL;
}
