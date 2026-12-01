/* sub_140ff61c0 @ 0x140ff61c0
 * 517 bytes, 29 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff61ca sub_140fdb620
 *   0x140ff6213 sub_14102d6b0
 *   0x140ff6222 (indirect)
 *   0x140ff622d (indirect)
 *   0x140ff6235 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff6271 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff62ee void AK::MemoryMgr::Free(int, void*)
 *   0x140ff632c void AK::MemoryMgr::Free(int, void*)
 *   0x140ff634a void AK::MemoryMgr::Free(int, void*)
 *   0x140ff6382 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff63a8 void AK::MemoryMgr::Free(int, void*)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518908 g_142518908 read|write 4
 *   0x142518910 g_142518910 write 8
 *   0x142518918 g_142518918 read|write 8
 *   0x142518920 g_142518920 read|write 8
 *   0x142518928 g_142518928 write 4
 *   0x14251892c g_14251892c write 4
 *   0x142518930 g_142518930 read|write 8,16
 *   0x142518938 g_142518938 read|write 8
 *   0x142518940 g_142518940 read|write 8
 *   0x142518948 g_142518948 read|write 8
 *   0x142518950 g_142518950 read|write 4
 *   0x142518954 g_142518954 read|write 4
 *   0x142518980 g_142518980 read|write 8
 *   0x142518988 g_142518988 write 4
 *   0x14251898c g_14251898c write 4
 *   0x142518990 g_142518990 read|write 8
 *   (2 more)
 * interface:
 *   signature: void sub_140ff61c0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff61c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[520];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff61c0_32) == 560, "");

// 0x140ff61c0 sub_140ff61c0 (517 bytes)
// likely: that there is no result (heuristic)
void sub_140ff61c0(void)
{
    struct s_140ff61c0_32 *v1, *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v11;
    void *v7, *v10;

    sub_140fdb620();
    v1 = *(ptr_u *)&g_142518918;
    v2 = v1;
    while (v2 != NULL) {
        v3 = v1->f0x228_64;
        if (v3 != 0) {
            *(uint64_u *)&g_142518918 = v3;
        } else {
            *(uint64_u *)&g_142518918 = 0;
            *(uint64_u *)&g_142518910 = 0;
        }
        v2->f0x228_64 = 0;
        *(uint32_u *)&g_142518908 = *(uint32_u *)&g_142518908 - 1;
        sub_14102d6b0(v2);
        VCALL(&v2->f0x18_64, 11)((void *)v2 + 24, 0) /* likely */;
        VCALL(v2, 1)(v2, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = *(ptr_u *)&g_142518918;
        v2 = v1;
    }
    v4 = *(uint64_u *)&g_142518920;
    *(uint64_u *)&g_142518918 = 0;
    *(uint64_u *)&g_142518910 = 0;
    *(uint32_u *)&g_142518908 = 0;
    if (v4 != 0) {
        *(uint32_u *)&g_142518928 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518920 = 0;
        *(uint32_u *)&g_14251892c = 0;
    }
    v5 = *(uint64_u *)&g_142518940;
    for (;;) {
        v6 = *(uint64_u *)&g_142518930;
        if (v6 == 0) break;
        v7 = *(ptr_u *)&g_142518938;
        *(uint64_u *)&g_142518930 = *(uint64_u *)v6;
        if (v6 == (uint64_t)v7) {
            *(uint64_u *)&g_142518938 = 0;
        }
        v8 = *(uint64_u *)&g_142518948;
        if (v6 >= v8) {
            if (v6 < ((uint64_t)*(uint32_u *)&g_142518950 << 5) + v8) {
                *(uint64_u *)v6 = v5;
                *(uint32_u *)&g_142518954 = *(uint32_u *)&g_142518954 - 1;
                *(uint64_u *)&g_142518940 = v6;
                v5 = v6;
                continue;
            }
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v5 = *(uint64_u *)&g_142518940;
        *(uint32_u *)&g_142518954 = *(uint32_u *)&g_142518954 - 1;
    }
    v9 = *(uint64_u *)&g_142518948;
    while (v5 != 0) {
        v10 = *(ptr_u *)v5;
        if (v5 >= v9) {
            if (v5 < ((uint64_t)*(uint32_u *)&g_142518950 << 5) + v9) goto continue_b21;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v9 = *(uint64_u *)&g_142518948;
    continue_b21:
        v5 = (uint64_t)v10;
    }
    if (v9 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518948 = 0;
    }
    v11 = *(uint64_u *)&g_142518990;
    *(uint32_u *)&g_142518950 = 0;
    *(uint64_u *)&g_142518940 = 0;
    *(uint128_u *)&g_142518930 = 0;
    if (v11 != 0) {
        *(uint32_u *)&g_142518998 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518990 = 0;
        *(uint32_u *)&g_14251899c = 0;
    }
    if (*(uint64_u *)&g_142518980 != 0) {
        *(uint32_u *)&g_142518988 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142518980 = 0;
        *(uint32_u *)&g_14251898c = 0;
    }
    return;
}
