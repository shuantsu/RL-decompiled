/* sub_140e2cef0 @ 0x140e2cef0
 * 651 bytes, 32 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2cf24 sub_140e3ad80
 *   0x140e2cf62 sub_140324c10
 *   0x140e2cf83 memcpy (import)
 *   0x140e2cf94 sub_140337680
 *   0x140e2cfcd sub_140324c10
 *   0x140e2cfee memcpy (import)
 *   0x140e2cffd sub_1403c4d50
 *   0x140e2d033 sub_140324c10
 *   0x140e2d054 memcpy (import)
 *   0x140e2d080 sub_140324c10
 *   0x140e2d0a1 memcpy (import)
 *   0x140e2d0b0 sub_1403c4d50
 *   0x140e2d0e9 sub_140396550
 *   0x140e2d0fc sub_140324820
 *   0x140e2d112 sub_140324820
 *   0x140e2d128 sub_140324820
 *   0x140e2d13e sub_140324820
 *   0x140e2d154 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e59680 u"PsyTime"
 *   0x141e59690 u"%s RECV: %s->%s PsyTime=%s [%s]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140e2cef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2cef0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2cef0_3) == 104, "");

struct s_140e2cef0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2cef0_2) == 60, "");

struct s_140e3ad80_1; /* likely: accessed elsewhere (types.h) */

struct s_140e2cef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2cef0_32) == 12, "");

struct s_140e2cef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2cef0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2cef0 sub_140e2cef0 (651 bytes)
// likely: that there is no result (heuristic)
void sub_140e2cef0(uint64_t a1, struct s_140e3ad80_1 *a2, struct s_140e2cef0_2 *a3, struct s_140e2cef0_3 *a4)
{
    struct s_140e2cef0_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v13, v15, v17, v18, v19, v20, v21;
    void *v3;
    int32_t v5, v10, v14, v16;
    struct s_140e2cef0_33 *v6;
    uint32_t v8, v12;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_140e2cef0_32 *)sub_140e3ad80(&local_38, a2);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = (void *)a4->f0x60_64;
    local_58 = 0;
    *(uint32_u *)local_50 = 8;
    *(uint32_u *)&local_50[4] = 8;
    v4 = sub_140324c10(0, 16, 8) /* likely */;
    local_58 = v4;
    v5 = *(uint32_u *)local_50;
    if (v5 != 0) {
        memcpy(v4, u"PsyTime", (int64_t)v5 << 1) /* likely */;
    }
    v6 = (struct s_140e2cef0_33 *)sub_140337680(v3, &local_48, &local_58);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    if (a4->f0x38_32 != -1) {
        sub_1403c4d50((void *)a4 + 72, &local_68);
        v8 = *(uint32_u *)local_60;
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 16;
        *(uint32_u *)&local_60[4] = 16;
        v9 = sub_140324c10(0, 32, 8) /* likely */;
        local_68 = v9;
        v10 = *(uint32_u *)local_60;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_60;
        }
    }
    v11 = v8 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    if (a3 != NULL) {
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_78);
            v12 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v13 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v13;
            v14 = *(uint32_u *)local_70;
            if (v14 == 0) {
                v12 = v14;
            } else {
                memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                v12 = *(uint32_u *)local_70;
            }
        }
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v15 = sub_140324c10(0, 10, 8) /* likely */;
        local_78 = v15;
        v16 = *(uint32_u *)local_70;
        if (v16 == 0) {
            v12 = v16;
        } else {
            memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
            v12 = *(uint32_u *)local_70;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s RECV: %s->%s PsyTime=%s [%s]", a1, v12 != 0 ? local_78 : (uint64_t)&g_141a682c0, v11, v7, v2) /* likely */;
    *(uint64_u *)local_70 = 0;
    v17 = local_78;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v18 = local_68;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_68 = 0;
    }
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v20 = local_58;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_58 = 0;
    }
    local_30 = 0;
    v21 = local_38;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
