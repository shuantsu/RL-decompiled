/* sub_140700cc0 @ 0x140700cc0
 * 483 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140700cf5 (indirect)
 *   0x140700cfe sub_1408bf5b0
 *   0x140700d65 sub_140324c10
 *   0x140700d8a memcpy (import)
 *   0x140700dcc sub_140324c10
 *   0x140700ded memcpy (import)
 *   0x140700dfc sub_1403c4d50
 *   0x140700e27 sub_1403ac8f0
 *   0x140700e51 sub_140396550
 *   0x140700e64 sub_140324820
 *   0x140700e7a sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c7e940 u"Matinee Replication maxed out AI Groups - (%s, %s) will not ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_140700cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140700cc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140700cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140700cc0_1) == 144, "");

struct s_140700cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140700cc0_32) == 128, "");

struct s_1408bf5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140700cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140700cc0_33) == 60, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140700cc0 sub_140700cc0 (483 bytes)
// likely: that there is no result (heuristic)
void sub_140700cc0(void *a1, struct s_140700cc0_1 *a2)
{
    struct s_140700cc0_32 *v1;
    uint64_t v2, v7, v8, v10, v12, v14, v15, v16;
    struct s_140700cc0_33 *v3;
    void *v4;
    int32_t v5, v11, v13;
    int64_t v6;
    uint32_t v9;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140700cc0_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x78_64;
    v3 = (struct s_140700cc0_33 *)sub_1408bf5b0(VCALL(a2, 78)(a2) /* likely */);
    if (v2 == 0) {
        return;
    }
    v4 = a1 + 636;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint64_u *)v4;
        if (v7 == v2) {
            v8 = v5;
        } else {
            if (v7 != 0) goto continue_140700d31;
            if (v5 == -1) break;
            v8 = v5;
            *(uint64_u *)(a1 + (v8 << 3) + 636) = v2;
        }
        *(ptr_u *)(a1 + (v8 << 3) + 720) = v3;
        return;
    continue_140700d31:
        v6 = v6 + 1;
        v4 = v4 + 8;
        v5 = v5 + 1;
    } while (v6 < 10);
    if (v3 != NULL) {
        if (v3->f0x38_32 != -1) {
            sub_1403c4d50((void *)v3 + 72, &local_38);
            v9 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v10;
            v11 = *(uint32_u *)local_30;
            if (v11 == 0) {
                v9 = v11;
            } else {
                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                v9 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v12 = sub_140324c10(0, 10, 8) /* likely */;
        local_38 = v12;
        v13 = *(uint32_u *)local_30;
        if (v13 == 0) {
            v9 = v13;
        } else {
            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
            v9 = *(uint32_u *)local_30;
        }
    }
    v14 = v9 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)v2 << 3)), &local_28);
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Matinee Replication maxed out AI Groups - (%s, %s) will not be replicated.", *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v14) /* likely */;
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
