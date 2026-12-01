/* SendLangBarMessage @ 0x14153a840
 * name: SendLangBarMessage (registration table, likely)
 * registered (likely) as "SendLangBarMessage" in the table at 0x142023620 (8 entries)
 * 314 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a860 sub_1414fcce0
 *   0x14153a872 (indirect)
 *   0x14153a890 sub_1414e0020
 *   0x14153a8a8 sub_1414e0020
 *   0x14153a8b4 sub_141532bf0
 *   0x14153a8c8 sub_1414e0020
 *   0x14153a8e1 sub_141533860
 *   0x14153a8f2 sub_1414e0020
 *   0x14153a90b sub_141533860
 *   0x14153a923 (indirect)
 *   0x14153a939 sub_1413c5580
 *   0x14153a949 sub_1413c5580
 *   0x14153a955 sub_1414e77a0
 *   0x14153a96a sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void SendLangBarMessage(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153a840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153a840_36 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fcce0_0 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a840_0) == 60, "");

struct s_1414fcce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a840_32) == 24, "");

struct s_14153a840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a840_33) == 8, "");

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a840_34) == 28, "");

struct s_14153a840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a840_35) == 28, "");

struct s_14153a840_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a840_36) == 1, "");

// 0x14153a840 SendLangBarMessage (314 bytes)
// likely: that there is no result (heuristic)
void SendLangBarMessage(struct s_14153a840_0 *a1)
{
    struct s_1414fcce0_0 *v1, *v7, *v8;
    void *v2;
    struct s_14153a840_33 *v3;
    bool v4;
    struct s_141532bf0_0 *v5;
    uint64_t v6;
    struct s_14153a840_34 *v9;
    uint32_t v10, v12;
    struct s_14153a840_35 *v11;
    struct s_14153a840_36 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414fcce0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(sub_1414fcce0(v1) + 16);
    v3 = (struct s_14153a840_33 *)VCALL(v2, 3)(v2, 24) /* likely */;
    v4 = v3 == NULL;
    if (!v4 && a1->f0x38_32 == 3) {
        if (*(uint8_t *)sub_1414e0020(a1, 0) == 7) {
            v5 = (struct s_141532bf0_0 *)sub_1414e0020(a1, 0);
            v6 = sub_141532bf0(v5, a1->f0x30_64);
            v7 = (struct s_1414fcce0_0 *)a1->f0x30_64;
            sub_141533860(sub_1414e0020(a1, 1), &shadow_1, v7, 0xffffffff, 0);
            v8 = (struct s_1414fcce0_0 *)a1->f0x30_64;
            sub_141533860(sub_1414e0020(a1, 2), &shadow_0, v8, 0xffffffff, 0);
            VCALL(v3, 20)(v3, v6, &shadow_1, &shadow_0) /* likely */;
            v9 = (struct s_14153a840_34 *)shadow_0;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
            v11 = (struct s_14153a840_35 *)shadow_1;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        }
    }
    v13 = (struct s_14153a840_36 *)a1->f0x8_64;
    sub_1414e77a0(v13);
    v13->f0x0_8 = 0;
    if (!v4) {
        sub_14135f700(v3);
    }
    return;
}
