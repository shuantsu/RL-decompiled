/* sub_1410099d0 @ 0x1410099d0
 * 431 bytes, 25 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410099f4 AkTlsGetValue
 *   0x141009a6f AkTlsSetValue
 *   0x141009a7d EnterCriticalSection (import)
 *   0x141009a8b LeaveCriticalSection (import)
 *   0x141009ac8 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141009b0c EnterCriticalSection (import)
 *   0x141009b2f LeaveCriticalSection (import)
 *   0x141009b3b AkTlsSetValue
 * structure: 13 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410099d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009990_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410099d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410099d0_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410099d0_0) == 88, "");

struct s_1410099d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410099d0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410099d0_32) == 24, "");

// 0x1410099d0 sub_1410099d0 (431 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1410099d0(struct s_1410099d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1410099d0_32 *v1;
    void *v2, *v9;
    uint32_t v3, v11;
    int32_t v4, v8;
    uint64_t v5, v6, v7, v10, v13;
    bool v12;

    v1 = (struct s_1410099d0_32 *)AkTlsGetValue(a1->f0x38_32);
    for (;;) {
        if (v1 == NULL) {
            v2 = (void *)a1 + 16;
            EnterCriticalSection(v2) /* likely */;
            v1 = (struct s_1410099d0_32 *)a1->f0x8_64;
            LeaveCriticalSection(v2) /* likely */;
            while (v1 != NULL) {
                v3 = v1->f0x14_32;
                v1->f0x14_32 = v3 == 0 ? 1 : v3;
                if (-v3 != 0) goto continue_141009ab4;
                v4 = v1->f0x10_32;
                if (v4 > -1) goto L_b21;
                if (v1->f0xc_32 == ((uint32_t)v4 & 0x7fffffff)) {
                    v1->f0x8_32 = a1->f0x40_32;
                    v1->f0xc_32 = 0;
                    v1->f0x10_32 = 0;
                    goto L_b21;
                }
            continue_141009ab4:
                v1 = (struct s_1410099d0_32 *)v1->f0x0_64;
            }
            v5 = AK__MemoryMgr__Malign(18) /* likely */;
            if (v5 != 0) {
                v6 = a1->f0x40_32;
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v1 = (struct s_1410099d0_32 *)(v6 + v5);
                *(uint128_u *)v1 = 0;
                *(uint64_u *)&v1->f0x10_32 = 0;
                v1->f0x8_32 = a1->f0x40_32;
                v1->f0x14_32 = 1;
                EnterCriticalSection(v2) /* likely */;
                v7 = a1->f0x8_64;
                if (v7 != 0) {
                    v1->f0x0_64 = v7;
                    a1->f0x8_64 = (uint64_t)v1;
                } else {
                    a1->f0x8_64 = (uint64_t)v1;
                    v1->f0x0_64 = 0;
                }
                LeaveCriticalSection(v2) /* likely */;
            } else {
                v1 = NULL;
            }
        L_b21:
            AkTlsSetValue(a1->f0x38_32, v1);
            if (v1 == NULL) {
                return NULL;
            }
        }
        v8 = (v1->f0x8_32 - a2) & -a3;
        if (v8 > -1) {
            v9 = (void *)(v8 + (a1->f0x48_64 & (uint64_t)v1));
            v1->f0x8_32 = v8;
            v1->f0xc_32 = v1->f0xc_32 + 1;
            break;
        }
        if (a2 > (uint64_t)a1->f0x3c_32 - 24) {
            return NULL;
        }
        v10 = v1->f0x10_32;
        for (;;) {
            v11 = v1->f0x10_32;
            v12 = (uint32_t)v10 == v11;
            v1->f0x10_32 = v12 ? (uint32_t)v10 | 0x80000000 : v11;
            v13 = v12 ? v10 : (uint64_t)v11;
            if ((uint32_t)v10 != v11) {
                v10 = v13;
            } else {
                break;
            }
        }
        if (((uint32_t)v13 & 0x7fffffff) != v1->f0xc_32) {
            AkTlsSetValue(a1->f0x38_32, 0);
            v1 = NULL;
        } else {
            v1->f0x8_32 = a1->f0x40_32;
            v1->f0xc_32 = 0;
            v1->f0x10_32 = 0;
        }
    }
    return v9;
}
