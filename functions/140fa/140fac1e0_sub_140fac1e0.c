/* sub_140fac1e0 @ 0x140fac1e0
 * 344 bytes, 28 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fac238 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x140fac250 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fac26b memcpy (import)
 *   0x140fac28b void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140fac2e7 memcpy (import)
 *   0x140fac311 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fac1e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac1e0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fac1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fac1e0_0 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac1e0_0) == 32, "");

// 0x140fac1e0 sub_140fac1e0 (344 bytes)
// likely: the result (heuristic)
int8_t sub_140fac1e0(struct s_140fac1e0_0 *a1, uint32_t a2)
{
    struct s_140fac1e0_0 *v1, *v5, *v6, *v12;
    uint32_t v2, v3;
    uint64_t v4, v7, v8, v9, v10, v11;

    v1 = (struct s_140fac1e0_0 *)a1->f0x10_64;
    v2 = a1->f0x1c_32 + a2;
    v3 = a1->f0x18_32;
    v4 = (uint64_t)v2 << 3;
    if (v1 == NULL) {
        if (v4 > 8) {
            v5 = (struct s_140fac1e0_0 *)AK__MemoryMgr__Malign(4) /* likely */;
            v1 = v5;
        } else {
            v5 = a1;
        }
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_140fac1e0_0 *)a1->f0x10_64;
        if (v6 != NULL && v6 != v5) {
            if (v3 != 0) {
                if (v3 < 2) {
                    v7 = 0;
                } else {
                    v8 = (uint64_t)v3 << 3;
                    v9 = v8 - 8;
                    v10 = v9 + (uint64_t)v5;
                    if (((uint64_t)v5 > v9 + (uint64_t)v6 || v10 < (uint64_t)v6) && ((uint64_t)v5 > (uint64_t)&a1->f0x10_64 || v10 < (uint64_t)&a1->f0x10_64)) {
                        memcpy(v5, v6, v8, 0, /*out rax*/ &v1) /* likely */;
                        goto L_b24;
                    }
                    v7 = 0;
                }
                do {
                    v1 = (struct s_140fac1e0_0 *)a1->f0x10_64;
                    v11 = v7 << 3;
                    *(uint64_u *)((void *)v5 + v11) = *(uint64_u *)((void *)v1 + v11);
                    v7 = v7 + 1;
                } while (v7 < v3);
            }
        L_b24:
            if ((uint64_t)a1 != a1->f0x10_64) {
                AK__MemoryMgr__Free(4, /*out rax*/ &v1) /* likely */;
            }
        }
    } else {
        if (v4 > 8) {
            if (a1 == v1) {
                v1 = (struct s_140fac1e0_0 *)AK__MemoryMgr__Malign(4) /* likely */;
                if (v1 == NULL) {
                    return 0;
                }
                memcpy(v1, a1, v3 << 3, /*out rax*/ &v12) /* likely */;
                v5 = v1;
                v1 = v12;
                goto L_b26;
            }
            v5 = (struct s_140fac1e0_0 *)AK__MemoryMgr__ReallocAligned(4) /* likely */;
            v1 = v5;
        } else {
            v5 = a1;
        }
        if (v5 == NULL) {
            return 0;
        }
    }
L_b26:
    a1->f0x10_64 = (uint64_t)v5;
    a1->f0x1c_32 = v2;
    return 1;
}
