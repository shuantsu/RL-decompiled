/* sub_141468fb0 @ 0x141468fb0
 * 428 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141468fe1 (indirect)
 *   0x141468ffd sub_14135f680
 *   0x14146900d (indirect)
 *   0x141469019 (indirect)
 *   0x141469027 sub_141373d60
 *   0x14146903f sub_141452550
 *   0x14146906e (indirect)
 *   0x14146907a sub_1414985b0
 *   0x14146909e sub_141496b30
 *   0x1414690c0 sub_141498df0
 *   0x1414690d3 sub_1405b0510
 *   0x1414690de sub_1414987e0
 *   0x141469105 (indirect)
 *   0x14146910e (indirect)
 *   0x141469127 (indirect)
 *   0x141469130 (indirect)
 *   0x141469139 sub_1413cc2a0
 *   0x141469141 sub_14147aae0
 *   0x141469149 sub_14135f700
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 arg
 * interface:
 *   signature: void sub_141468fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_141468fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint64_t f0xe0_64; /* struct s_141468fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468fb0_0) == 232, "");

struct s_141468fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[176];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint64_t f0xd8_64; /* struct s_141468fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468fb0_32) == 224, "");

struct s_141468fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468fb0_33) == 8, "");

struct s_141468fb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468fb0_34) == 8, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x141468fb0 sub_141468fb0 (428 bytes)
// likely: that there is no result (heuristic)
void sub_141468fb0(struct s_141468fb0_0 *a1, void *a2, uint64_t a3)
{
    struct s_141468fb0_33 *v1, *v7;
    struct s_141468fb0_34 *v2;
    uint64_t v3, v6, v8;
    struct s_141468fb0_32 *v4;
    uint32_t v5;
    uint8_t v9, v12;
    void *v10, *v11, *v13, *v14;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141468fb0_34 *)VCALL(v1, 7)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    sub_14135f680(v2);
    if (a2 != NULL) {
        if (a3 == -1) {
            a3 = sub_141373d60(a2);
        }
    } else {
        a2 = (void *)VCALL(v2, 3)(v2) /* likely */;
        a3 = VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = sub_141452550(*(uint64_u *)(a1->f0xe0_64 + 16));
    v4 = (struct s_141468fb0_32 *)a1->f0xe0_64;
    v5 = v4->f0xc8_32;
    if (v5 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        v6 = v5;
    }
    v7 = (struct s_141468fb0_33 *)v4->f0xd8_64;
    sub_1414985b0(v7, VCALL(v2, 1)(v2) /* likely */, 0);
    if (a3 != 0) {
        v8 = 0;
        while (v3 < v6) {
            if ((uint8_t)sub_141496b30(*(uint64_u *)(a1->f0xe0_64 + 216), *(uint16_u *)(a2 + (v8 << 1))) != 0) {
                v3 = v3 + 1;
            }
            v8 = v8 + 1;
            if (v8 >= a3) break;
        }
    }
    sub_141498df0(v2, &g_14200c368, 0xffffffffffffffff);
    sub_1414987e0(v2, sub_1405b0510(*(uint64_u *)(a1->f0xe0_64 + 216)));
    v9 = a1->f0x6d_8;
    if (v9 != 0) {
        v10 = (void *)a1 + ((uint64_t)v9 << 2);
        v11 = (void *)VCALL(v10, 4)(v10) /* likely */;
        VCALL(v11, 32)(v11) /* likely */;
    }
    v12 = a1->f0x6d_8;
    if (v12 != 0) {
        v13 = (void *)a1 + ((uint64_t)v12 << 2);
        v14 = (void *)VCALL(v13, 4)(v13) /* likely */;
        VCALL(v14, 24)(v14) /* likely */;
    }
    sub_14147aae0(sub_1413cc2a0(a1));
    sub_14135f700(v2);
    return;
}
