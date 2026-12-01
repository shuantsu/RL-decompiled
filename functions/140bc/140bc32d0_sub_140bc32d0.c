/* sub_140bc32d0 @ 0x140bc32d0
 * 469 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc3306 sub_140bc4910
 *   0x140bc335a sub_140324c10
 *   0x140bc337b memcpy (import)
 *   0x140bc33a7 sub_140324c10
 *   0x140bc33c8 memcpy (import)
 *   0x140bc33d7 sub_1403c4d50
 *   0x140bc3402 sub_140bcab00
 *   0x140bc3421 sub_1403963c0
 *   0x140bc3434 sub_140324820
 *   0x140bc344a sub_140324820
 *   0x140bc3479 sub_140bc32d0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d6ea3c u", "
 *   0x141d6ea48 u"(%s) from Group %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140bc32d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc32d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140bc32d0_32 * */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc32d0_1) == 160, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc32d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc32d0_32) == 60, "");

// 0x140bc32d0 sub_140bc32d0 (469 bytes)
// likely: that there is no result (heuristic)
void sub_140bc32d0(struct s_1403963c0_0 *a1, struct s_140bc32d0_1 *a2, void *a3)
{
    int32_t v1, v7, v9;
    uint64_t v2, v6, v8, v10, v11, v12;
    void *v3, *v13, *v14;
    struct s_140bc32d0_32 *v4;
    uint32_t v5;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140bc4910((void *)a2 + 152, &shadow_1, a3);
    v1 = shadow_1;
    if (v1 != -1) {
        v2 = (int64_t)v1 * 88 + a2->f0x98_64;
        v3 = (void *)(v2 == 0 ? 0 : v2 + 8);
        if (v3 != NULL) {
            v4 = (struct s_140bc32d0_32 *)a2->f0x68_64;
            if (v4 != NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_48);
                    v5 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v6 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v6;
                    v7 = *(uint32_u *)local_40;
                    if (v7 == 0) {
                        v5 = v7;
                    } else {
                        memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                        v5 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v8 = sub_140324c10(v4, 10, 8) /* likely */;
                local_48 = v8;
                v9 = *(uint32_u *)local_40;
                if (v9 == 0) {
                    v5 = v9;
                } else {
                    memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                    v5 = *(uint32_u *)local_40;
                }
            }
            v10 = v5 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            sub_140bcab00(&local_38, v3, *(uint32_u *)(v3 + 64), u", ") /* likely */;
            sub_1403963c0(a1, u"(%s) from Group %s", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v10) /* likely */;
            *(uint64_u *)local_30 = 0;
            v11 = local_38;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_38 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v12 = local_48;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
        }
    }
    v13 = (void *)a2->f0x88_64;
    v14 = v13 + ((int64_t)(int32_t)a2->f0x90_32 << 3);
    while (v13 != v14) {
        sub_140bc32d0(a1, *(uint64_u *)v13, a3) /* likely */;
        v13 = v13 + 8;
    }
    return;
}
