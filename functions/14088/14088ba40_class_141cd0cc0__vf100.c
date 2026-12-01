/* class_141cd0cc0::vf100 @ 0x14088ba40
 * name: class_141cd0cc0::vf100 (vtable); C name class_141cd0cc0__vf100
 * 189 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088ba8e sub_1408537a0
 *   0x14088bae7 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd0cc0 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 * interface:
 *   signature: void class_141cd0cc0__vf100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408537a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088ba40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088ba40_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ba40_2) == 204, "");

struct s_14088ba40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ba40_3) == 36, "");

struct s_14088ba40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088ba40_32) == 492, "");

// 0x14088ba40 class_141cd0cc0__vf100 (189 bytes)
// likely: that there is no result (heuristic)
void class_141cd0cc0__vf100(uint64_t a1, struct s_1408537a0_0 *a2, struct s_14088ba40_2 *a3, struct s_14088ba40_3 *a4)
{
    uint64_t v1, v6;
    void *v2, *v5;
    bool v3;
    int32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a4->f0x18_64;
    }
    sub_1408537a0(a2, &local_18, v1);
    v2 = (void *)local_18;
    if ((*(uint32_u *)(a3->f0x50_64 + 488) & 0x20000) != 0) {
        v3 = (a3->f0xc8_32 & *(uint32_u *)((void *)a2 + (int32_t)a3->f0x98_32)) != 0;
        v4 = *(uint32_u *)local_10;
        if (v4 >= 1) {
            v5 = v2;
            v6 = (uint32_t)v4;
            do {
                *(uint32_u *)*(uint64_u *)v5 = v3;
                v5 = v5 + 8;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
