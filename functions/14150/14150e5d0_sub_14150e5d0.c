/* sub_14150e5d0 @ 0x14150e5d0
 * 132 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150e5f4 (indirect)
 *   0x14150e601 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14150e60a sub_1413ccf90
 *   0x14150e614 sub_1413e3260
 *   0x14150e632 sub_1413e4540
 * tail calls:
 *   sub_1413ccf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14150e5d0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150e5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14150e5d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e5d0_0) == 40, "");

struct s_14150e5d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e5d0_32) == 8, "");

struct s_1413e3260_0; /* likely: accessed elsewhere (types.h) */

// 0x14150e5d0 sub_14150e5d0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_14150e5d0(struct s_14150e5d0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_14150e5d0_32 *v1;
    struct s_1413e3260_0 *v2;

    v1 = (struct s_14150e5d0_32 *)a1->f0x20_64;
    v2 = (struct s_1413e3260_0 *)VCALL(v1, 84)(v1) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1413ccf90(a1->f0x20_64);
    sub_1413e3260(v2, 0);
    sub_1413e4540(v2, insert128(a2, as_u32(as_f32((uint32_t)a2) * 20.0f), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) * 20.0f), 0, 32));
    sub_1413ccf90(a1->f0x20_64); return;
}
