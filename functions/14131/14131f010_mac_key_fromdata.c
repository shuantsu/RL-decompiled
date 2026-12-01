/* mac_key_fromdata @ 0x14131f010
 * name: mac_key_fromdata (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\keymgmt\mac_legacy_kmgmt.c:191-221
 * name from strings (likely, unique): "mac_key_fromdata" in providers\implementations\keymgmt\mac_legacy_kmgmt.c:191-221
 * 613 bytes, 15 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f020 __chkstk
 *   0x14131f038 sub_141215d50
 *   0x14131f04f sub_1411f1920
 *   0x14131f067 sub_1411f1a40
 *   0x14131f078 sub_1411f1b40
 *   0x14131f0a4 sub_1411ee570
 *   0x14131f0c6 sub_1411ee6f0
 *   0x14131f0d4 sub_1411f1920
 *   0x14131f0ec sub_1411f1a40
 *   0x14131f0fd sub_1411f1b40
 *   0x14131f11f memcpy (import)
 *   0x14131f136 sub_141215d50
 *   0x14131f14d sub_1411f1920
 *   0x14131f165 sub_1411f1a40
 *   0x14131f176 sub_1411f1b40
 *   0x14131f19e sub_1411e1720
 *   0x14131f1b4 sub_1411edbf0
 *   0x14131f1c2 sub_1411f1920
 *   0x14131f1da sub_1411f1a40
 *   0x14131f1eb sub_1411f1b40
 *   0x14131f213 sub_14133c120
 *   0x14131f21c sub_1411f1920
 *   0x14131f234 sub_1411f1a40
 *   0x14131f245 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f8140c "priv"
 *   0x141ff2790 "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c"
 *   0x141ff27c8 "mac_key_fromdata"
 * interface:
 *   signature: i32@rax mac_key_fromdata(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131f010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1411eec60_0 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f010_0) == 76, "");

struct s_14131f010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f010_32) == 32, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_14131f010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f010_33) == 24, "");

// 0x14131f010 mac_key_fromdata (613 bytes)
// likely: the result (heuristic)
int32_t mac_key_fromdata(struct s_14131f010_0 *a1, void *a2)
{
    struct s_14131f010_32 *v1;
    uint64_t v2, v5;
    struct s_1411eec60_0 *v3;
    struct s_14131f010_33 *v4;

    __chkstk();
    v1 = (struct s_14131f010_32 *)sub_141215d50(a2, "priv");
    if (v1 != NULL) {
        if (v1->f0x8_32 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 191, "mac_key_fromdata");
            sub_1411f1b40(57, 0x80106, 0) /* likely */;
            return 0;
        }
        sub_1411ee570(a1->f0x18_64, a1->f0x20_64, "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 194) /* likely */;
        v2 = v1->f0x18_64;
        v3 = (struct s_1411eec60_0 *)sub_1411ee6f0(v2 != 0 ? v2 : 1, "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c") /* likely */;
        a1->f0x18_64 = (uint64_t)v3;
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 198, "mac_key_fromdata");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
        memcpy(v3, v1->f0x10_64, v1->f0x18_64) /* likely */;
        a1->f0x20_64 = v1->f0x18_64;
    }
    v4 = (struct s_14131f010_33 *)sub_141215d50(a2, "properties");
    if (v4 != NULL) {
        if (v4->f0x8_32 != 4) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 208, "mac_key_fromdata");
            sub_1411f1b40(57, 0x80106, 0) /* likely */;
            return 0;
        }
        sub_1411e1720();
        v5 = sub_1411edbf0(v4->f0x10_64, "providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 212) /* likely */;
        a1->f0x40_64 = v5;
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 214, "mac_key_fromdata");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    if (a1->f0x48_32 != 0) {
        if ((uint32_t)sub_14133c120((void *)a1 + 40, a2, a1->f0x8_64) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\keymgmt\\mac_legacy_kmgmt.c", 221, "mac_key_fromdata");
            sub_1411f1b40(57, 0x80106, 0) /* likely */;
            return 0;
        }
    }
    return a1->f0x18_64 != 0;
}
