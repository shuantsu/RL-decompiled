/* class_141e68c80::vf78 @ 0x140e4aed0
 * name: class_141e68c80::vf78 (vtable); C name class_141e68c80__vf78
 * 361 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f70c0
 * calls:
 *   0x140e4af9c sub_1402e3790
 *   0x140e4afc2 sub_140e46360
 *   0x140e4afda sub_140324820
 *   0x140e4aff5 sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e552d8 u"SHELL_onMovieReloaded"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e68c80 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141e68c80 vtable_141e68c80 [code]
 *   slot 78 of 0x141ebdab0 vtable_141ebdab0 [code]
 * interface:
 *   signature: void class_141e68c80__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140e4aed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aed0_1) == 12, "");

struct s_140e4aed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aed0_32) == 204, "");

struct s_140e4aed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_140e46520_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4aed0_33) == 744, "");

struct s_140e46520_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4aed0 class_141e68c80__vf78 (361 bytes)
// likely: that there is no result (heuristic)
void class_141e68c80__vf78(struct class_141e68c80 *this, struct s_140e4aed0_1 *a2)
{
    int32_t v1, v5, v12;
    uint32_t v2, v9;
    struct s_140e4aed0_32 *v3;
    uint64_t v4, v10, v11;
    struct s_140e4aed0_33 *v6;
    struct s_140e46520_0 *v7;
    void *v8;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    shadow_2 = 0;
    v1 = 0;
    v2 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)this->f0x138_32) break;
        v3 = *(ptr_u *)(this->f0x130_64 + ((int64_t)v1 << 3));
        if ((int32_t)v3->f0xc8_32 < 1) goto continue_b15;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v3->f0xc0_64);
            if (v6 == NULL) goto continue_b14;
            v7 = (struct s_140e46520_0 *)v6->f0x2e0_64;
            if (v7 == NULL) goto continue_b14;
            if (a2->f0x8_32 == 0) {
                v8 = (void *)&g_141a682c0;
            } else {
                v8 = (void *)a2->f0x0_64;
            }
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)local_78 = 0;
            local_68 = 0;
            v9 = v2 | 1;
            shadow_2 = v9;
            sub_1402e3790(local_78, v8);
            *(uint8_t *)local_88 = 4;
            sub_140e46360(v7, local_60, v6, u"SHELL_onMovieReloaded", local_88);
            local_48 = 0;
            v10 = local_50;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_50 = 0;
            }
            v2 = v9 & 0xfffffffe;
            v11 = *(uint64_u *)local_78;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        continue_b14:
            v12 = v5 + 1;
            v4 = v4 + 8;
            v5 = v12;
        } while (v5 < (int32_t)v3->f0xc8_32);
    continue_b15:
        v1 = v1 + 1;
        this = (struct class_141e68c80 *)shadow_0;
    }
    return;
}
