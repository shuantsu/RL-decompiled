/* sub_1402ef3f0 @ 0x1402ef3f0
 * 439 bytes, 30 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ef420 sub_1402ec580
 *   0x1402ef440 wcslen (import)
 *   0x1402ef46c sub_140324c10
 *   0x1402ef489 memcpy (import)
 *   0x1402ef4ab sub_1402d9420
 *   0x1402ef503 _wcsicmp (import)
 *   0x1402ef53c sub_140324820
 *   0x1402ef558 sub_1403a6150
 *   0x1402ef563 sub_1402ec510
 *   0x1402ef57c sub_1402e3790
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1402ef3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e3790_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ef3f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef3f0_32) == 76, "");

struct s_1402ef3f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef3f0_33) == 8, "");

struct s_1402ef3f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ef3f0_34) == 12, "");

// 0x1402ef3f0 sub_1402ef3f0 (439 bytes)
// likely: the result (heuristic)
int32_t sub_1402ef3f0(struct s_1402ec580_0 *a1, void *a2, void *a3, struct s_1402e3790_0 *a4, uint64_t a5)
{
    struct s_1402ef3f0_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v12;
    int32_t v5, v8;
    uint32_t v7, v13;
    void *v14, *v16;
    struct s_1402ef3f0_34 *v15;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1402ef3f0_32 *)sub_1402ec580(a1, a5, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v2;
    local_2c = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_38 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = v1->f0x48_32;
    if (v5 != 0) {
        v6 = v1->f0x40_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v1 + 56 : 0) | v6) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v5 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 * 104;
            v10 = v9 + v1->f0x0_64;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v12 = v1->f0x0_64 + v9;
                goto L_b21;
            }
            v13 = *(uint32_u *)(v1->f0x0_64 + v9 + 96);
            v8 = v13;
        }
    }
    v12 = 0;
L_b21:
    v14 = (void *)(v12 == 0 ? 0 : v12 + 16);
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_1402ef3f0_34 *)sub_1402ec510(v14, *(uint64_u *)sub_1403a6150(&local_38, a3, 1));
    if (v15 != NULL) {
        if (v15->f0x8_32 == 0) {
            v16 = (void *)&g_141a682c0;
        } else {
            v16 = (void *)v15->f0x0_64;
        }
        sub_1402e3790(a4, v16);
        return 1;
    }
    return 0;
}
