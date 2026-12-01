/* sub_14131fa50 @ 0x14131fa50
 * source (likely, from 3 reporter calls): providers\implementations\exchange\dh_exch.c:376-404
 * 776 bytes, 34 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131fa68 __chkstk
 *   0x14131fa8e memset (import)
 *   0x14131fab7 sub_141215d50
 *   0x14131fad6 sub_141215c30
 *   0x14131fafa strcmp (import)
 *   0x14131fb18 sub_141215d50
 *   0x14131fb33 memset (import)
 *   0x14131fb4f sub_141215c30
 *   0x14131fb6b sub_141215d50
 *   0x14131fb83 sub_141215c30
 *   0x14131fb90 sub_1411f87a0
 *   0x14131fba0 sub_1411f8750
 *   0x14131fbaf sub_14028edf0
 *   0x14131fbbc sub_1411f87a0
 *   0x14131fbce __security_check_cookie
 *   0x14131fbfb sub_141215d50
 *   0x14131fc0d sub_141215960
 *   0x14131fc29 sub_141215d50
 *   0x14131fc4c sub_1411e1720
 *   0x14131fc74 sub_1412158d0
 *   0x14131fc9c sub_141215d50
 *   0x14131fcad sub_1412159a0
 *   0x14131fcd4 sub_141215d50
 *   0x14131fcfb sub_1411e1720
 *   0x14131fd1e sub_141215c30
 *   0x14131fd3c sub_1411edbf0
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85670 "pad"
 *   0x141f85678 "kdf-outlen"
 *   0x141f85688 "kdf-ukm"
 *   0x141f8ca70 "X942KDF-ASN1"
 *   0x141f8cad8 "kdf-type"
 *   0x141f8cae8 "kdf-digest"
 *   0x141f8caf4 "cekalg"
 *   0x141ff2818 "kdf-digest-props"
 *   0x141ff2b10 "providers\\implementations\\exchange\\dh_exch.c"
 * interface:
 *   signature: i32@rax sub_14131fa50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f460_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14131fa50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1411f87a0_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131fa50_0) == 72, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131fa50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131fa50_32) == 32, "");

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14131fa50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131fa50_33) == 32, "");

// 0x14131fa50 sub_14131fa50 (776 bytes)
// likely: the result (heuristic)
int32_t sub_14131fa50(struct s_14131fa50_0 *a1, void *a2)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    struct s_141215c30_0 *v3;
    struct s_141215ab0_0 *v4;
    struct s_14131fa50_32 *v5;
    struct s_1412159c0_0 *v6;
    struct s_14131fa50_33 *v7;
    uint64_t v8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8;
    uint8_t local_78[80];

    __chkstk();
    memset(&local_c8, 0, 80) /* likely */;
    local_e8 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215c30_0 *)sub_141215d50(a2, "kdf-type");
    if (v1 != NULL) {
        local_e8 = (uint64_t)&local_c8;
        if ((uint32_t)sub_141215c30(v1, &local_e8, 80) == 0) {
            return 0;
        }
        if (local_c8 != 0) {
            if ((uint32_t)strcmp(&local_c8, "X942KDF-ASN1") /* likely */ != 0) {
                return 0;
            }
            a1->f0x1c_32 = 1;
        } else {
            a1->f0x1c_32 = 0;
        }
    }
    v2 = (struct s_141215c30_0 *)sub_141215d50(a2, "kdf-digest");
    if (v2 != NULL) {
        memset(local_78, 0, 80) /* likely */;
        local_e8 = (uint64_t)&local_c8;
        if ((uint32_t)sub_141215c30(v2, &local_e8, 80) == 0) {
            return 0;
        }
        local_e8 = (uint64_t)local_78;
        v3 = (struct s_141215c30_0 *)sub_141215d50(a2, "kdf-digest-props");
        if (v3 != NULL) {
            if ((uint32_t)sub_141215c30(v3, &local_e8, 80) == 0) {
                return 0;
            }
        }
        sub_1411f87a0(a1->f0x20_64);
        a1->f0x20_64 = sub_1411f8750(a1->f0x0_64, &local_c8, local_78);
        if ((uint32_t)sub_14028edf0() == 0) {
            sub_1411f87a0(a1->f0x20_64);
            a1->f0x20_64 = 0;
            return 0;
        }
        if (a1->f0x20_64 == 0) {
            return 0;
        }
    }
    v4 = (struct s_141215ab0_0 *)sub_141215d50(a2, "kdf-outlen");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215960(v4, &local_e0) == 0) {
            return 0;
        }
        a1->f0x38_64 = local_e0;
    }
    v5 = (struct s_14131fa50_32 *)sub_141215d50(a2, "kdf-ukm");
    if (v5 != NULL) {
        local_e0 = 0;
        sub_1411e1720();
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        if (v5->f0x10_64 != 0 && v5->f0x18_64 != 0) {
            if ((uint32_t)sub_1412158d0(v5, &local_e0, 0, &local_d0) == 0) {
                return 0;
            }
            a1->f0x28_64 = local_e0;
            a1->f0x30_64 = local_d0;
        }
    }
    v6 = (struct s_1412159c0_0 *)sub_141215d50(a2, "pad");
    if (v6 != NULL) {
        if ((uint32_t)sub_1412159a0(v6, &local_d8) == 0) {
            return 0;
        }
        a1->f0x18_32 = a1->f0x18_32 & 0xfffffffe;
        a1->f0x18_32 = a1->f0x18_32 | (local_d8 != 0);
    }
    v7 = (struct s_14131fa50_33 *)sub_141215d50(a2, "cekalg");
    if (v7 == NULL) {
        return 1;
    }
    local_e8 = (uint64_t)&local_c8;
    sub_1411e1720();
    a1->f0x40_64 = 0;
    if (v7->f0x10_64 != 0 && v7->f0x18_64 != 0) {
        if ((uint32_t)sub_141215c30(v7, &local_e8, 80) == 0) {
            return 0;
        }
        v8 = sub_1411edbf0(&local_c8, "providers\\implementations\\exchange\\dh_exch.c", 404) /* likely */;
        a1->f0x40_64 = v8;
        if (v8 == 0) {
            return 0;
        }
    }
    return 1;
}
