/* sub_1412961d0 @ 0x1412961d0
 * 525 bytes, 23 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412961ef __chkstk
 *   0x141296212 sub_1412a7570
 *   0x141296234 sub_1412a7570
 *   0x14129625b sub_1412a7570
 *   0x141296282 sub_1412a7570
 *   0x1412962a5 sub_1411e2be0
 *   0x1412962bc sub_1411e3130
 *   0x14129630d sub_1411e3130
 *   0x141296326 sub_1411e2be0
 *   0x141296359 sub_1412082d0
 *   0x14129637b sub_1411e3460
 *   0x141296395 sub_1411e2be0
 *   0x1412963ac sub_1412082d0
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb6660 "prime P:"
 *   0x141fb6670 "generator G:"
 *   0x141fb6680 "subgroup order Q:"
 *   0x141fb6698 "subgroup factor:"
 *   0x141fb66ac "seed:"
 *   0x141fb66b4 "%02x%s"
 *   0x141fb66c0 "counter: %d\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc addr
 * interface:
 *   signature: i32@rax sub_1412961d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1412961d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412961d0_1) == 52, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412961d0 sub_1412961d0 (525 bytes)
// likely: the result (heuristic)
int32_t sub_1412961d0(struct s_1411e2be0_0 *a1, struct s_1412961d0_1 *a2, uint32_t a3)
{
    struct s_1404e7ad0_0 *v1;
    struct s_1404e7ad0_0 *v2;
    uint64_t v3, v4;

    __chkstk();
    if ((uint32_t)sub_1412a7570(a1, "prime P:", a2->f0x0_64, 0, a3) == 0) {
    L_b21:
        return 0;
    }
    if ((uint32_t)sub_1412a7570(a1, "generator G:", a2->f0x10_64, 0, a3) == 0) {
        return 0;
    }
    v1 = (struct s_1404e7ad0_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_1412a7570(a1, "subgroup order Q:", v1, 0, a3) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1404e7ad0_0 *)a2->f0x18_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_1412a7570(a1, "subgroup factor:", v2, 0, a3) == 0) {
            return 0;
        }
    }
    if (a2->f0x20_64 != 0) {
        if ((uint32_t)sub_1411e2be0(a1, a3, 128) == 0) {
            return 0;
        }
        if ((int32_t)sub_1411e3130(a1, "seed:") /* likely */ < 1) {
            return 0;
        }
        if (a2->f0x28_64 != 0) {
            v3 = 0;
            do {
                if (v3 == v3 / 15 * 15) {
                    if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
                        return 0;
                    }
                    if ((uint32_t)sub_1411e2be0(a1, a3 + 4, 128) == 0) {
                        return 0;
                    }
                }
                v4 = v3 + 1;
                if ((int32_t)sub_1412082d0(a1, "%02x%s", *(uint8_t *)(a2->f0x20_64 + v3), v4 == a2->f0x28_64 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f63cdc) /* likely */ < 1) {
                    return 0;
                }
                v3 = v4;
            } while (v3 < a2->f0x28_64);
        }
        if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) < 1) {
            return 0;
        }
    }
    if (a2->f0x30_32 != -1) {
        if ((uint32_t)sub_1411e2be0(a1, a3, 128) == 0) {
            return 0;
        }
        if ((int32_t)sub_1412082d0(a1, "counter: %d\n", a2->f0x30_32) /* likely */ < 1) goto L_b21;
    }
    return 1;
}
