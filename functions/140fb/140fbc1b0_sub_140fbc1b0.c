/* sub_140fbc1b0 @ 0x140fbc1b0
 * 268 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc205 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fbc21d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fbc271 memcpy (import)
 *   0x140fbc298 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fbc1b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140fbc1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc1b0_0) == 16, "");

// 0x140fbc1b0 sub_140fbc1b0 (268 bytes)
// likely: the result (heuristic)
int8_t sub_140fbc1b0(struct s_140fbc1b0_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v8, v9, v11;
    void *v6, *v7, *v10;

    v1 = a1->f0xc_32;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 << 3;
    if (v2 == 0) {
        v6 = (void *)AK__MemoryMgr__Malloc(0, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = (void *)a1->f0x0_64;
        if (v7 == NULL || v7 == v6) {
        } else {
            if (v3 != 0) {
                if (v3 < 2) {
                    v8 = 0;
                } else {
                    v9 = (uint64_t)v3 << 3;
                    v10 = v6 + (v9 - 8);
                    if (((uint64_t)v6 > (uint64_t)v7 - 8 + v9 || (uint64_t)v10 < (uint64_t)v7) && ((uint64_t)v6 > (uint64_t)a1 || (uint64_t)v10 < (uint64_t)a1)) {
                        memcpy(v6, v7, v9, v10) /* likely */;
                        goto L_b14;
                    }
                    v8 = 0;
                }
                do {
                    v11 = v8 << 3;
                    *(uint64_u *)(v6 + v11) = *(uint64_u *)(a1->f0x0_64 + v11);
                    v8 = v8 + 1;
                } while (v8 < v3);
            }
        L_b14:
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v6 = (void *)AK__MemoryMgr__Realloc(0, v2, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0xc_32 = v4;
    return 1;
}
