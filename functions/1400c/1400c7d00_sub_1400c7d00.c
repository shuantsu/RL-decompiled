/* sub_1400c7d00 @ 0x1400c7d00
 * 363 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c7e70, unwind sub_1400c7ea0
 * calls:
 *   0x1400c7d5b (indirect)
 *   0x1400c7dab (indirect)
 *   0x1400c7dd4 (indirect)
 *   0x1400c7de8 sub_14170a484
 *   0x1400c7e0a sub_140085710
 *   0x1400c7e1c sub_14170a418
 *   0x1400c7e2d sub_14170a484
 *   0x1400c7e4f sub_140085710
 *   0x1400c7e61 sub_14170a418
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420005c3 "RedirectionTargetPointer"
 *   0x1420005dc "RedirectionBehavior"
 *   0x1420018f5 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::BufferedTransfo..."
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251df48 g_14251df48 write|arg 8
 *   0x14251df50 g_14251df50 write 4
 *   0x14251df58 g_14251df58 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400c7d00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c7d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7d00_0) == 36, "");

struct s_1400c7d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7d00_32) == 96, "");

struct s_1400c7d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7d00_33) == 100, "");

struct s_1400c7d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7d00_34) == 100, "");

// 0x1400c7d00 sub_1400c7d00 (363 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1400c7d00(struct s_1400c7d00_0 *a1, void *a2, uint32_t a3)
{
    struct s_1400c7d00_32 *gs_base; // = gs_base at entry
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_38;
    uint32_t local_2c;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251df58 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df58);
        if (*(uint32_u *)&g_14251df58 == -1) {
            *(ptr_u *)&g_14251df48 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::BufferedTransformation *]";
            *(uint32_u *)&g_14251df50 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df58);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "RedirectionTargetPointer", &g_14251df48, &local_38) /* likely */ == 0) {
        v2 = 0;
    } else {
        v2 = local_38;
    }
    a1->f0x18_64 = v2;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "RedirectionBehavior", &g_1424fb268, &local_2c) /* likely */ == 0) {
        v3 = 3;
    } else {
        v3 = local_2c;
    }
    a1->f0x20_32 = v3;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = (void *)a1->f0x18_64;
        if (v4 != NULL) {
            VCALL(v4, 11)(v4, a2, a3) /* likely */;
        }
    }
    return;
}
