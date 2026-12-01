/* sub_1400cc010 @ 0x1400cc010
 * 463 bytes, 8 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cc1e0, unwind sub_1400cc230, unwind sub_1400cc270
 * calls:
 *   0x1400cc075 (indirect)
 *   0x1400cc0a3 sub_1400ce090
 *   0x1400cc0de (indirect)
 *   0x1400cc0e7 (indirect)
 *   0x1400cc0fd (indirect)
 *   0x1400cc11c (indirect)
 *   0x1400cc14b (indirect)
 *   0x1400cc158 (indirect)
 *   0x1400cc16d (indirect)
 *   0x1400cc1a1 sub_14170a484
 *   0x1400cc1c3 sub_140085710
 *   0x1400cc1d5 sub_14170a418
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420017b7 "HashVerificationFilterFlags"
 *   0x142001827 "AuthenticatedDecryptionFilterFlags"
 *   0x142001aff "eInfoTypeUtil::TypeName(void) [t = unsigned int]"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x142001850 g_142001850 stored
 *   0x14251dfc0 g_14251dfc0 write|arg 8
 *   0x14251dfc8 g_14251dfc8 write 4
 *   0x14251dfd0 g_14251dfd0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400cc010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cc010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[128];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc010_0) == 396, "");

struct s_1400cc010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc010_32) == 96, "");

struct s_1400cc010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc010_33) == 100, "");

// 0x1400cc010 sub_1400cc010 (463 bytes)
// likely: that there is no result (heuristic)
void sub_1400cc010(struct s_1400cc010_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1400cc010_32 *gs_base; // = gs_base at entry
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dfd0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfd0);
        if (*(uint32_u *)&g_14251dfd0 == -1) {
            *(ptr_u *)&g_14251dfc0 = "eInfoTypeUtil::TypeName(void) [t = unsigned int]";
            *(uint32_u *)&g_14251dfc8 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfd0);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "AuthenticatedDecryptionFilterFlags", &g_14251dfc0, local_60) /* likely */ == 0) {
        v1 = 16;
    } else {
        v1 = *(uint32_u *)local_60;
    }
    local_44 = v1;
    sub_1400ce090(&local_78, "HashVerificationFilterFlags", &local_44, 1);
    *(ptr_u *)local_60 = (void *)&g_142001850;
    local_58 = (uint64_t)a2;
    local_50 = (uint64_t)&local_78;
    a1->f0xc0_32 = 0;
    a1->f0xb8_64 = 0;
    VCALL(&a1->f0x98_64, 8)((void *)a1 + 152, local_60) /* likely */;
    v2 = (void *)VCALL(&a1->f0x98_64, 42)((void *)a1 + 152) /* likely */;
    VCALL(v2, 11)(v2, local_60, 0xfffffffe) /* likely */;
    local_78 = (uint64_t)&g_141ffeec8;
    v3 = (void *)local_70;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    v4 = (void *)a5;
    a1->f0x188_32 = 0;
    a1->f0x180_64 = 0;
    VCALL(&a1->f0x160_64, 8)((void *)a1 + 352, a2) /* likely */;
    v5 = (void *)VCALL(&a1->f0x160_64, 42)((void *)a1 + 352) /* likely */;
    VCALL(v5, 11)(v5, a2, 0xfffffffe) /* likely */;
    *(uint64_u *)a3 = a1->f0xc8_64;
    *(uint64_u *)a4 = 1;
    *(uint64_u *)v4 = a1->f0xd8_64;
    return;
}
