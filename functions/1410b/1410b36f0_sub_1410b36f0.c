/* sub_1410b36f0 @ 0x1410b36f0
 * 302 bytes, 22 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b370a EnterCriticalSection (import)
 *   0x1410b378f sub_1410b39a0
 *   0x1410b37b5 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b37d1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410b37ef void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b36f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b34c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410b36f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b36f0_0) == 20, "");

struct s_1410b36f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b36f0_1) == 148, "");

struct s_1410b36f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410b36f0_32 * */
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b36f0_32) == 116, "");

// 0x1410b36f0 sub_1410b36f0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_1410b36f0(struct s_1410b36f0_0 *a1, struct s_1410b36f0_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3;
    uint64_t v4, v8, v10;
    struct s_1410b36f0_32 *v5, *v6, *v7;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    v3 = a2->f0x90_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v4 = (uint64_t)(v3 % v2) << 3;
    v5 = *(ptr_u *)(a1->f0x0_64 + v4);
    if (v5 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v6 = NULL;
    while (v5->f0x0_32 != v3) {
        v7 = (struct s_1410b36f0_32 *)v5->f0x8_64;
        if (v7 == NULL) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
        v6 = v5;
        v5 = v7;
    }
    if (v5 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5->f0x70_32 = v5->f0x70_32 - 1;
    if ((int32_t)v5->f0x70_32 <= 0) {
        v8 = v5->f0x8_64;
        if (v6 == NULL) {
            *(uint64_u *)(a1->f0x0_64 + v4) = v8;
        } else {
            v6->f0x8_64 = v8;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
        sub_1410b39a0(v5);
        v9 = (void *)v5 + 80;
        v10 = 4;
        do {
            v9 = v9 - 16;
            if (*(uint64_u *)v9 != 0) {
                AK__MemoryMgr__Free(5) /* likely */;
            }
            v10 = v10 - 1;
        } while (v10 != 0);
        AK__MemoryMgr__Free(5) /* likely */;
    }
    if (a1->f0x10_32 == 0) {
        if (a1->f0x0_64 != 0) {
            a1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            a1->f0x0_64 = 0;
            a1->f0xc_32 = 0;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
