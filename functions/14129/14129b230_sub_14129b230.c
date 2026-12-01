/* sub_14129b230 @ 0x14129b230
 * source (likely, from 1 reporter call): crypto\x509\v3_sxnet.c:82
 * 295 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b23f __chkstk
 *   0x14129b258 sub_141243720
 *   0x14129b297 sub_1412082d0
 *   0x14129b2b2 sub_1412082d0
 *   0x14129b2bd sub_1411ec540
 *   0x14129b2d6 sub_1411ec790
 *   0x14129b2e3 sub_1411eb470
 *   0x14129b304 sub_1412082d0
 *   0x14129b319 sub_1411e1720
 *   0x14129b325 sub_14129a8d0
 *   0x14129b330 sub_1411ec540
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7bf8 "%*sVersion: <unsupported>"
 *   0x141fb7c18 "%*sVersion: %ld (0x%lX)"
 *   0x141fb7c30 "\n%*sZone: %s, User: "
 *   0x141fb7c48 "crypto\\x509\\v3_sxnet.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14129b230(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129b230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243910_1 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b230_1) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141243910_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129b230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243b90_0 * */
    uint64_t f0x8_64; /* struct s_14129a8d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b230_32) == 16, "");

struct s_141243b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14129a8d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14129b230 sub_14129b230 (295 bytes)
// likely: the result (heuristic)
int32_t sub_14129b230(uint64_t a1, struct s_14129b230_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_14129b230_32 *v4;
    int32_t v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a4;
    if ((uint32_t)sub_141243720(&shadow_1, a2->f0x0_64) == 0) {
        sub_1412082d0(a3, "%*sVersion: <unsupported>", v1, &g_141d8c2b8) /* likely */;
    } else {
        v2 = shadow_1;
        if (v2 + 0x80000000 > 0xfffffffe) {
            sub_1412082d0(a3, "%*sVersion: <unsupported>", v1, &g_141d8c2b8) /* likely */;
        } else {
            sub_1412082d0(a3, "%*sVersion: %ld (0x%lX)", v1, &g_141d8c2b8, (uint32_t)(v2 + 1), (uint32_t)v2) /* likely */;
        }
    }
    if ((int32_t)sub_1411ec540(a2->f0x8_64) >= 1) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_14129b230_32 *)sub_1411ec790(a2->f0x8_64, v3);
            v5 = sub_1411eb470(0, v4->f0x0_64);
            sub_1412082d0(a3, "\n%*sZone: %s, User: ", v1, &g_141d8c2b8, v5) /* likely */;
            sub_1411e1720();
            sub_14129a8d0(a3, v4->f0x8_64);
            v6 = v3 + 1;
            if (v6 < (int32_t)sub_1411ec540(a2->f0x8_64)) {
                v3 = v6;
            } else {
                break;
            }
        }
    }
    return 1;
}
