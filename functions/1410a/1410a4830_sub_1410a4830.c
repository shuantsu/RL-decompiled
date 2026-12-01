/* sub_1410a4830 @ 0x1410a4830
 * 322 bytes, 28 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a487d void* AK::MemoryMgr::ReallocAligned(int, void*, uint64_t, unsigned int)
 *   0x1410a4898 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410a48ae memcpy (import)
 *   0x1410a48cc void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410a4923 memcpy (import)
 *   0x1410a494f void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410a4830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a4830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a4830_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4830_0) == 24, "");

// 0x1410a4830 sub_1410a4830 (322 bytes)
// likely: the result (heuristic)
int8_t sub_1410a4830(struct s_1410a4830_0 *a1, uint32_t a2)
{
    struct s_1410a4830_0 *rax; // = rax at entry
    uint32_t v1, v2;
    struct s_1410a4830_0 *v3, *v4, *v5, *v9;
    uint64_t v6, v7, v8;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32 + a2;
    v3 = (struct s_1410a4830_0 *)a1->f0x8_64;
    if (v3 == NULL) {
        if (v2 > 1) {
            v4 = (struct s_1410a4830_0 *)AK__MemoryMgr__Malign(0) /* likely */;
            rax = v4;
        } else {
            v4 = a1;
        }
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1410a4830_0 *)a1->f0x8_64;
        if (v5 != NULL && v5 != v4) {
            if (v1 != 0) {
                if (v1 < 16) {
                    v6 = 0;
                } else {
                    v7 = (uint64_t)v1 - 1;
                    v8 = v7 + (uint64_t)v4;
                    if (((uint64_t)v4 > v7 + (uint64_t)v5 || v8 < (uint64_t)v5) && ((uint64_t)v4 > (uint64_t)&a1->f0x8_64 || v8 < (uint64_t)&a1->f0x8_64)) {
                        memcpy(v4, v5, v1, 0, /*out rax*/ &rax) /* likely */;
                        goto L_b24;
                    }
                    v6 = 0;
                }
                do {
                    rax = (struct s_1410a4830_0 *)a1->f0x8_64;
                    *(uint8_t *)((void *)v4 + v6) = *(uint8_t *)((void *)rax + v6);
                    v6 = v6 + 1;
                } while (v6 < v1);
            }
        L_b24:
            if ((uint64_t)a1 != a1->f0x8_64) {
                AK__MemoryMgr__Free(0, /*out rax*/ &rax) /* likely */;
            }
        }
    } else {
        if (v2 > 1) {
            if (a1 == v3) {
                rax = (struct s_1410a4830_0 *)AK__MemoryMgr__Malign(0) /* likely */;
                if (rax == NULL) {
                    return 0;
                }
                memcpy(rax, a1, v1, /*out rax*/ &v9) /* likely */;
                v4 = rax;
                rax = v9;
                goto L_b26;
            }
            v4 = (struct s_1410a4830_0 *)AK__MemoryMgr__ReallocAligned(0) /* likely */;
            rax = v4;
        } else {
            v4 = a1;
        }
        if (v4 == NULL) {
            return 0;
        }
    }
L_b26:
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x14_32 = v2;
    return 1;
}
