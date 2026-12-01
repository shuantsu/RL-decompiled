/* sub_14105f750 @ 0x14105f750
 * 252 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105f79b void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14105f7b3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14105f802 memcpy (import)
 *   0x14105f827 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14105f750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105f750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105f750_0) == 16, "");

// 0x14105f750 sub_14105f750 (252 bytes)
// likely: the result (heuristic)
int8_t sub_14105f750(struct s_14105f750_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v7;
    void *v5, *v6, *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    if (v2 == 0) {
        v5 = (void *)AK__MemoryMgr__Malloc(0, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 == NULL || v6 == v5) {
        } else {
            if (v3 != 0) {
                if (v3 < 16) {
                    v7 = 0;
                } else {
                    v8 = v5 + ((uint64_t)v3 - 1);
                    if (((uint64_t)v5 > (uint64_t)v6 - 1 + v3 || (uint64_t)v8 < (uint64_t)v6) && ((uint64_t)v5 > (uint64_t)a1 || (uint64_t)v8 < (uint64_t)a1)) {
                        memcpy(v5, v6, v3, v8) /* likely */;
                        goto L_b14;
                    }
                    v7 = 0;
                }
                do {
                    *(uint8_t *)(v5 + v7) = *(uint8_t *)(v7 + a1->f0x0_64);
                    v7 = v7 + 1;
                } while (v7 < v3);
            }
        L_b14:
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = (void *)AK__MemoryMgr__Realloc(0, v2, v4) /* likely */;
        if (v5 == NULL) {
            return 0;
        }
    }
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0xc_32 = v4;
    return 1;
}
