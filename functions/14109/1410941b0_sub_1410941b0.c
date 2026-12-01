/* sub_1410941b0 @ 0x1410941b0
 * 221 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410941d8 sub_141094910
 *   0x1410941fe (indirect)
 *   0x14109421e sub_14108e6a0
 *   0x14109423f sub_141094a20
 *   0x14109426d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410941b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410941b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14108e6a0_0 * */
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* struct s_1410941b0_33 * */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410941b0_0) == 120, "");

struct s_1410941b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410941b0_32) == 40, "");

struct s_14108e6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410941b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410941b0_33) == 16, "");

struct s_1410941b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410941b0_34) == 12, "");

struct s_1410941b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410941b0_35) == 148, "");

// 0x1410941b0 sub_1410941b0 (221 bytes)
// likely: the result (heuristic)
int32_t sub_1410941b0(struct s_1410941b0_0 *a1, void *a2)
{
    struct s_1410941b0_32 *v1;
    struct s_14108e6a0_0 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint8_t local_138[264];
    uint64_t local_30;
    uint64_t local_28;

    sub_141094910(local_138, a1, 1);
    v1 = (struct s_1410941b0_32 *)local_30;
    while (v1 != a2) {
        VCALL(a1, 20)(a1, local_138, 1) /* likely */;
        v1 = (struct s_1410941b0_32 *)local_30;
    }
    v2 = (struct s_14108e6a0_0 *)a1->f0x10_64;
    v3 = a1->f0x70_64;
    if (v2 != NULL) {
        v3 = v3 + sub_14108e6a0(v2);
    }
    v4 = *(uint64_u *)(a1->f0x68_64 + 8) - v3;
    if (v1->f0x20_64 == 0) {
        v5 = 0;
    } else {
        v6 = sub_141094a20(local_138, 0);
        v5 = *(uint32_u *)(local_28 + 144) - *(uint32_u *)(local_30 + 8) + (uint32_t)(v4 - v6);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return v5;
}
