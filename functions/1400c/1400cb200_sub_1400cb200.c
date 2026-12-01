/* sub_1400cb200 @ 0x1400cb200
 * 417 bytes, 15 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cb3b0, unwind sub_1400cb3e0
 * calls:
 *   0x1400cb260 (indirect)
 *   0x1400cb2b2 (indirect)
 *   0x1400cb2cc (indirect)
 *   0x1400cb31e sub_14170a484
 *   0x1400cb340 sub_140085710
 *   0x1400cb352 sub_14170a418
 *   0x1400cb363 sub_14170a484
 *   0x1400cb385 sub_140085710
 *   0x1400cb397 sub_14170a418
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420017a3 "TruncatedDigestSize"
 *   0x1420017b7 "HashVerificationFilterFlags"
 *   0x142001aff "eInfoTypeUtil::TypeName(void) [t = unsigned int]"
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251dfc0 g_14251dfc0 write|arg 8
 *   0x14251dfc8 g_14251dfc8 write 4
 *   0x14251dfd0 g_14251dfd0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i32@rax sub_1400cb200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cb200_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
            uint32_t f0x9c_32;
            uint8_t f0xa0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb200_0) == 161, "");

struct s_1400cb200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb200_32) == 96, "");

struct s_1400cb200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb200_33) == 100, "");

struct s_1400cb200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb200_34) == 100, "");

// 0x1400cb200 sub_1400cb200 (417 bytes)
// likely: the result (heuristic)
int32_t sub_1400cb200(struct s_1400cb200_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1400cb200_32 *gs_base; // = gs_base at entry
    void *v1, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8;
    int32_t v4;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251dfd0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dfd0);
        if (*(uint32_u *)&g_14251dfd0 == -1) {
            *(ptr_u *)&g_14251dfc0 = "eInfoTypeUtil::TypeName(void) [t = unsigned int]";
            *(uint32_u *)&g_14251dfc8 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dfd0);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "HashVerificationFilterFlags", &g_14251dfc0, &local_34) /* likely */ == 0) {
        v2 = 9;
    } else {
        v2 = local_34;
    }
    a1->f0x98_32 = v2;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    v3 = VCALL(a2, 1)(a2, "TruncatedDigestSize", &g_1424fb268, &local_38) /* likely */;
    v4 = local_38;
    if (v4 < 0 || (uint8_t)v3 == 0) {
        v5 = (void *)a1->f0x90_64;
        v6 = VCALL(v5, 8)(v5) /* likely */;
    } else {
        v6 = (uint32_t)v4;
    }
    v7 = (void *)a5;
    a1->f0x9c_32 = v6;
    a1->f0xa0_8 = 0;
    if ((a1->f0x98_8 & 1) != 0) {
        *(uint64_u *)a3 = (uint32_t)v6;
        *(uint64_u *)a4 = 1;
        v8 = 0;
    } else {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)a4 = 1;
        v8 = (uint32_t)v6;
    }
    *(uint64_u *)v7 = v8;
    return v8;
}
