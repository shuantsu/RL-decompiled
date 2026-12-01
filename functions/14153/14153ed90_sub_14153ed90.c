/* sub_14153ed90 @ 0x14153ed90
 * 235 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153eda2 sub_1414fee50
 *   0x14153edc8 sub_141536d40
 *   0x14153ee23 sub_1413c4ca0
 *   0x14153ee4c sub_1414cad10
 *   0x14153ee5c sub_1413c5580
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a2ff0 g_1423a2ff0 read|addr 8
 * interface:
 *   signature: void sub_14153ed90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c3860_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153ed90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ed90_32) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153ed90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ed90_33) == 24, "");

struct s_14153ed90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ed90_34) == 28, "");

struct s_14153ed90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ed90_35) == 32, "");

struct s_14153ed90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ed90_36) == 28, "");

// 0x14153ed90 sub_14153ed90 (235 bytes)
// likely: that there is no result (heuristic)
void sub_14153ed90(struct s_1414fee50_0 *a1, void *a2)
{
    struct s_1413c4ca0_0 *v1;
    void *v2, *v4;
    struct s_14153ed90_33 *v3;
    uint64_t v5;
    struct s_14153ed90_34 *v6;
    struct s_14153ed90_36 *v7;
    uint32_t v8;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(sub_1414fee50(a1) + 1248);
    v2 = *(ptr_u *)a2;
    if (v2 == NULL || *(uint64_u *)v2 <= 15) {
        sub_141536d40(a2, a2, 16);
    }
    if (*(uint64_u *)&g_1423a2ff0 == 0) {
        return;
    }
    local_18 = (uint64_t)&shadow_2;
    local_10 = (uint64_t)&shadow_1;
    v3 = (struct s_14153ed90_33 *)&g_1423a2ff0;
    for (;;) {
        v4 = (void *)v3->f0x0_64;
        v5 = 0xffffffffffffffff;
        do {
            v5 = v5 + 1;
        } while (*(uint8_t *)(v4 + v5) != 0);
        v6 = (struct s_14153ed90_34 *)sub_1413c4ca0(v1, v4, v5, 0x20000000);
        shadow_2 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        shadow_1 = v3->f0x8_8;
        sub_1414cad10(a2, a2, &local_18, *(uint32_u *)(shadow_2 + 28));
        v7 = (struct s_14153ed90_36 *)shadow_2;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        if (v3->f0x10_64 != 0) {
            v3 = (void *)v3 + 16;
        } else {
            break;
        }
    }
    return;
}
