/* sub_1400cc620 @ 0x1400cc620
 * 211 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cc700
 * calls:
 *   0x1400cc673 (indirect)
 *   0x1400cc68d (indirect)
 *   0x1400cc6a4 (indirect)
 *   0x1400cc6b9 sub_14170a484
 *   0x1400cc6d7 sub_140085710
 *   0x1400cc6e9 sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001798 "PutMessage"
 *   0x142001a9e "eInfoTypeUtil::TypeName(void) [t = bool]"
 * globals:
 *   0x14251dfa8 g_14251dfa8 write|arg 8
 *   0x14251dfb0 g_14251dfb0 write 4
 *   0x14251dfb8 g_14251dfb8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400cc620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cc620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc620_0) == 73, "");

struct s_1400cc620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc620_32) == 96, "");

struct s_1400cc620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cc620_33) == 100, "");

// 0x1400cc620 sub_1400cc620 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1400cc620(struct s_1400cc620_0 *a1, void *a2)
{
    struct s_1400cc620_32 *gs_base; // = gs_base at entry
    uint64_t v1, v3;
    void *v2, *v4;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251dfb8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfb8);
        if (*(uint32_u *)&g_14251dfb8 == -1) {
            *(ptr_u *)&g_14251dfa8 = "eInfoTypeUtil::TypeName(void) [t = bool]";
            *(uint32_u *)&g_14251dfb0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfb8);
        }
    }
    v1 = VCALL(a2, 1)(a2, "PutMessage", &g_14251dfa8, &local_21) /* likely */;
    a1->f0x48_8 = (local_21 != 0) & (uint8_t)v1;
    v2 = (void *)a1->f0x38_64;
    v3 = VCALL(v2, 9)(v2, a1->f0x30_64) /* likely */;
    v4 = (void *)a1->f0x40_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    a1->f0x40_64 = v3;
    return;
}
