/* sub_14073e9f0 @ 0x14073e9f0
 * 167 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073ea2f sub_1405b63c0
 *   0x14073ea3b sub_1405ba850
 *   0x14073ea81 sub_14073dc20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c78 g_1424f7c78 read|write 8
 * interface:
 *   signature: i64@rax sub_14073e9f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14073e9f0 sub_14073e9f0 (167 bytes)
// likely: the result (heuristic)
void *sub_14073e9f0(struct s_14094d270_0 *a1)
{
    struct s_14073dc20_1 *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424f7c78;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_14 = 0;
    shadow_1 = 0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
        sub_1405ba850();
        v1 = *(ptr_u *)&g_1424f7c78;
    }
    return (void *)sub_14073dc20(a1, v1, shadow_1, &local_1c, &local_28, 0, 0, 0, 0, 0, 0, 0);
}
