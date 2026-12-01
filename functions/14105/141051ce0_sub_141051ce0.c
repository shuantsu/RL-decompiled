/* sub_141051ce0 @ 0x141051ce0
 * 288 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051cf6 (indirect)
 *   0x141051d04 (indirect)
 *   0x141051d1a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141051d3e sub_141007f00
 *   0x141051d85 sub_140fbc2d0
 *   0x141051dcf (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141051ce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141051ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[236];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051ce0_0) == 248, "");

// 0x141051ce0 sub_141051ce0 (288 bytes)
// likely: the result (heuristic)
int32_t sub_141051ce0(struct s_141051ce0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v9, v11, v12;
    void *v2, *v4, *v10;
    bool v5;
    uint8_t v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 1) {
        VCALL(a1, 15)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    shadow_1 = shadow_1 + 4;
    v1 = (uint32_t)sub_141007f00(a1, &shadow_1, &shadow_2, 0);
    if (v1 != 1) {
        return v1;
    }
    v2 = (void *)shadow_1;
    v3 = *(uint32_u *)v2;
    v4 = v2 + 4;
    shadow_1 = (uint64_t)v4;
    v5 = v3 == 0;
    if (v5) {
        v6 = v1;
        return v6;
    }
    v7 = a1->f0xf4_32;
    if (v3 <= v7) {
        v6 = v1;
    } else {
        v8 = (uint8_t)sub_140fbc2d0((void *)a1 + 224, v3 - v7);
        v6 = v8 != 0 ? v1 : 52;
        if (v8 == 0) {
            return v6;
        }
        v4 = (void *)shadow_1;
    }
    if (v5) {
        return v6;
    }
    v9 = 0;
    for (;;) {
        *(uint32_u *)shadow_0 = *(uint32_u *)v4;
        v10 = (void *)a1->f0x0_64;
        shadow_1 = (uint64_t)v4 + 4;
        *(uint8_t *)&shadow_0[4] = 0;
        v11 = (uint32_t)VTCALL(v10, 8)(a1, *(uint64_u *)shadow_0) /* likely */;
        if (v11 != 1 && v11 != 15) {
            v6 = v11;
            break;
        }
        v12 = v9 + 1;
        if (v12 >= v3) {
            v6 = v11;
            break;
        }
        v4 = (void *)shadow_1;
        v9 = v12;
    }
    return v6;
}
