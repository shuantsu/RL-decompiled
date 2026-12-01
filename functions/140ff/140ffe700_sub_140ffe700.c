/* sub_140ffe700 @ 0x140ffe700
 * 232 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffe74a class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140ffe767 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffe774 class_141f17408::class_141f17408
 *   0x140ffe793 (indirect)
 *   0x140ffe7a3 (indirect)
 *   0x140ffe7ad void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * interface:
 *   signature: i64@rax sub_140ffe700(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140ffe700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe700_0) == 28, "");

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffe700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_3372 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe700_32) == 96, "");

struct class_141f17408; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ffe700 sub_140ffe700 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_140ffe700(struct s_140ffe700_0 *a1)
{
    void *v1, *v2;
    struct s_140ffe700_32 *v3;
    struct class_141f17408 *v4;
    struct class_141f17408 *v5;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)(uint64_t)a1->f0x18_32;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)v2 << 3)) {
        return (uint64_t)v2;
    }
    do {
        v3 = (struct s_140ffe700_32 *)CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, *(uint64_u *)v1);
        if (v3 == NULL) goto continue_b8;
        if (v3->f0x20_64 != 0) goto continue_b8;
        v4 = (struct class_141f17408 *)AK__MemoryMgr__Malloc(4, 160) /* likely */;
        if (v4 == NULL) goto continue_b8;
        v5 = (struct class_141f17408 *)class_141f17408__ctor(v4);
        if (v5 == NULL) goto continue_b8;
        v3->f0x20_64 = (uint64_t)v5;
        v5->f0x8_64 = (uint64_t)v3;
        if ((uint32_t)v5->vt->vf1(v5, v3->f0x58_64) /* likely */ != 1) {
            v5->vt->vf0_deleting_dtor(v5, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
            v3->f0x20_64 = 0;
        }
    continue_b8:
        v1 = v1 + 8;
        v2 = (void *)a1->f0x10_64;
    } while ((uint64_t)v1 != (uint64_t)v2 + ((uint64_t)a1->f0x18_32 << 3));
    return (uint64_t)v2;
}
