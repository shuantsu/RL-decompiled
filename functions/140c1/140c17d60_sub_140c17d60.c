/* sub_140c17d60 @ 0x140c17d60
 * 392 bytes, 16 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17d9e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c17dd0 (indirect)
 *   0x140c17e24 TryEnterCriticalSection (import)
 *   0x140c17e32 EnterCriticalSection (import)
 *   0x140c17e41 sub_140312940
 *   0x140c17e7e sub_140be3120
 *   0x140c17e93 sub_140324820
 *   0x140c17ea8 sub_140324820
 *   0x140c17eb2 LeaveCriticalSection (import)
 *   0x140c17eb8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c17ec9 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c17d60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c17d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140c17d60_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17d60_0) == 20, "");

struct s_140c17d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[264];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17d60_32) == 288, "");

struct s_140c17d60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17d60_33) == 16, "");

// 0x140c17d60 sub_140c17d60 (392 bytes)
// likely: that there is no result (heuristic)
void sub_140c17d60(struct s_140c17d60_0 *a1)
{
    struct s_140c17d60_32 *v1;
    void *v2, *v3, *v5, *v8, *v9;
    uint32_t v4, v6;
    int32_t v7;
    struct s_140c17d60_33 *v10;
    uint64_t v11, v12;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint128_t local_38;

    local_68 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140c17d60_32 *)a1->f0x8_64;
    v1->f0xc_32 = 0;
    v2 = (void *)v1 + 8;
    v3 = (void *)v1 + 24;
    v4 = 0;
    do {
        v5 = *(ptr_u *)&g_14250ade0;
        v6 = (uint32_t)VCALL(v5, 11)(v5, v3, v2) /* likely */;
        v1->f0x118_32 = v6;
        if (v6 == 0x2af9 || v6 == 0x2afc || v6 == 0x274c) break;
        v7 = v4 + 1;
        if (v6 == 0 || v7 > 2) break;
        v4 = v7;
    } while (v1->f0x11c_32 == 0);
    if (v1->f0x118_32 == 0) {
        v8 = *(ptr_u *)&g_14250ade0;
        local_50 = (uint64_t)v8 + 8;
        v9 = v8 + 16;
        if ((uint32_t)TryEnterCriticalSection(v9) /* likely */ == 0) {
            EnterCriticalSection(v9) /* likely */;
        }
        v10 = (struct s_140c17d60_33 *)sub_140312940(&local_60, v3);
        local_48 = v10->f0x0_64;
        v10->f0x0_64 = 0;
        *(uint32_u *)local_40 = v10->f0x8_32;
        *(uint32_u *)&local_40[4] = v10->f0xc_32;
        v10->f0x8_64 = 0;
        local_38 = *(uint128_u *)v2;
        sub_140be3120(v8 + 56, &local_68, &local_48, 0);
        *(uint64_u *)local_40 = 0;
        v11 = local_48;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        local_58 = 0;
        v12 = local_60;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        LeaveCriticalSection(v9) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
