/* sub_1419bd230 @ 0x1419bd230
 * 961 bytes, 34 blocks, 217 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclet: catch block of sub_1403c39d0; the exception handler calls it with that function's frame in rdx
 * funclets: unwind sub_1419bcfa0, unwind sub_1419bcfd0, unwind sub_1419bd190, unwind sub_1419bd1d0, unwind sub_1419bd200
 * calls:
 *   0x1419bd253 sub_1403a8df0
 *   0x1419bd2a8 sub_1403ad810
 *   0x1419bd30e sub_140324c10
 *   0x1419bd32f memcpy (import)
 *   0x1419bd33d sub_1402ee560
 *   0x1419bd3a4 sub_1403ad810
 *   0x1419bd3fc sub_140324c10
 *   0x1419bd421 memcpy (import)
 *   0x1419bd451 sub_140324c10
 *   0x1419bd472 memcpy (import)
 *   0x1419bd49a sub_1403c4d90
 *   0x1419bd4cc sub_140395de0
 *   0x1419bd4ee sub_1403a5760
 *   0x1419bd51d sub_1403b4b60
 *   0x1419bd53a sub_140324820
 *   0x1419bd55b sub_140324820
 *   0x1419bd588 sub_140324820
 *   0x1419bd5a6 sub_140324820
 *   0x1419bd5d0 sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1419bd230: likely: the text leaves out a computation its likely facts hide: select at 0x1419bd3ca from icmp at 0x1419bd3ca (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1419bd4ee
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b6b660 u"None"
 *   0x141b6b670 u"None"
 *   0x141b6b680 u"Core"
 *   0x141b6b690 u"FailedLoadObject"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1419bd230(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419bd230_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_1419bd230_32 * */
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* struct s_1419bd230_32 * */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[8];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[12];
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[64];
            uint64_t f0x120_64; /* struct s_1419bd230_32 * */
            uint64_t f0x128_64; /* struct s_1403ad810_0 * */
            uint32_t f0x130_32;
            uint8_t _pad_0x134[12];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[24];
            uint64_t f0x68_64;
            uint8_t _pad1_0x70[8];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[24];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd230_1) == 324, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1419bd230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd230_32) == 60, "");

struct s_1419bd230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bd230_33) == 8, "");

// 0x1419bd230 sub_1419bd230 (961 bytes)
// likely: the result (heuristic)
int32_t sub_1419bd230(uint64_t a1, struct s_1419bd230_1 *a2)
{
    uint64_t v1, v5, v11, v15, v19, v21, v24, v25, v26, v27, v29, v30, v31;
    struct s_1403ad810_0 *v2;
    bool v3, v9;
    uint32_t v4, v6, v7, v10, v13, v14, v16, v17, v18, v28;
    struct s_1419bd230_32 *v8;
    int32_t v12, v20, v22;
    struct s_1419bd230_33 *v23;
    uint64_t local_68;

    if (a2->f0xc8_32 != 0) {
        sub_1403a8df0();
    }
    v1 = a2->f0x58_32 != 0 ? a2->f0x50_64 : (uint64_t)&g_141a682c0;
    v2 = (struct s_1403ad810_0 *)a2->f0x128_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = a2->f0x130_32;
        v5 = (uint64_t)u"None";
    } else {
        a2->f0x90_64 = 0;
        a2->f0x98_64 = 0;
        v6 = a2->f0x130_32 | 0x80000000;
        a2->f0x130_32 = v6;
        sub_1403ad810(v2, 0, (void *)a2 + 144);
        v7 = (v6 & 0x7fffffff) | 0x40000040;
        a2->f0x130_32 = v7;
        v4 = v7;
        v5 = a2->f0x98_32 != 0 ? a2->f0x90_64 : (uint64_t)&g_141a682c0;
    }
    v8 = (struct s_1419bd230_32 *)a2->f0x120_64;
    v9 = v8 != NULL;
    if (v9) {
        sub_1402ee560(v8, (void *)a2 + 64);
        v10 = a2->f0x48_32;
        v11 = a2->f0x40_64;
    } else {
        a2->f0x40_64 = (uint64_t)v8;
        a2->f0x48_32 = 5;
        a2->f0x4c_32 = 5;
        v11 = sub_140324c10(0, 10, 8) /* likely */;
        a2->f0x40_64 = v11;
        v12 = a2->f0x48_32;
        if (v12 == 0) {
            v10 = v12;
        } else {
            memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
            v10 = a2->f0x48_32;
            v11 = a2->f0x40_64;
        }
    }
    v13 = a2->f0xb0_32;
    a2->f0x80_64 = v10 != 0 ? v11 : (uint64_t)&g_141a682c0;
    a2->f0xa0_64 = a2->f0x58_32 != 0 ? a2->f0x50_64 : (uint64_t)&g_141a682c0;
    if (v3) {
        v14 = v13 | 1;
        v15 = (uint64_t)u"None";
    } else {
        a2->f0x70_64 = 0;
        a2->f0x78_64 = 0;
        v16 = v13 | 5;
        a2->f0xb0_32 = v16;
        sub_1403ad810(v2, 0, (void *)a2 + 112);
        v17 = v16 & 0xfffffffb;
        a2->f0xb0_32 = v17;
        v18 = v4 | 0x80;
        a2->f0x130_32 = v18;
        v14 = v17 | 2;
        v15 = a2->f0x78_32 != 0 ? a2->f0x70_64 : (uint64_t)&g_141a682c0;
        v4 = v18;
    }
    if (v9) {
        if (v8->f0x38_32 != -1) {
            a2->f0x60_64 = 0;
            a2->f0x68_64 = 0;
            a2->f0xb0_32 = v14 | 0x20;
            sub_1403c4d90((void *)v8 + 72, (void *)a2 + 96);
        } else {
            a2->f0x60_64 = 0;
            a2->f0x68_32 = 16;
            a2->f0x6c_32 = 16;
            v19 = sub_140324c10(0, 32, 8) /* likely */;
            a2->f0x60_64 = v19;
            v20 = a2->f0x68_32;
            if (v20 != 0) {
                memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
            }
        }
    } else {
        a2->f0x60_64 = (uint64_t)v8;
        a2->f0x68_32 = 5;
        a2->f0x6c_32 = 5;
        v21 = sub_140324c10(0, 10, 8) /* likely */;
        a2->f0x60_64 = v21;
        v22 = a2->f0x68_32;
        if (v22 != 0) {
            memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
        }
    }
    v23 = (struct s_1419bd230_33 *)sub_140395de0((void *)a2 + 184, u"FailedLoadObject", u"Core", 0);
    v24 = a2->f0xd8_64;
    local_68 = v24;
    v25 = sub_1403a5760(v23->f0x0_64, v15, a2->f0xa0_64);
    sub_1403b4b60(v2, a2->f0x140_32, v24, v25, a2->f0x80_64, v5, v1, v24) /* likely */;
    a2->f0xc0_64 = 0;
    v26 = a2->f0xb8_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        a2->f0xb8_64 = 0;
    }
    a2->f0x68_64 = 0;
    v27 = a2->f0x60_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        a2->f0x60_64 = 0;
    }
    if ((int8_t)v4 <= -1) {
        v28 = v4 & 0xffffff7f;
        a2->f0x130_32 = v28;
        a2->f0x78_64 = 0;
        v29 = a2->f0x70_64;
        if (v29 == 0) {
            v4 = v28;
        } else {
            sub_140324820(v29) /* likely */;
            a2->f0x70_64 = 0;
            v4 = v28;
        }
    }
    a2->f0x48_64 = 0;
    v30 = a2->f0x40_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        a2->f0x40_64 = 0;
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        a2->f0x98_64 = 0;
        v31 = a2->f0x90_64;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
    }
    return 0;
}
