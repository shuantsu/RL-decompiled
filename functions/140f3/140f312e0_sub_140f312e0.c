/* sub_140f312e0 @ 0x140f312e0
 * 563 bytes, 36 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9460, unwind sub_1419f9490, unwind sub_1419f94c0
 * calls:
 *   0x140f31309 sub_140f439e0
 *   0x140f31323 sub_140f00b20
 *   0x140f3133d sub_140312940
 *   0x140f31372 sub_140324c10
 *   0x140f3138f memcpy (import)
 *   0x140f313ad sub_140324820
 *   0x140f313ce sub_140324820
 *   0x140f313e4 sub_140f00b20
 *   0x140f313fc sub_140312940
 *   0x140f3142a sub_140324c10
 *   0x140f31447 memcpy (import)
 *   0x140f31468 sub_140324820
 *   0x140f31487 sub_140324820
 *   0x140f314aa _wcsicmp (import)
 *   0x140f314bb sub_140f30c20
 *   0x140f314d5 _wcsicmp (import)
 *   0x140f314e5 sub_140324820
 *   0x140f314f3 sub_140324820
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7bf9d g_141e7bf9d arg
 *   0x141e7bf9e g_141e7bf9e arg
 * interface:
 *   signature: void sub_140f312e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f307c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f312e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140f00b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f312e0_1) == 40, "");

struct s_140f312e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140f00b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f312e0_0) == 40, "");

struct s_140f00b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140f312e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f312e0_32) == 12, "");

struct s_140f312e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f312e0_33) == 12, "");

struct s_140f30c20_1; /* likely: accessed elsewhere (types.h) */

// 0x140f312e0 sub_140f312e0 (563 bytes)
// likely: that there is no result (heuristic)
void sub_140f312e0(struct s_140f312e0_0 *a1, struct s_140f312e0_1 *a2)
{
    struct s_140f00b20_0 *v1;
    struct s_140f312e0_32 *v2;
    uint32_t v3, v7, v9, v13, v17;
    int32_t v4, v14;
    uint64_t v5, v6, v8, v10, v15, v16, v18, v19, v20, v21;
    struct s_140f00b20_0 *v11;
    struct s_140f312e0_33 *v12;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = 0;
    if ((uint32_t)sub_140f439e0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_140f00b20_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (struct s_140f312e0_32 *)sub_140312940(&local_88, &g_141e7bf9d);
        v3 = 2;
    } else {
        v2 = (struct s_140f312e0_32 *)sub_140f00b20(v1, &local_78);
        v3 = 1;
    }
    shadow_0 = v3;
    v4 = v2->f0x8_32;
    local_48 = 0;
    local_40 = v4;
    local_3c = v4;
    if (v4 < 1) {
        v5 = 0;
        v6 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_48 = v5;
        v6 = v5;
    }
    if (v4 != 0) {
        memcpy(v5, v2->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    if (((uint8_t)v3 & 2) != 0) {
        v7 = v3 & 0xfffffffd;
        shadow_0 = v7;
        local_80 = 0;
        v8 = local_88;
        if (v8 == 0) {
            v3 = v7;
        } else {
            sub_140324820(v8) /* likely */;
            local_88 = 0;
            v3 = v7;
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v9 = v3 & 0xfffffffe;
        shadow_0 = v9;
        *(uint64_u *)local_70 = 0;
        v10 = local_78;
        if (v10 == 0) {
            v3 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            local_78 = 0;
            v3 = v9;
        }
    }
    v11 = (struct s_140f00b20_0 *)a2->f0x20_64;
    if (v11 == NULL) {
        v12 = (struct s_140f312e0_33 *)sub_140312940(&local_68, &g_141e7bf9e);
        v13 = v3 | 8;
    } else {
        v12 = (struct s_140f312e0_33 *)sub_140f00b20(v11, &local_58);
        v13 = v3 | 4;
    }
    shadow_0 = v13;
    v14 = v12->f0x8_32;
    local_78 = 0;
    *(uint32_u *)local_70 = v14;
    *(uint32_u *)&local_70[4] = v14;
    if (v14 < 1) {
        v15 = 0;
        v16 = 0;
    } else {
        v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
        local_78 = v15;
        v16 = v15;
    }
    if (v14 != 0) {
        memcpy(v15, v12->f0x0_64, (int64_t)v14 << 1) /* likely */;
    }
    if (((uint8_t)v13 & 8) != 0) {
        v17 = v13 & 0xfffffff7;
        shadow_0 = v17;
        local_60 = 0;
        v18 = local_68;
        if (v18 == 0) {
            v13 = v17;
        } else {
            sub_140324820(v18) /* likely */;
            local_68 = 0;
            v13 = v17;
        }
    }
    if (((uint8_t)v13 & 4) != 0) {
        local_50 = 0;
        v19 = local_58;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_58 = 0;
        }
    }
    v20 = v14 != 0 ? v16 : (uint64_t)&g_141a682c0;
    v21 = v4 != 0 ? v6 : (uint64_t)&g_141a682c0;
    if ((uint32_t)_wcsicmp(v21, v20) /* likely */ != 0) {
        _wcsicmp(v21, v20) /* likely */;
    } else {
        sub_140f30c20(a1, shadow_1);
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
