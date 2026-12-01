/* sub_1400ccc70 @ 0x1400ccc70
 * 305 bytes, 8 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ccdb0
 * calls:
 *   0x1400cccd2 (indirect)
 *   0x1400cccf5 (indirect)
 *   0x1400ccd0f (indirect)
 *   0x1400ccd22 (indirect)
 *   0x1400ccd63 sub_14170a484
 *   0x1400ccd85 sub_140085710
 *   0x1400ccd97 sub_14170a418
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001860 "SignatureVerificationFilterFlags"
 *   0x142001aff "eInfoTypeUtil::TypeName(void) [t = unsigned int]"
 * globals:
 *   0x14251dfc0 g_14251dfc0 write|arg 8
 *   0x14251dfc8 g_14251dfc8 write 4
 *   0x14251dfd0 g_14251dfd0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400ccc70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ccc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccc70_0) == 201, "");

struct s_1400ccc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccc70_32) == 96, "");

struct s_1400ccc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccc70_33) == 100, "");

// 0x1400ccc70 sub_1400ccc70 (305 bytes)
// likely: that there is no result (heuristic)
void sub_1400ccc70(struct s_1400ccc70_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1400ccc70_32 *gs_base; // = gs_base at entry
    uint32_t v1;
    void *v2, *v3, *v5, *v6;
    uint64_t v4, v7;
    bool v8;
    uint32_t local_3c;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dfd0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfd0);
        if (*(uint32_u *)&g_14251dfd0 == -1) {
            *(ptr_u *)&g_14251dfc0 = "eInfoTypeUtil::TypeName(void) [t = unsigned int]";
            *(uint32_u *)&g_14251dfc8 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfd0);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "SignatureVerificationFilterFlags", &g_14251dfc0, &local_3c) /* likely */ == 0) {
        v1 = 9;
    } else {
        v1 = local_3c;
    }
    v2 = (void *)a5;
    a1->f0xa0_32 = v1;
    v3 = (void *)a1->f0x90_64;
    v4 = VCALL(v3, 9)(v3) /* likely */;
    v5 = (void *)a1->f0x98_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1) /* likely */;
    }
    a1->f0x98_64 = v4;
    v6 = (void *)a1->f0x90_64;
    v7 = VCALL(v6, 1)(v6) /* likely */;
    a1->f0xc8_8 = 0;
    v8 = ((uint8_t)a1->f0xa0_32 & 1) == 0;
    *(uint64_u *)a3 = v8 ? 0 : v7;
    *(uint64_u *)a4 = 1;
    *(uint64_u *)v2 = v8 ? v7 : 0;
    return;
}
