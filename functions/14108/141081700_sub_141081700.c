/* sub_141081700 @ 0x141081700
 * 205 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108174a void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141081700(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141081700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141081700_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081700_32) == 16, "");

// 0x141081700 sub_141081700 (205 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141081700(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_141081700_32 *v1, *v10, *v11, *v12, *v14, *v15;
    uint64_t v2, v3, v4, v6, v7, v9;
    bool v5, v8, v13;

    v1 = *(ptr_u *)a1;
    while (v1 != NULL) {
        v2 = v1->f0x0_64;
        if (((uint8_t)v2 & 1) == 0) goto continue_141081739;
        do {
            v3 = (v2 & 0xfffffffffffffffe) | 2;
            v4 = v1->f0x0_64;
            v5 = v2 == v4;
            v1->f0x0_64 = v5 ? v3 : v4;
            if (!v5) goto continue_141081732;
            v1->f0x8_64 = a2;
            v6 = v3 & 0xfffffffffffffffc;
            v7 = v1->f0x0_64;
            v8 = v3 == v7;
            v1->f0x0_64 = v8 ? v6 : v7;
            if (v8) {
                return 1;
            }
            do {
                v9 = v1->f0x0_64;
                v1->f0x0_64 = v3 == v9 ? v6 : v9;
            } while (v3 != v9);
            return 1;
        continue_141081732:
            v2 = v1->f0x0_64;
        } while (((uint8_t)v2 & 1) != 0);
    continue_141081739:
        v1 = (struct s_141081700_32 *)(v1->f0x0_64 & 0xfffffffffffffffc);
    }
    v10 = (struct s_141081700_32 *)AK__MemoryMgr__Malloc(a3, 16) /* likely */;
    if (v10 == NULL) {
        return 52;
    }
    v10->f0x8_64 = a2;
    v11 = *(ptr_u *)a1;
    v10->f0x0_64 = (uint64_t)v11;
    v12 = *(ptr_u *)a1;
    v13 = v11 == v12;
    *(uint64_u *)a1 = v13 ? (uint64_t)v10 : (uint64_t)v12;
    if (v13) {
        return 1;
    }
    for (;;) {
        v14 = *(ptr_u *)a1;
        v10->f0x0_64 = (uint64_t)v14;
        v15 = *(ptr_u *)a1;
        *(uint64_u *)a1 = v14 == v15 ? (uint64_t)v10 : (uint64_t)v15;
        if (v14 == v15) {
            return 1;
        }
    }
}
