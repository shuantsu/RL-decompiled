/* sub_1413100f0 @ 0x1413100f0
 * 215 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413100fb __chkstk
 *   0x141310112 hkdf_common_set_ctx_params
 *   0x141310129 sub_141215d50
 *   0x14131017d sub_1412158d0
 *   0x14131019d sub_141215d50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7b380 "info"
 * interface:
 *   signature: i32@rax sub_1413100f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130fdd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413100f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2168];
    uint64_t f0x878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413100f0_0) == 2176, "");

struct s_1413100f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413100f0_32) == 32, "");

// 0x1413100f0 sub_1413100f0 (215 bytes)
// likely: the result (heuristic)
int32_t sub_1413100f0(struct s_1413100f0_0 *a1, void *a2)
{
    struct s_1413100f0_32 *v1;
    uint64_t v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)hkdf_common_set_ctx_params(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_1413100f0_32 *)sub_141215d50(a2, "info");
    if (v1 == NULL) {
        return 1;
    }
    a1->f0x878_64 = 0;
    for (;;) {
        v2 = a1->f0x878_64;
        shadow_1 = (uint64_t)a1 + 120 + v2;
        shadow_0 = 0;
        if (v1->f0x18_64 == 0 || v1->f0x10_64 == 0) {
            v3 = 0;
            goto continue_b8;
        }
        if ((uint32_t)sub_1412158d0(v1, &shadow_1, 2048 - v2, &shadow_0) == 0) break;
        v3 = shadow_0;
    continue_b8:
        a1->f0x878_64 = a1->f0x878_64 + v3;
        v1 = (struct s_1413100f0_32 *)sub_141215d50((void *)v1 + 40, "info");
        if (v1 == NULL) {
            return 1;
        }
    }
    return 0;
}
