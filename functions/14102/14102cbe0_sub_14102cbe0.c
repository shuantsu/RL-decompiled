/* sub_14102cbe0 @ 0x14102cbe0
 * 341 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102cc25 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14102cc42 memcpy (import)
 *   0x14102cc5e memcpy (import)
 *   0x14102cc76 void AK::MemoryMgr::Free(int, void*)
 *   0x14102ccae void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14102ccc7 memcpy (import)
 *   0x14102cce3 memcpy (import)
 *   0x14102cd05 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 62, class_141f1c5e8 slot 62, class_141f1c930 slot 62, class_141f1dd40 slot 62, class_141f1e098 slot 62, class_141f1e3f0 slot 62, class_141f1e9d8 slot 62, class_141f1ed40 slot 62, … (17 in all)
 * vtable slots:
 *   slot 62 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 62 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 62 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 62 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 62 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 62 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 62 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 62 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 62 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 62 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 62 of 0x141f20220 vtable_141f20220 [code]
 *   slot 62 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 62 of 0x141f22528 vtable_141f22528 [code]
 *   slot 62 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 62 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 62 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i32@rax sub_14102cbe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102cbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cbe0_0) == 216, "");

// 0x14102cbe0 sub_14102cbe0 (341 bytes)
// likely: the result (heuristic)
int32_t sub_14102cbe0(struct s_14102cbe0_0 *a1, void *a2)
{
    void *v1, *v7;
    uint8_t v2, v8;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    v3 = a1->f0x88_64;
    if (v2 == 0) {
        if (v3 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x88_64 = 0;
        }
    } else {
        v4 = (uint32_t)((uint64_t)v2 + 4) & 0xfffffffc;
        v5 = (uint64_t)v2 << 2;
        v6 = AK__MemoryMgr__Realloc(0, v3, v4 + v5) /* likely */;
        if (v6 == 0) {
            return 2;
        }
        *(uint8_t *)v6 = v2;
        memcpy(v6 + 1, *(uint64_u *)a2, v2) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v2;
        memcpy(v4 + v6, *(uint64_u *)a2, v5) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v5;
        a1->f0x88_64 = v6;
    }
    v7 = *(ptr_u *)a2;
    v8 = *(uint8_t *)v7;
    *(ptr_u *)a2 = v7 + 1;
    v9 = a1->f0xd0_64;
    if (v8 == 0) {
        if (v9 != 0) {
            AK__MemoryMgr__Free(2) /* likely */;
            a1->f0xd0_64 = 0;
        }
    } else {
        v10 = (uint32_t)((uint64_t)v8 + 4) & 0xfffffffc;
        v11 = (uint64_t)v8 << 3;
        v12 = AK__MemoryMgr__Realloc(2, v9, v10 + v11) /* likely */;
        if (v12 == 0) {
            return 2;
        }
        *(uint8_t *)v12 = v8;
        memcpy(v12 + 1, *(uint64_u *)a2, v8) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v8;
        memcpy(v10 + v12, *(uint64_u *)a2, v11) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + v11;
        a1->f0xd0_64 = v12;
    }
    return 1;
}
