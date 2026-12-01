/* sub_140fa5080 @ 0x140fa5080
 * 250 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa50c1 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fa50d3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa512f memcpy (import)
 *   0x140fa5158 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fa5080(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140fa5080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5080_0) == 16, "");

// 0x140fa5080 sub_140fa5080 (250 bytes)
// likely: the result (heuristic)
int8_t sub_140fa5080(struct s_140fa5080_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v8, v9, v10;
    uint32_t v2, v3;
    void *v5, *v6;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32 + a2;
    v4 = (uint64_t)v3 << 3;
    if (v1 == 0) {
        v5 = (void *)AK__MemoryMgr__Malloc(0, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 == NULL || v6 == v5) {
        } else {
            if (v2 != 0) {
                if (v2 < 2) {
                    v7 = 0;
                } else {
                    v8 = (uint64_t)v2 << 3;
                    v9 = v8 - 8 + (uint64_t)v5;
                    if (((uint64_t)v5 > (uint64_t)v6 - 8 + v8 || v9 < (uint64_t)v6) && ((uint64_t)v5 > (uint64_t)a1 || v9 < (uint64_t)a1)) {
                        memcpy(v5, v6, v8, 0) /* likely */;
                        goto L_b15;
                    }
                    v7 = 0;
                }
                do {
                    v10 = v7 << 3;
                    *(uint64_u *)(v5 + v10) = *(uint64_u *)(a1->f0x0_64 + v10);
                    v7 = v7 + 1;
                } while (v7 < v2);
            }
        L_b15:
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = (void *)AK__MemoryMgr__Realloc(0, v1, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
    }
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0xc_32 = v3;
    return 1;
}
