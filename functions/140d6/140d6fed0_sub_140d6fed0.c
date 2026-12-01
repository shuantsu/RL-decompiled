/* sub_140d6fed0 @ 0x140d6fed0
 * 337 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6ff5c sub_140396550
 *   0x140d6ff7f memcpy (import)
 *   0x140d6ffb7 sub_140d6c780
 *   0x140d6ffe6 sub_140324c10
 *   0x140d70008 sub_140d70960
 *   0x140d70016 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e28c60 u"GetLocalOnlineUser() failed for LocalUserNum (%d). This play..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 *   0x14250f940 g_14250f940 arg
 * interface:
 *   signature: i64@rax sub_140d6fed0(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d6fed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6fed0_1) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d70960_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6fed0 sub_140d6fed0 (337 bytes)
// likely: the result (heuristic)
struct s_140d6fed0_1 *sub_140d6fed0(uint64_t a1, struct s_140d6fed0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v8;
    int32_t v2, v6;
    uint32_t v4, v11;
    void *v5, *v10;
    struct s_140d70960_0 *v9;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a3;
    v2 = *(uint64_u *)&g_14250f558;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f550;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f548 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250f510;
        v6 = v4;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 88 + (uint64_t)v5;
            if (*(uint32_u *)v7 != a3) goto continue_140d6ff3e;
            v8 = v7 == 0 ? 0 : v7 + 8;
            if (v8 == 0) break;
            v9 = (struct s_140d70960_0 *)sub_140d6c780(&g_14250f940, v8 + 48);
            if (v9 == NULL) break;
            local_20 = 0;
            local_18 = 8;
            local_14 = 8;
            v10 = (void *)sub_140324c10(0, 16, 8) /* likely */;
            local_20 = (uint64_t)v10;
            *(uint64_u *)v10 = 0x6e0075006f0063;
            *(uint64_u *)(v10 + 8) = 0x7900720074;
            sub_140d70960(v9, a2, &local_20);
            if (v10 != NULL) {
                sub_140324820(v10) /* likely */;
            }
            return a2;
        continue_140d6ff3e:
            v11 = *(uint32_u *)(v7 + 80);
            v6 = v11;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"GetLocalOnlineUser() failed for LocalUserNum (%d). This player failed to retrieve.", v1) /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
