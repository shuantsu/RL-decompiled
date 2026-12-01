/* sub_14103c690 @ 0x14103c690
 * 277 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c6c5 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14103c6dc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103c763 sub_141039100
 *   0x14103c789 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14103c690(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141039380_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14103c690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c690_0) == 16, "");

// 0x14103c690 sub_14103c690 (277 bytes)
// likely: the result (heuristic)
int8_t sub_14103c690(struct s_14103c690_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9;
    void *v6, *v7, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 24;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(5, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (void *)(v5 + 16);
                v8 = v1;
                do {
                    if ((uint64_t)v7 != 16) {
                        *(uint64_u *)(v7 - 8) = 0;
                        *(uint16_u *)v7 = 255;
                    }
                    v9 = 0xfffffffffffffff0 - v5 + (uint64_t)v7;
                    v10 = (void *)(v9 + a1->f0x0_64);
                    *(uint128_u *)(v7 - 16) = *(uint128_u *)v10;
                    *(uint64_u *)v7 = *(uint64_u *)(v10 + 16);
                    sub_141039100(v9 + a1->f0x0_64, 0);
                    v7 = v7 + 24;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(5) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(5, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
