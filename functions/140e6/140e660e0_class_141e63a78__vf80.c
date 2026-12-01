/* class_141e63a78::vf80 @ 0x140e660e0
 * name: class_141e63a78::vf80 (vtable); C name class_141e63a78__vf80
 * 732 bytes, 20 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6610f sub_14094d1d0
 *   0x140e66127 sub_14094d1d0
 *   0x140e6614f sub_1406cffc0
 *   0x140e66174 (indirect)
 *   0x140e66194 QueryPerformanceCounter (import)
 *   0x140e661f7 sub_140324c10
 *   0x140e66237 sub_1402d7bd0
 *   0x140e6625d sub_140324c10
 *   0x140e662a4 QueryPerformanceCounter (import)
 *   0x140e66307 sub_140324c10
 *   0x140e66356 sub_1402d7bd0
 *   0x140e6637c sub_140324c10
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512640 g_142512640 read|write 8
 *   0x142512648 g_142512648 read|write 8
 *   0x142512c38 g_142512c38 read 8
 * class: class_141e63a78 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141e63a78 vtable_141e63a78 [code]
 *   slot 80 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141e63a78__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32 */

struct s_140e660e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_32) == 108, "");

struct s_140e660e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_33) == 1560, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e660e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_140e660e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_34) == 1560, "");

struct s_140e660e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[628];
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_35) == 632, "");

struct s_140e660e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
    uint32_t f0x784_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_36) == 1928, "");

struct s_140e660e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_37) == 20, "");

struct s_140e660e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint32_t f0x780_32;
    uint32_t f0x784_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_38) == 1928, "");

struct s_140e660e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e660e0_39) == 26, "");

// 0x140e660e0 class_141e63a78__vf80 (732 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf80(struct class_141e63a78 *this)
{
    struct s_140e660e0_32 *v1;
    struct s_140e660e0_36 *v2;
    struct s_140e660e0_37 *v3;
    int32_t v4, v5, v6, v7, v12, v13, v14, v15;
    uint64_t v8, v9, v16, v17;
    struct s_140e660e0_38 *v10;
    struct s_140e660e0_39 *v11;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x90_8 & 2) != 0) {
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1->f0x68_32 == 0) {
            if (*(uint64_u *)(sub_14094d1d0(v1, 0) + 1552) != 0) {
                if ((*(uint32_u *)(*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1552) + 628) & 0x100000) != 0) goto L_b5;
            }
            this->f0x90_32 = this->f0x90_32 & 0xfffffffd;
            sub_1406cffc0(*(uint64_u *)&g_1424fb810, 0);
            this->vt->vf69(this, *(uint64_u *)&g_142512c38, (void *)this + 184, 0, 0) /* likely */;
        }
    }
L_b5:
    if (*(double_u *)&g_142512640 > 0.0) {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        if ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 > *(double_u *)&g_142512640) {
            *(uint64_u *)&g_142512640 = 0;
            v2 = *(ptr_u *)&g_1424fb810;
            local_28 = 0;
            local_20 = 10;
            local_1c = 10;
            v3 = (struct s_140e660e0_37 *)sub_140324c10(0, 20, 8) /* likely */;
            local_28 = (uint64_t)v3;
            *(uint64_u *)v3 = 0x6f006c00650052;
            *(uint64_u *)((void *)v3 + 8) = 0x46004700640061;
            v3->f0x10_32 = 120;
            v4 = v2->f0x780_32;
            v5 = v4 + 1;
            v2->f0x780_32 = v5;
            v6 = v2->f0x784_32;
            if (v5 > v6) {
                v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 16);
                v2->f0x784_32 = v7;
                v8 = v2->f0x778_64;
                if (v8 != 0 || v7 >= 1) {
                    v2->f0x778_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
                }
            }
            v9 = ((int64_t)v4 << 4) + v2->f0x778_64;
            shadow_0 = v9;
            *(ptr_u *)v9 = v3;
            *(uint32_u *)(v9 + 8) = 10;
            *(uint32_u *)(v9 + 12) = 10;
        }
    }
    if (!(*(double_u *)&g_142512648 > 0.0)) {
        return;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    if (!((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 > *(double_u *)&g_142512648)) {
        return;
    }
    *(uint64_u *)&g_142512648 = 0;
    v10 = *(ptr_u *)&g_1424fb810;
    local_28 = 0;
    local_20 = 13;
    local_1c = 13;
    v11 = (struct s_140e660e0_39 *)sub_140324c10(0, 26, 8) /* likely */;
    local_28 = (uint64_t)v11;
    *(uint64_u *)v11 = 0x6f006c00650052;
    *(uint64_u *)((void *)v11 + 8) = 0x63005300640061;
    v11->f0x10_64 = 0x74007000690072;
    v11->f0x18_16 = 0;
    v12 = v10->f0x780_32;
    v13 = v12 + 1;
    v10->f0x780_32 = v13;
    v14 = v10->f0x784_32;
    if (v13 > v14) {
        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 16);
        v10->f0x784_32 = v15;
        v16 = v10->f0x778_64;
        if (v16 != 0 || v15 >= 1) {
            v10->f0x778_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
        }
    }
    v17 = ((int64_t)v12 << 4) + v10->f0x778_64;
    *(ptr_u *)v17 = v11;
    *(uint32_u *)(v17 + 8) = 13;
    *(uint32_u *)(v17 + 12) = 13;
    return;
}
