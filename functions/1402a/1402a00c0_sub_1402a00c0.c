/* sub_1402a00c0 @ 0x1402a00c0
 * 249 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a00ec sub_1402ae550
 *   0x1402a0114 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe60 g_1423afe60 read 8
 * interface:
 *   signature: i32@rax sub_1402a00c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ae550_1; /* likely: accessed elsewhere (types.h) */

struct s_1402a00c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a00c0_0) == 1124, "");

// 0x1402a00c0 sub_1402a00c0 (249 bytes)
// likely: the result (heuristic)
int32_t sub_1402a00c0(struct s_1402a00c0_0 *a1, struct s_1402ae550_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8;
    int32_t v6;
    void *v7, *v9;
    struct s_1402ae550_1 *v10;

    v1 = a1->f0x460_32;
    if (v1 != 4) {
        a1->f0x460_32 = v1 + 1;
        v2 = v1;
    } else {
        v2 = (int32_t)sub_1402ae550(a1, a2);
        v3 = v2 * 272 + (uint64_t)a1 + 160;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            v5 = *(uint64_u *)&g_1423afe60;
            if (v5 != 0) {
                ((fn_t)v5)(v4) /* likely */;
                *(uint64_u *)v3 = 0;
            }
        }
    }
    v6 = (int32_t)v2 > -1 ? (uint32_t)v2 : 0;
    v7 = (void *)a1 + 16 + (int64_t)v6 * 272;
    v8 = 2;
    do {
        v9 = v7 + 128;
        v10 = (void *)a2 + 128;
        *(uint128_u *)v7 = *(uint128_u *)a2;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)(v7 + 32) = *(uint128_u *)((void *)a2 + 32);
        *(uint128_u *)(v7 + 48) = *(uint128_u *)((void *)a2 + 48);
        *(uint128_u *)(v7 + 64) = *(uint128_u *)((void *)a2 + 64);
        *(uint128_u *)(v7 + 80) = *(uint128_u *)((void *)a2 + 80);
        *(uint128_u *)(v7 + 96) = *(uint128_u *)((void *)a2 + 96);
        *(uint128_u *)(v7 + 112) = *(uint128_u *)((void *)a2 + 112);
        v7 = v9;
        a2 = v10;
        v8 = v8 - 1;
    } while (v8 != 0);
    *(uint128_u *)v9 = *(uint128_u *)v10;
    return v6;
}
