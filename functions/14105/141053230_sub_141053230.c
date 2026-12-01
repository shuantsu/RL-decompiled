/* sub_141053230 @ 0x141053230
 * 335 bytes, 28 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141053285 void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x14105329d void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410532b8 memcpy (import)
 *   0x1410532d5 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141053331 memcpy (import)
 *   0x14105335e void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141053230(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141053230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141053230_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141053230_0) == 24, "");

// 0x141053230 sub_141053230 (335 bytes)
// likely: the result (heuristic)
int8_t sub_141053230(struct s_141053230_0 *a1, uint32_t a2)
{
    struct s_141053230_0 *v1, *v5, *v6, *v12;
    uint32_t v2, v3;
    uint64_t v4, v7, v8, v9, v10, v11;

    v1 = (struct s_141053230_0 *)a1->f0x8_64;
    v2 = a1->f0x14_32 + a2;
    v3 = a1->f0x10_32;
    v4 = (uint64_t)v2 << 2;
    if (v1 == NULL) {
        if (v4 > 4) {
            v5 = (struct s_141053230_0 *)AK__MemoryMgr__Malign(0) /* likely */;
            v1 = v5;
        } else {
            v5 = a1;
        }
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_141053230_0 *)a1->f0x8_64;
        if (v6 != NULL && v6 != v5) {
            if (v3 != 0) {
                if (v3 < 4) {
                    v7 = 0;
                } else {
                    v8 = (uint64_t)v3 << 2;
                    v9 = v8 - 4;
                    v10 = v9 + (uint64_t)v5;
                    if (((uint64_t)v5 > v9 + (uint64_t)v6 || v10 < (uint64_t)v6) && ((uint64_t)v5 > (uint64_t)&a1->f0x8_64 || v10 < (uint64_t)&a1->f0x8_64)) {
                        memcpy(v5, v6, v8, 0, /*out rax*/ &v1) /* likely */;
                        goto L_b24;
                    }
                    v7 = 0;
                }
                do {
                    v1 = (struct s_141053230_0 *)a1->f0x8_64;
                    v11 = v7 << 2;
                    *(uint32_u *)((void *)v5 + v11) = *(uint32_u *)((void *)v1 + v11);
                    v7 = v7 + 1;
                } while (v7 < v3);
            }
        L_b24:
            if ((uint64_t)a1 != a1->f0x8_64) {
                AK__MemoryMgr__Free(0, /*out rax*/ &v1) /* likely */;
            }
        }
    } else {
        if (v4 > 4) {
            if (a1 == v1) {
                v1 = (struct s_141053230_0 *)AK__MemoryMgr__Malign(0) /* likely */;
                if (v1 == NULL) {
                    return 0;
                }
                memcpy(v1, a1, v3 << 2, /*out rax*/ &v12) /* likely */;
                v5 = v1;
                v1 = v12;
                goto L_b26;
            }
            v5 = (struct s_141053230_0 *)AK__MemoryMgr__ReallocAligned(0) /* likely */;
            v1 = v5;
        } else {
            v5 = a1;
        }
        if (v5 == NULL) {
            return 0;
        }
    }
L_b26:
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x14_32 = v2;
    return 1;
}
