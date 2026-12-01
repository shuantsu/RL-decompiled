/* sub_14166a430 @ 0x14166a430
 * 447 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166a443 sub_141617820
 *   0x14166a46c sub_140cd92e0
 *   0x14166a4a9 (indirect)
 *   0x14166a53e sub_14160fd50
 *   0x14166a56a (indirect)
 *   0x14166a586 sub_141650390
 *   0x14166a595 sub_1413c5580
 *   0x14166a5bd (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14166a430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166a430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a430_32) == 16, "");

struct s_14166a430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a430_33) == 16, "");

struct s_14166a430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a430_34) == 32, "");

struct s_14166a430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a430_35) == 28, "");

// 0x14166a430 sub_14166a430 (447 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14166a430(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8;
    void *v2, *v9, *v10, *v11, *v13, *v14, *v16, *v19;
    struct s_14166a430_33 *v5;
    uint32_t v12, v15, v18;
    struct s_14166a430_35 *v17;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_141617820(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_2 = 2;
    shadow_3 = 0;
    v3 = VCALL(v2, 14)(v2, a2, (v1 << 6) + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 64;
        *(uint64_u *)(v4 + shadow_3 - 48) = 0xfffffffffffffffe;
        v1 = v1 - 1;
    }
    v5 = *(ptr_u *)a1;
    if (v5 == NULL) {
        *(uint64_u *)a1 = shadow_3;
        return;
    }
    v6 = 0;
    v7 = v5->f0x8_64 + 1;
    do {
        v8 = *(uint64_u *)a1 + v6;
        v9 = (void *)(v8 + 16);
        if (*(uint64_u *)v9 == -2) goto continue_b20;
        v10 = (void *)(v8 + 40);
        sub_14160fd50(&shadow_3, a2, v8 + 32, *(uint32_u *)(*(uint64_u *)v10 + 28) & 0xffffff) /* likely */;
        v11 = (void *)(v8 + 48);
        v12 = *(uint32_u *)v11;
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141650390(v11);
            } else {
                v13 = (void *)(v8 + 56);
                v14 = *(ptr_u *)v13;
                v15 = *(uint32_u *)v14;
                *(uint32_u *)v14 = v15 - 1;
                if (v15 == 1) {
                    v16 = *(ptr_u *)&g_14251f348;
                    VCALL(v16, 12)(v16, v14) /* likely */;
                }
                *(uint32_u *)v11 = *(uint32_u *)v11 & 0xfffffde0;
                *(uint64_u *)v13 = 0;
                *(uint64_u *)(v8 + 64) = 0;
                *(uint64_u *)(v8 + 72) = 0;
            }
        }
        v17 = *(ptr_u *)v10;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b20:
        v6 = v6 + 64;
        v7 = v7 - 1;
    } while (v7 != 0);
    v19 = *(ptr_u *)&g_14251f348;
    VCALL(v19, 12)(v19, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
