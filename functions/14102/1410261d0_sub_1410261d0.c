/* sub_1410261d0 @ 0x1410261d0
 * 341 bytes, 22 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410261e6 sub_14100b800
 *   0x141026242 (indirect)
 *   0x14102625b EnterCriticalSection (import)
 *   0x14102628b LeaveCriticalSection (import)
 *   0x1410262ad void AK::MemoryMgr::Free(int, void*)
 *   0x1410262c7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410262fe LeaveCriticalSection (import)
 *   0x14102631d (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a1c0 slot 2, class_141f1d220 slot 2
 * vtable slots:
 *   slot 2 of 0x141f1a1c0 vtable_141f1a1c0 [code]
 *   slot 2 of 0x141f1d220 vtable_141f1d220 [code]
 * interface:
 *   signature: void sub_1410261d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410261d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_1410261d0_32 * */
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410261d0_0) == 148, "");

struct s_1410261d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64; /* struct s_1410261d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410261d0_32) == 168, "");

struct s_1410261d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410261d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410261d0_33) == 136, "");

// 0x1410261d0 sub_1410261d0 (341 bytes)
// likely: that there is no result (heuristic)
void sub_1410261d0(struct s_1410261d0_0 *a1)
{
    uint128_t v1, v2;
    void *v3, *v5;
    struct s_1410261d0_32 *v4;
    struct s_1410261d0_33 *v6, *v7, *v8, *v11;
    uint64_t v9;
    uint32_t v10;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    sub_14100b800((void *)a1 + 8);
    *(uint8_t *)&local_28[8] = 255;
    a1->f0x90_32 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)local_28 = 0;
    *(uint8_t *)local_18 = 255;
    *(uint64_u *)&local_18[8] = 0;
    if (a1->f0x48_32 == 0) {
        v1 = *(uint128_u *)local_28;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_38;
        v2 = *(uint128_u *)local_18;
        *(uint128_u *)((void *)a1 + 32) = v1;
        *(uint128_u *)((void *)a1 + 48) = v2;
    }
    v3 = (void *)a1->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, &g_14238fea0) /* likely */;
        a1->f0x50_64 = 0;
    }
    v4 = (struct s_1410261d0_32 *)a1->f0x58_64;
    if (v4 != NULL) {
        v5 = (void *)v4 + 112;
        EnterCriticalSection(v5) /* likely */;
        v6 = (struct s_1410261d0_33 *)v4->f0xa0_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = v6;
            v8 = NULL;
            for (;;) {
                if ((void *)v7 != a1) goto continue_14102627b;
                v9 = v7->f0x80_64;
                if (v7 != v6) {
                    v8->f0x80_64 = v9;
                } else {
                    v4->f0xa0_64 = v9;
                }
                LeaveCriticalSection(v5, v8, v9, v6) /* likely */;
                v10 = v4->f0x14_32;
                v4->f0x14_32 = v10 - 1;
                if (v10 != 1) goto L_b9;
                VCALL(v4, 3)(v4) /* likely */;
                goto L_b9;
            continue_14102627b:
                v11 = (struct s_1410261d0_33 *)v7->f0x80_64;
                if (v11 != NULL) {
                    v8 = v7;
                    v7 = v11;
                } else {
                    break;
                }
            }
        }
        LeaveCriticalSection(v5, v7, __noarg, v6) /* likely */;
    L_b9:
        a1->f0x58_64 = 0;
    }
    if (a1->f0x60_64 != 0) {
        a1->f0x68_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x60_64 = 0;
        a1->f0x6c_32 = 0;
    }
    if (a1->f0x70_64 != 0) {
        a1->f0x78_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x70_64 = 0;
        a1->f0x7c_32 = 0;
    }
    return;
}
