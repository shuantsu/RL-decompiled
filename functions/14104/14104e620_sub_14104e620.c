/* sub_14104e620 @ 0x14104e620
 * 298 bytes, 26 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e66e (indirect)
 *   0x14104e676 void AK::MemoryMgr::Free(int, void*)
 *   0x14104e689 void AK::MemoryMgr::Free(int, void*)
 *   0x14104e701 void AK::MemoryMgr::Free(int, void*)
 *   0x14104e724 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104e620(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e620_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14104e620_32 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e620_0) == 40, "");

struct s_14104e620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e620_32 * */
    uint64_t f0x8_64; /* struct s_14104e620_33 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e620_32) == 33, "");

struct s_14104e620_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[16];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    uint16_t f0xdc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e620_33) == 222, "");

// 0x14104e620 sub_14104e620 (298 bytes)
// likely: that there is no result (heuristic)
void sub_14104e620(struct s_14104e620_0 *a1)
{
    struct s_14104e620_32 *v1, *v4, *v5, *v8;
    struct s_14104e620_33 *v2;
    uint32_t v3;
    void *v6;
    uint64_t v7;

    v1 = (struct s_14104e620_32 *)a1->f0x0_64;
    while (v1 != NULL) {
        v2 = (struct s_14104e620_33 *)v1->f0x8_64;
        if (v1->f0x18_32 != 0 && v1->f0x20_8 != 0) {
            v2->f0xdc_16 = v2->f0xdc_16 - 1;
        }
        v2->f0xd0_32 = v2->f0xd0_32 - 1;
        v3 = v2->f0xbc_32;
        v2->f0xbc_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 2)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        if (v1->f0x10_64 != 0) {
            v1->f0x18_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x10_64 = 0;
            v1->f0x1c_32 = 0;
        }
        v1 = (struct s_14104e620_32 *)v1->f0x0_64;
    }
    for (;;) {
        v4 = (struct s_14104e620_32 *)a1->f0x0_64;
        if (v4 == NULL) break;
        a1->f0x0_64 = v4->f0x0_64;
        if ((uint64_t)v4 == a1->f0x8_64) {
            a1->f0x8_64 = 0;
        }
        v4->f0x0_64 = a1->f0x10_64;
        a1->f0x24_32 = a1->f0x24_32 - 1;
        a1->f0x10_64 = (uint64_t)v4;
    }
    v5 = (struct s_14104e620_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        v6 = (void *)a1 + 32;
    } else {
        do {
            v7 = a1->f0x18_64;
            v8 = (struct s_14104e620_32 *)v5->f0x0_64;
            if ((uint64_t)v5 >= v7) {
                if ((uint64_t)v5 < v7 + (uint64_t)a1->f0x20_32 * 40) goto continue_b19;
            }
            AK__MemoryMgr__Free(0) /* likely */;
        continue_b19:
            v5 = v8;
        } while (v5 != NULL);
        v6 = (void *)a1 + 32;
    }
    if (a1->f0x18_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
    }
    *(uint32_u *)v6 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
