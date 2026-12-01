/* sub_14131c0c0 @ 0x14131c0c0
 * source (likely, from 4 reporter calls): providers\implementations\keymgmt\ecx_kmgmt.c:380-408
 * contains code of (likely; no name: none is this function's alone): set_property_query (providers\implementations\keymgmt\ecx_kmgmt.c:385)
 * 317 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131c0cb __chkstk
 *   0x14131c0ec sub_141215d50
 *   0x14131c11c sub_1412158d0
 *   0x14131c13e sub_1411e1820
 *   0x14131c159 sub_141215d50
 *   0x14131c182 sub_1411e1720
 *   0x14131c1a4 sub_1411edbf0
 *   0x14131c1b2 sub_1411f1920
 *   0x14131c1ca sub_1411f1a40
 *   0x14131c1db sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f81478 "encoded-pub-key"
 *   0x141fea820 "set_property_query"
 *   0x141feff68 "providers\\implementations\\keymgmt\\ecx_kmgmt.c"
 * interface:
 *   signature: i32@rax sub_14131c0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131c0c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14131c0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c0c0_0) == 96, "");

struct s_14131c0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c0c0_32) == 32, "");

struct s_14131c0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c0c0_33) == 24, "");

// 0x14131c0c0 sub_14131c0c0 (317 bytes)
// likely: the result (heuristic)
int32_t sub_14131c0c0(struct s_14131c0c0_0 *a1, void *a2)
{
    struct s_14131c0c0_32 *v1;
    struct s_14131c0c0_33 *v2;
    void *v3;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_14131c0c0_32 *)sub_141215d50(a2, "encoded-pub-key");
    if (v1 != NULL) {
        shadow_0 = (uint64_t)a1 + 20;
        if (v1->f0x18_64 != a1->f0x58_64) {
            return 0;
        }
        if ((uint32_t)sub_1412158d0(v1, &shadow_0, 57, 0) == 0) {
            return 0;
        }
        sub_1411e1820(a1->f0x50_64, a1->f0x58_64, "providers\\implementations\\keymgmt\\ecx_kmgmt.c", 408) /* likely */;
        a1->f0x10_32 = a1->f0x10_32 | 1;
        a1->f0x50_64 = 0;
    }
    v2 = (struct s_14131c0c0_33 *)sub_141215d50(a2, "properties");
    if (v2 == NULL) {
        return 1;
    }
    if (v2->f0x8_32 != 4) {
        return 0;
    }
    v3 = (void *)v2->f0x10_64;
    sub_1411e1720();
    a1->f0x8_64 = 0;
    if (v3 != NULL) {
        v4 = sub_1411edbf0(v3, "providers\\implementations\\keymgmt\\ecx_kmgmt.c", 383) /* likely */;
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\ecx_kmgmt.c", 385, "set_property_query");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    return 1;
}
