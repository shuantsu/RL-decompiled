/* sub_1400caab0 @ 0x1400caab0
 * 338 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cac10, unwind sub_1400cac40
 * calls:
 *   0x1400cab07 (indirect)
 *   0x1400cab53 (indirect)
 *   0x1400cab6a (indirect)
 *   0x1400cab7f sub_14170a484
 *   0x1400caba1 sub_140085710
 *   0x1400cabb3 sub_14170a418
 *   0x1400cabc4 sub_14170a484
 *   0x1400cabe6 sub_140085710
 *   0x1400cabf8 sub_14170a418
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x142001798 "PutMessage"
 *   0x1420017a3 "TruncatedDigestSize"
 *   0x142001a9e "eInfoTypeUtil::TypeName(void) [t = bool]"
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251dfa8 g_14251dfa8 write|arg 8
 *   0x14251dfb0 g_14251dfb0 write 4
 *   0x14251dfb8 g_14251dfb8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400caab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400caab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400caab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400caab0_0) == 104, "");

struct s_1400caab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400caab0_32) == 96, "");

struct s_1400caab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400caab0_33) == 100, "");

struct s_1400caab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400caab0_34) == 100, "");

// 0x1400caab0 sub_1400caab0 (338 bytes)
// likely: that there is no result (heuristic)
void sub_1400caab0(struct s_1400caab0_0 *a1, void *a2)
{
    struct s_1400caab0_32 *gs_base; // = gs_base at entry
    void *v1, *v5;
    uint64_t v2, v3, v6;
    int32_t v4;
    uint32_t local_28;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251dfb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfb8);
        if (*(uint32_u *)&g_14251dfb8 == -1) {
            *(ptr_u *)&g_14251dfa8 = "eInfoTypeUtil::TypeName(void) [t = bool]";
            *(uint32_u *)&g_14251dfb0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfb8);
        }
    }
    v2 = VCALL(a2, 1)(a2, "PutMessage", &g_14251dfa8, &local_21) /* likely */;
    a1->f0x60_8 = (local_21 != 0) & (uint8_t)v2;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    v3 = VCALL(a2, 1)(a2, "TruncatedDigestSize", &g_1424fb268, &local_28) /* likely */;
    v4 = local_28;
    if (v4 < 0 || (uint8_t)v3 == 0) {
        v5 = (void *)a1->f0x58_64;
        v6 = VCALL(v5, 8)(v5) /* likely */;
    } else {
        v6 = (uint32_t)v4;
    }
    a1->f0x64_32 = v6;
    return;
}
