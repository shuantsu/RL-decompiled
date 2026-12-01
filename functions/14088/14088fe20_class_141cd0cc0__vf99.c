/* class_141cd0cc0::vf99 @ 0x14088fe20
 * name: class_141cd0cc0::vf99 (vtable); C name class_141cd0cc0__vf99
 * 279 bytes, 23 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088fe75 sub_1408537a0
 *   0x14088febc sub_1403ce9b0
 *   0x14088fec8 sub_1403d4ab0
 *   0x14088ff21 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f21b8 g_1424f21b8 read|write 8
 * class: class_141cd0cc0 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 * interface:
 *   signature: void class_141cd0cc0__vf99(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408537a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088fe20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088fe20_32 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fe20_2) == 204, "");

struct s_14088fe20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fe20_3) == 36, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088fe20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088fe20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fe20_32) == 136, "");

// 0x14088fe20 class_141cd0cc0__vf99 (279 bytes)
// likely: that there is no result (heuristic)
void class_141cd0cc0__vf99(uint64_t a1, struct s_1408537a0_0 *a2, struct s_14088fe20_2 *a3, struct s_14088fe20_3 *a4)
{
    uint64_t v1, v9;
    int32_t v2, v6;
    uint32_t v3, v5, v10, v11, v12;
    void *v4, *v7;
    struct s_14088fe20_32 *v8;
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
    v2 = *(uint32_u *)local_10;
    if (v2 < 1) {
        v3 = 1;
    } else {
        v3 = 1;
        v4 = (void *)local_18;
        v5 = 0;
        while (v3 != 0) {
            v3 = *(uint32_u *)*(uint64_u *)v4 != 0;
            v6 = v5 + 1;
            if (v6 >= v2) break;
            v4 = v4 + 8;
            v5 = v6;
        }
    }
    v7 = *(ptr_u *)&g_1424f21b8;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
        sub_1403d4ab0();
        v7 = *(ptr_u *)&g_1424f21b8;
        if (v7 == NULL) goto L_b15;
    }
    v8 = (struct s_14088fe20_32 *)a3->f0x50_64;
    if (v8 != NULL) {
        while (v8 != v7) {
            v8 = (struct s_14088fe20_32 *)v8->f0x80_64;
            if (v8 == NULL) goto L_b19;
        }
    L_b15:
        v9 = (int32_t)a3->f0x98_32 + (uint64_t)a2;
        v10 = *(uint32_u *)v9;
        v11 = a3->f0xc8_32;
        if (v3 == 0) {
            v12 = ~v11 & v10;
        } else {
            v12 = v11 | v10;
        }
        *(uint32_u *)v9 = v12;
    }
L_b19:
    if (local_18 != 0) {
        sub_140324820(local_18) /* likely */;
    }
    return;
}
