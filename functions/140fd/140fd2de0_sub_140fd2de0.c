/* sub_140fd2de0 @ 0x140fd2de0
 * 150 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2e1e void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd2de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fd2de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fd2de0_0 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2de0_0) == 32, "");

struct s_140fd2de0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_140fd2de0_0 * */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2de0_1) == 32, "");

// 0x140fd2de0 sub_140fd2de0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2de0(struct s_140fd2de0_0 *a1, struct s_140fd2de0_1 *a2)
{
    struct s_140fd2de0_0 *v1, *v3;
    void *v2;

    v1 = (struct s_140fd2de0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 28;
    } else {
        a1->f0x18_32 = 0;
        if (a1 != v1) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        a1->f0x10_64 = 0;
        a1->f0x1c_32 = 0;
        v2 = (void *)a1 + 28;
    }
    v3 = (struct s_140fd2de0_0 *)a2->f0x10_64;
    if ((void *)a2 == v3) {
        a1->f0x0_64 = a2->f0x0_64;
        v3 = a1;
    }
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x18_32 = a2->f0x18_32;
    *(uint32_u *)v2 = a2->f0x1c_32;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    return;
}
