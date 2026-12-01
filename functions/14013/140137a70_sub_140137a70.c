/* sub_140137a70 @ 0x140137a70
 * 254 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140137b70, unwind sub_140137ba0
 * calls:
 *   0x140137a94 sub_140137bd0
 *   0x140137af0 sub_14170a484
 *   0x140137b0e sub_140085710
 *   0x140137b20 sub_14170a418
 *   0x140137b34 sub_14170a484
 *   0x140137b52 sub_140085710
 *   0x140137b64 sub_14170a418
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142002756 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 * globals:
 *   0x14251edd8 g_14251edd8 write 8
 *   0x14251ede0 g_14251ede0 write 4
 *   0x14251ede8 g_14251ede8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140137a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140137a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137a70_0) == 17, "");

struct s_140137a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137a70_32) == 96, "");

struct s_140137a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137a70_33) == 100, "");

struct s_140137a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137a70_34) == 100, "");

// 0x140137a70 sub_140137a70 (254 bytes)
// likely: the result (heuristic)
struct s_140137a70_0 *sub_140137a70(struct s_140137a70_0 *a1, uint64_t a2, void *a3)
{
    struct s_140137a70_32 *gs_base; // = gs_base at entry
    int32_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_8 = 0;
    if ((uint8_t)sub_140137bd0(a3, a2) /* likely */ == 0) {
        v1 = *(uint32_u *)&g_14251ede8;
        v2 = (void *)gs_base + 88;
        if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            v3 = *(uint32_u *)&g_14251ede8;
            if (v3 != -1) {
                v4 = v3;
            } else {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
                v4 = *(uint32_u *)&g_14251ede8;
            }
        } else {
            v4 = v1;
        }
        if (v4 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
    } else {
        a1->f0x10_8 = 1;
    }
    return a1;
}
