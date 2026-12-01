/* sub_14108fd40 @ 0x14108fd40
 * 284 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108fd5b sub_141090100
 *   0x14108fd6c sub_141094910
 *   0x14108fdc0 sub_141094e30
 *   0x14108fdd6 sub_141094a20
 *   0x14108fde9 sub_141093eb0
 *   0x14108fe19 (indirect)
 *   0x14108fe42 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108fd40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108fd40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14108fd40_32 * */
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fd40_0) == 88, "");

struct s_14108fd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108fd40_32) == 36, "");

// 0x14108fd40 sub_14108fd40 (284 bytes)
// likely: that there is no result (heuristic)
void sub_14108fd40(struct s_14108fd40_0 *a1, int64_t a2, uint64_t a3)
{
    uint32_t v1;
    int64_t v2;
    struct s_14108fd40_32 *v3;
    uint8_t local_138[264];
    uint64_t local_30;
    uint64_t local_18;
    uint8_t local_10;

    sub_141090100(a1, a2, a3);
    sub_141094910(local_138, a1->f0x10_64, 0);
    if (local_30 == 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 32) & 0x7f00;
    do {
        sub_141094e30(local_138, a2, (uint32_t)a3, v1, a1->f0x2c_32, a1->f0x54_32);
        if (local_10 != 0) break;
        v2 = sub_141093eb0(&local_30, a2 - sub_141094a20(local_138, 0));
        if ((v2 >= (int64_t)local_18 ? 0 : local_18 - v2) >= (uint32_t)a3) break;
        v3 = (struct s_14108fd40_32 *)a1->f0x10_64;
        VCALL(v3, 20)(v3, local_138, 0) /* likely */;
    } while (local_30 != 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
