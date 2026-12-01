/* sub_14102d3f0 @ 0x14102d3f0
 * 193 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d405 (indirect)
 *   0x14102d413 (indirect)
 *   0x14102d429 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14102d451 sub_140fea1a0
 *   0x14102d47d sub_141022fb0
 *   0x14102d488 sub_141022d80
 *   0x14102d4a6 sub_141007f00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14102d3f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d3f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d3f0_0) == 8, "");

// 0x14102d3f0 sub_14102d3f0 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_14102d3f0(struct s_14102d3f0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint128_t local_48;
    uint8_t local_38[4];
    uint32_t local_34;
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 3) {
        VCALL(a1, 15)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    shadow_1 = shadow_1 + 4;
    v1 = sub_140fea1a0(&shadow_1, &shadow_2, local_38);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (void *)a1 + 224;
    if (local_20 != 0) {
        sub_141022d80(v2, *(uint32_u *)local_30);
    } else {
        v3 = local_34;
        local_48 = *(uint128_u *)local_30;
        sub_141022fb0(v2, v3, &local_48);
    }
    v1 = sub_141007f00(a1, &shadow_1, &shadow_2, a5);
    return v1;
}
