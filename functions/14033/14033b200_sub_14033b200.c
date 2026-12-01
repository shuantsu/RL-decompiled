/* sub_14033b200 @ 0x14033b200
 * 351 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8ee0
 * calls:
 *   0x14033b268 sub_140324c10
 *   0x14033b28b memcpy (import)
 *   0x14033b29b sub_1403c4d50
 *   0x14033b2d2 (indirect)
 *   0x14033b2f9 (indirect)
 *   0x14033b31b sub_140324820
 *   0x14033b342 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i32@rax sub_14033b200(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033b200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b200_0) == 108, "");

struct s_14033b200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033b200_32) == 24, "");

// 0x14033b200 sub_14033b200 (351 bytes)
// likely: the result (heuristic)
int32_t sub_14033b200(struct s_14033b200_0 *a1)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v4, v8, v9, v11;
    int32_t v5;
    uint8_t v6;
    void *v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = a1->f0x68_32;
    if (v1 != 0) {
        return v1;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v3 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v4;
        v5 = *(uint32_u *)local_20;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_20;
        }
    }
    shadow_0 = 3;
    if ((uint32_t)((fn_t)v2)(*(uint64_u *)&g_1423e7a08, v3 != 0 ? local_28 : (uint64_t)&g_141a682c0, 0, &local_18, 0) /* likely */ == 0) {
        v6 = 1;
    } else if (*(uint32_u *)&g_1423b8e00 == 0) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_1423b8e88;
        v8 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
        if ((int64_t)VCALL(v7, 24)(v7, v8) /* likely */ < 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    }
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (v6 == 0) {
        v10 = a1->f0x68_32;
    } else {
        a1->f0x68_32 = 1;
        v10 = 1;
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        v10 = a1->f0x68_32;
    }
    return v10;
}
