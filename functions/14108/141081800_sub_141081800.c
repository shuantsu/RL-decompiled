/* sub_141081800 @ 0x141081800
 * 153 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141081837 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141081800(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141081800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081800_32) == 16, "");

// 0x141081800 sub_141081800 (153 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141081800(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141081800_32 *v2, *v3, *v4, *v6, *v7;
    bool v5;
    int32_t v8;

    *(uint64_u *)a1 = 0;
    if (a2 < 1) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_141081800_32 *)AK__MemoryMgr__Malloc(a3, 16) /* likely */;
        if (v2 == NULL) break;
        v2->f0x8_64 = 0;
        v3 = *(ptr_u *)a1;
        v2->f0x0_64 = (uint64_t)v3 | 1;
        v4 = *(ptr_u *)a1;
        v5 = v3 == v4;
        *(uint64_u *)a1 = v5 ? (uint64_t)v2 : (uint64_t)v4;
        if (!v5) {
            do {
                v6 = *(ptr_u *)a1;
                v2->f0x0_64 = (uint64_t)v6 | 1;
                v7 = *(ptr_u *)a1;
                *(uint64_u *)a1 = v6 == v7 ? (uint64_t)v2 : (uint64_t)v7;
            } while (v6 != v7);
        }
        v8 = v1 + 1;
        if (v8 >= a2) {
            return 1;
        }
        v1 = v8;
    }
    return 52;
}
