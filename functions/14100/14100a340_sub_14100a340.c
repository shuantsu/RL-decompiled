/* sub_14100a340 @ 0x14100a340
 * 135 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a36e void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14100a384 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100a340(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa33c0_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14100a340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a340_0) == 16, "");

// 0x14100a340 sub_14100a340 (135 bytes)
// likely: the result (heuristic)
int32_t sub_14100a340(struct s_14100a340_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3;

    v1 = a4;
    v2 = a4 + 1;
    v3 = (void *)AK__MemoryMgr__Malloc(5, v2) /* likely */;
    if (v3 == NULL) {
        v4 = 52;
    } else {
        memcpy(v3, a3, v1) /* likely */;
        *(uint8_t *)(v3 + v1) = 0;
        v5 = (uint64_t)a2 * 24;
        *(ptr_u *)(a1->f0x8_64 + v5 + 8) = v3;
        *(uint32_u *)(a1->f0x8_64 + v5 + 16) = v2;
        v4 = 1;
    }
    return v4;
}
