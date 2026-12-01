/* sub_141313760 @ 0x141313760
 * source (likely, from 1 reporter call): providers\implementations\kdfs\x942kdf.c
 * contains code of (likely; no name: none is this function's alone): find_alg_id (providers\implementations\kdfs\x942kdf.c)
 * 710 bytes, 34 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141313773 __chkstk
 *   0x141313784 sub_14122f1d0
 *   0x1413137a1 sub_14133c370
 *   0x1413137b8 sub_141215d50
 *   0x1413137cc sub_141215d50
 *   0x1413137e1 sub_141313f30
 *   0x1413137f8 sub_141215d50
 *   0x14131380d sub_141313f30
 *   0x141313824 sub_141215d50
 *   0x141313838 sub_141215d50
 *   0x14131384d sub_141313f30
 *   0x141313864 sub_141215d50
 *   0x141313879 sub_141313f30
 *   0x141313890 sub_141215d50
 *   0x1413138a4 sub_141215650
 *   0x1413138bb sub_141215d50
 *   0x1413138d0 sub_141313f30
 *   0x1413138ed sub_141215d50
 *   0x141313902 sub_141313f30
 *   0x141313919 sub_141215d50
 *   0x141313943 sub_141215d50
 *   0x141313960 sub_1411f5860
 *   0x141313986 sub_1411f37e0
 *   0x14131399f sub_1411f1920
 *   0x1413139b6 sub_1411f1a40
 *   0x1413139c6 sub_1411f1b40
 *   0x1413139d3 sub_1411f58b0
 * structure: 25 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f5aa10 "properties"
 *   0x141f628ac "secret"
 *   0x141f8caf4 "cekalg"
 *   0x141fc39a4 "ukm"
 *   0x141febca0 "acvp-info"
 *   0x141febcb0 "partyu-info"
 *   0x141febcc0 "partyv-info"
 *   0x141febcd0 "use-keybits"
 *   0x141febce0 "supp-pubinfo"
 *   0x141febcf0 "supp-privinfo"
 *   0x141febd00 "find_alg_id"
 *   0x141febd10 "providers\\implementations\\kdfs\\x942kdf.c"
 * globals:
 *   0x141feb980 g_141feb980 addr
 *   0x141feb988 g_141feb988 read|addr|indexed 8
 *   0x141feb990 g_141feb990 read|addr|indexed 8
 *   0x141feb998 g_141feb998 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_141313760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413131f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141313760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141313760_0) == 156, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141313f30_2; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141313760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141313760_32) == 24, "");

struct s_1411f37e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141313760 sub_141313760 (710 bytes)
// likely: the result (heuristic)
int32_t sub_141313760(struct s_141313760_0 *a1, void *a2)
{
    uint64_t v1, v2, v11, v12, v13, v16, v18;
    struct s_141313f30_2 *v3;
    struct s_141313f30_2 *v4;
    struct s_141313f30_2 *v5;
    struct s_141313f30_2 *v6;
    struct s_141215670_0 *v7;
    struct s_141313f30_2 *v8;
    struct s_141313f30_2 *v9;
    struct s_141313760_32 *v10;
    struct s_1411f37e0_0 *v14;
    void *v15;
    uint32_t v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0;
    __chkstk();
    v2 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370((void *)a1 + 8, a2, v2) == 0) {
        return 0;
    }
    v3 = (struct s_141313f30_2 *)sub_141215d50(a2, "secret");
    if (v3 == NULL) {
        v3 = (struct s_141313f30_2 *)sub_141215d50(a2, "key");
        if (v3 == NULL) goto L_b5;
    }
    if ((uint32_t)sub_141313f30((void *)a1 + 32, (void *)a1 + 40, v3) == 0) {
        return 0;
    }
L_b5:
    v4 = (struct s_141313f30_2 *)sub_141215d50(a2, "acvp-info");
    if (v4 != NULL) {
        if ((uint32_t)sub_141313f30((void *)a1 + 48, (void *)a1 + 56, v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141313f30_2 *)sub_141215d50(a2, "partyu-info");
    if (v5 == NULL) {
        v5 = (struct s_141313f30_2 *)sub_141215d50(a2, "ukm");
        if (v5 == NULL) goto L_b10;
    }
    if ((uint32_t)sub_141313f30((void *)a1 + 64, (void *)a1 + 96, v5) == 0) {
        return 0;
    }
L_b10:
    v6 = (struct s_141313f30_2 *)sub_141215d50(a2, "partyv-info");
    if (v6 != NULL) {
        if ((uint32_t)sub_141313f30((void *)a1 + 72, (void *)a1 + 104, v6) == 0) {
            return 0;
        }
    }
    v7 = (struct s_141215670_0 *)sub_141215d50(a2, "use-keybits");
    if (v7 != NULL) {
        if ((uint32_t)sub_141215650(v7, (void *)a1 + 152) == 0) {
            return 0;
        }
    }
    v8 = (struct s_141313f30_2 *)sub_141215d50(a2, "supp-pubinfo");
    if (v8 != NULL) {
        if ((uint32_t)sub_141313f30((void *)a1 + 80, (void *)a1 + 112, v8) == 0) {
            return 0;
        }
        a1->f0x98_32 = 0;
    }
    v9 = (struct s_141313f30_2 *)sub_141215d50(a2, "supp-privinfo");
    if (v9 != NULL) {
        if ((uint32_t)sub_141313f30((void *)a1 + 88, (void *)a1 + 120, v9) == 0) {
            return 0;
        }
    }
    v10 = (struct s_141313760_32 *)sub_141215d50(a2, "cekalg");
    if (v10 == NULL) {
        return 1;
    }
    if (v10->f0x8_32 != 4) {
        return 0;
    }
    v11 = sub_141215d50(a2, "properties");
    v12 = v10->f0x10_64;
    if (v11 == 0) {
        v13 = 0;
    } else {
        v13 = v12;
    }
    v14 = (struct s_1411f37e0_0 *)sub_1411f5860(v2, v12, v13);
    if (v14 != NULL) {
        v15 = (void *)&g_141feb980;
        v16 = 0;
        do {
            if ((uint32_t)sub_1411f37e0(v14, *(uint64_u *)v15) != 0) {
                v17 = 1;
                goto L_b28;
            }
            v16 = v16 + 1;
            v15 = v15 + 32;
        } while (v16 < 4);
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 93, "find_alg_id");
    sub_1411f1b40(57, 145, 0) /* likely */;
    v17 = 0;
    v16 = v1;
L_b28:
    sub_1411f58b0(v14);
    if (v17 != 0) {
        v18 = v16 << 5;
        a1->f0x88_64 = *(uint64_u *)(g_141feb988 + v18);
        a1->f0x90_64 = *(uint64_u *)(g_141feb990 + v18);
        a1->f0x80_64 = *(uint64_u *)(g_141feb998 + v18);
        return 1;
    }
    return 0;
}
