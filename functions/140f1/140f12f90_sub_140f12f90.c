/* sub_140f12f90 @ 0x140f12f90
 * 443 bytes, 32 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13003 wcslen (import)
 *   0x140f13031 sub_140324c10
 *   0x140f13056 memcpy (import)
 *   0x140f1306a (indirect)
 *   0x140f13084 sub_140324820
 *   0x140f130b1 sub_140396550
 *   0x140f130b9 sub_140ee7020
 *   0x140f130dd sub_140c3c790
 *   0x140f130e5 ordinal_9 (import)
 *   0x140f130fa (indirect)
 *   0x140f13122 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141eef220 u"Failed to create listen socket in %s::Init"
 *   0x141eef280 u"Failed to bind listen socket in %s::Init"
 *   0x141eef2e0 u"Failed to listen on socket in %s::Init"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ac74 g_14250ac74 read 4
 *   0x14250ade8 g_14250ade8 read 8
 * interface:
 *   signature: i32@rax sub_140f12f90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee7020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f12f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[30];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12f90_0) == 68, "");

struct s_140f12f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12f90_32) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f12f90 sub_140f12f90 (443 bytes)
// likely: the result (heuristic)
int32_t sub_140f12f90(struct s_140f12f90_0 *a1, int32_t a2)
{
    void *v1, *v3, *v7, *v8, *v10;
    uint64_t v2, v4, v5, v6, v12, v13;
    uint32_t v9, v11;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(ptr_u *)&g_14250ade8;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_14250ac74 == 0) {
        return 0;
    }
    if (a1->f0x10_64 != 0) {
        return 0;
    }
    if (a2 < 1) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 40);
    if (a1->f0x20_32 == 0) {
        v3 = (void *)&g_141a682c0;
        v4 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else if (*(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)wcslen(v3) /* likely */ + 1;
        }
    }
    local_28 = 0;
    *(uint32_u *)local_20 = v4;
    *(uint32_u *)&local_20[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_28 = v5;
        v4 = *(uint32_u *)local_20;
        v1 = *(ptr_u *)&g_14250ade8;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
        v1 = *(ptr_u *)&g_14250ade8;
    }
    a1->f0x10_64 = ((fn_t)v2)(v1, &local_28) /* likely */;
    *(uint64_u *)local_20 = 0;
    v6 = local_28;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (a1->f0x10_64 != 0) {
        v7 = (void *)a1 + 64;
        sub_140c3c790(v7);
        a1->f0x42_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)a2) /* likely */;
        v8 = (void *)a1->f0x10_64;
        v9 = (uint32_t)VCALL(v8, 3)(v8, v7) /* likely */;
        if (v9 != 0) {
            v10 = (void *)a1->f0x10_64;
            v11 = (uint32_t)VCALL(v10, 7)(v10, 16) /* likely */;
            if (v11 != 0) {
                return 1;
            }
            if (a1->f0x20_32 == v11) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = a1->f0x18_64;
            }
            v13 = (uint64_t)u"Failed to listen on socket in %s::Init";
        } else {
            if (a1->f0x20_32 == v9) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = a1->f0x18_64;
            }
            v13 = (uint64_t)u"Failed to bind listen socket in %s::Init";
        }
    } else {
        if (a1->f0x20_32 == 0) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = a1->f0x18_64;
        }
        v13 = (uint64_t)u"Failed to create listen socket in %s::Init";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, v13, v12) /* likely */;
    sub_140ee7020(a1);
    return 0;
}
