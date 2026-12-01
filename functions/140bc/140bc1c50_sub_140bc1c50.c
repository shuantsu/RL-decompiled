/* sub_140bc1c50 @ 0x140bc1c50
 * 445 bytes, 16 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc1c76 sub_140307700
 *   0x140bc1cc1 sub_140324c10
 *   0x140bc1ce2 memcpy (import)
 *   0x140bc1d0e sub_140324c10
 *   0x140bc1d2f memcpy (import)
 *   0x140bc1d3e sub_1403c4d50
 *   0x140bc1d62 sub_140398300
 *   0x140bc1d81 sub_1403a6150
 *   0x140bc1d94 sub_140324820
 *   0x140bc1daa sub_140324820
 *   0x140bc1db7 sub_140bbdde0
 *   0x140bc1dd2 sub_140bc8a90
 *   0x140bc1de4 sub_140bbf6e0
 *   0x140bc1df0 sub_140bcb440
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d6e9c8 u"Group_ORS %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140bc1c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc1c50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1c50_2) == 60, "");

struct s_140bc1c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc8a90_0 * */
    uint8_t _pad_0x68[120];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1c50_0) == 228, "");

struct s_140bc1c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc1c50_2 * */
    uint64_t f0x68_64; /* struct s_140bc1c50_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1c50_32) == 112, "");

struct s_140bc8a90_0; /* likely: accessed elsewhere (types.h) */

struct s_140bcb440_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc1c50 sub_140bc1c50 (445 bytes)
// likely: the result (heuristic)
void *sub_140bc1c50(struct s_140bc1c50_0 *a1, void *a2, struct s_140bc1c50_2 *a3)
{
    uint64_t v1, v3, v5, v7, v8;
    uint32_t v2;
    int32_t v4, v6;
    struct s_140bc1c50_32 *v9;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_140307700((void *)a1 + 104, a3);
    if (v1 == 0) {
        local_48 = (uint64_t)a1 + 200;
        local_40 = a1->f0xe0_32;
        local_38 = (uint64_t)a1;
        if (a3 != NULL) {
            if (a3->f0x38_32 != -1) {
                sub_1403c4d50((void *)a3 + 72, &local_68);
                v2 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v3;
                v4 = *(uint32_u *)local_60;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_60;
                }
            }
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v5 = sub_140324c10(0, 10, 8) /* likely */;
            local_68 = v5;
            v6 = *(uint32_u *)local_60;
            if (v6 == 0) {
                v2 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v2 = *(uint32_u *)local_60;
            }
        }
        sub_140398300(&local_58, u"Group_ORS %s", v2 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        sub_1403a6150(&shadow_3, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 1);
        *(uint64_u *)local_50 = 0;
        v7 = local_58;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v8 = local_68;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = (struct s_140bc1c50_32 *)sub_140bbdde0(a1, shadow_3);
        v9->f0x60_64 = (uint64_t)a3;
        v9->f0x68_64 = (uint64_t)a3;
        sub_140bc8a90(v9, a1->f0x60_64, &local_48);
        sub_140bbf6e0(a1, v9, a3, &local_48);
        *(ptr_u *)a2 = v9;
        sub_140bcb440(local_38);
    } else {
        *(uint64_u *)a2 = v1;
    }
    return a2;
}
