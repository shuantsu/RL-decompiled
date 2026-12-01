/* sub_14160dc10 @ 0x14160dc10
 * 478 bytes, 20 blocks, 122 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14160dc44 sub_1413b3f00
 *   0x14160dc78 sub_14137f310
 *   0x14160dcb7 sub_1413b3f00
 *   0x14160dcec sub_1413742b0
 *   0x14160dcf9 sub_1413b4bf0
 *   0x14160dd1c sub_14137f310
 *   0x14160dd42 sub_1413bcdd0
 *   0x14160dd66 sub_14139d100
 *   0x14160dd8a sub_1413bb550
 *   0x14160dda0 sub_14137b5a0
 *   0x14160ddc5 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14160dc10: likely: the text leaves out a computation its likely facts hide: add at 0x14160dd11 from and at 0x14160dd0a (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14160dd42
 * strings:
 *   0x142051670 "SymbolClassLoader can't find Resource with id = %d, name = '..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160dc10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160dc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14160dc10_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_14160dc10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160dc10_0) == 1056, "");

struct s_14160dc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160dc10_32) == 104, "");

struct s_14160dc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160dc10_33) == 64, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14160dc10 sub_14160dc10 (478 bytes)
// likely: that there is no result (heuristic)
void sub_14160dc10(struct s_14160dc10_0 *a1)
{
    struct s_14160dc10_32 *v1;
    int32_t v2, v7;
    uint32_t v3, v5, v8, v17;
    void *v4, *v9, *v15, *v16, *v18;
    uint64_t v6, v11;
    uint16_t v10;
    struct s_14160dc10_33 *v12, *v13;
    struct s_14137b5a0_0 *v14;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14160dc10_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    sub_14137f310();
    if (v5 == 0) {
        return;
    }
    v6 = v5;
    do {
        v7 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v7 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v8 = v1->f0x4c_32;
        v9 = (void *)v1->f0x60_64;
        v10 = ((uint16_t)*(uint8_t *)(v9 + (v8 + 1)) << 8) | *(uint8_t *)(v9 + v8);
        v1->f0x4c_32 = v8 + 2;
        sub_1413742b0(&local_38, *(uint64_u *)(a1->f0x38_64 + 56));
        sub_1413b4bf0(v1, &local_38);
        v11 = (local_38 & 0xfffffffffffffffc) + 12;
        sub_14137f310();
        local_48 = 0;
        local_40 = 0;
        if (v10 != 0) {
            v12 = (struct s_14160dc10_33 *)a1->f0x38_64;
            shadow_0 = v10;
            if ((uint8_t)sub_1413bcdd0(v12, &local_48, &shadow_0, v11) == 0) {
                sub_14139d100((void *)a1 + 32, "SymbolClassLoader can't find Resource with id = %d, name = '%s'", v10, (local_38 & 0xfffffffffffffffc) + 12) /* likely */;
                goto L_b12;
            }
        }
        v13 = (struct s_14160dc10_33 *)a1->f0x38_64;
        shadow_2 = v10;
        sub_1413bb550(v13, &local_38, &shadow_2, &local_48);
    L_b12:
        if (local_48 == 0) {
            v14 = (struct s_14137b5a0_0 *)local_40;
            if (v14 != NULL) {
                sub_14137b5a0(v14);
            }
        }
        v15 = (void *)(local_38 & 0xfffffffffffffffc);
        v16 = v15 + 8;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v15) /* likely */;
        }
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
