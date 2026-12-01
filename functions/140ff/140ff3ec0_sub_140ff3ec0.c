/* sub_140ff3ec0 @ 0x140ff3ec0
 * 163 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3eee (indirect)
 *   0x140ff3f01 (indirect)
 *   0x140ff3f09 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff3f57 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff3ec0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff4bd0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140ff3ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[733];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3ec0_32) == 766, "");

// 0x140ff3ec0 sub_140ff3ec0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_140ff3ec0(void *a1, void *a2, uint8_t a3, void *a4)
{
    struct s_140ff3ec0_32 *v1, *v4;
    void *v2, *v3;
    uint64_t local_38;
    uint128_t local_30;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint16_t local_10;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        if (a3 != 0) {
            local_18 = 0;
            local_20 = 0;
            v2 = *(ptr_u *)a1;
            local_30 = 0;
            local_14 = 1;
            local_10 = 256;
            local_38 = (uint64_t)a4;
            VTCALL(v2, 34)(a1, &local_38) /* likely */;
        }
        return;
    }
    if (a3 == 0) {
        v1->f0x2fd_8 = v1->f0x2fd_8 | 0x10;
    }
    v3 = (void *)(*(uint64_u *)a2 + 24);
    VCALL(v3, 11)(v3, 1) /* likely */;
    v4 = *(ptr_u *)a2;
    if (v4 != NULL) {
        VCALL(v4, 1)(v4, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    *(uint64_u *)a2 = 0;
    return;
}
