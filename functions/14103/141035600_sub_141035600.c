/* sub_141035600 @ 0x141035600
 * 214 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035630 sub_140fbbce0
 *   0x141035643 sub_140fbbce0
 *   0x141035668 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410356af (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141035600(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141035600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141035600_32 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035600_0) == 29, "");

struct s_141035600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035600_32) == 36, "");

// 0x141035600 sub_141035600 (214 bytes)
// likely: that there is no result (heuristic)
void sub_141035600(struct s_141035600_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint128_t v1, v3;
    struct s_141035600_32 *v2, *v5;
    float v4;
    uint32_t local_48;
    uint16_t local_44;
    uint32_t local_40;

    v1 = sub_140fbbce0(a1->f0x8_64, a2);
    v2 = (struct s_141035600_32 *)a1->f0x8_64;
    a1->f0x18_32 = as_u32(a3);
    v3 = sub_140fbbce0(v2, a2);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)v1);
    if (a4 != 0) {
        if (a1->f0x1c_8 != 0) {
            a1->f0x18_32 = 0;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x10_64 = 0;
        a1->f0x1c_8 = 0;
    }
    if (f32_lessgreater(v4, 0.0f)) {
        v5 = (struct s_141035600_32 *)a1->f0x8_64;
        local_48 = v5->f0x20_32;
        local_44 = 5;
        local_40 = 0;
        VCALL(v5, 71)(v5, a2, &local_48, v3, v4) /* likely */;
    }
    return;
}
