/* sub_140fece70 @ 0x140fece70
 * 213 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feceb1 EnterCriticalSection (import)
 *   0x140fecf0b sub_140fe7950
 *   0x140fecf15 void AK::MemoryMgr::Free(int, void*)
 *   0x140fecf24 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_140fece70(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fece70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fece70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fece70_0) == 24, "");

struct s_140fece70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fece70_32) == 156, "");

struct s_140fece70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fece70_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fece70_33) == 12, "");

// 0x140fece70 sub_140fece70 (213 bytes)
// likely: the result (heuristic)
int32_t sub_140fece70(struct s_140fece70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8;
    struct s_140fece70_32 *v5;
    void *v6;
    uint64_t v9, v13;
    struct s_140fece70_33 *v10, *v11, *v12;

    v1 = a1->f0x14_32;
    v2 = v1 - 1;
    v3 = ((v2 ^ v1) & 0x3fffffff) ^ v1;
    a1->f0x14_32 = v3;
    v4 = v2 & 0x3fffffff;
    if (v4 != 0) {
        return v4;
    }
    v5 = *(ptr_u *)&g_142517c40;
    v6 = (void *)v5 + 96;
    EnterCriticalSection(v6, v3, v4) /* likely */;
    v7 = v5->f0x90_32;
    if (v7 == 0) {
        LeaveCriticalSection(v6) /* likely */;
        return 0;
    }
    v8 = a1->f0x10_32;
    v9 = v5->f0x88_64 + ((uint64_t)(v8 % v7) << 3);
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        LeaveCriticalSection(v6) /* likely */;
        return 0;
    }
    v11 = NULL;
    while (v10->f0x8_32 != v8) {
        v12 = (struct s_140fece70_33 *)v10->f0x0_64;
        if (v12 == NULL) {
            LeaveCriticalSection(v6) /* likely */;
            return 0;
        }
        v11 = v10;
        v10 = v12;
    }
    v13 = v10->f0x0_64;
    if (v11 == NULL) {
        *(uint64_u *)v9 = v13;
    } else {
        v11->f0x0_64 = v13;
    }
    sub_140fe7950((void *)v10 + 16, 0);
    AK__MemoryMgr__Free(0) /* likely */;
    v5->f0x98_32 = v5->f0x98_32 - 1;
    LeaveCriticalSection(v6) /* likely */;
    return 0;
}
