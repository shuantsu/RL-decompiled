/* dh_X9_42_kdf_derive @ 0x14131f600
 * name: dh_X9_42_kdf_derive (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\exchange\dh_exch.c:152-218
 * name from strings (likely, unique-among): "dh_X9_42_kdf_derive" in providers\implementations\exchange\dh_exch.c:192-198
 * also contains code of (likely, inlined): dh_plain_derive (providers\implementations\exchange\dh_exch.c:152, in 2 functions)
 * 533 bytes, 23 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131f60b __chkstk
 *   0x14131f61f sub_14028edf0
 *   0x14131f673 sub_1411f1920
 *   0x14131f68b sub_1411f1a40
 *   0x14131f6b1 sub_1412393f0
 *   0x14131f6d1 sub_1411ee6f0
 *   0x14131f6de sub_1411f1920
 *   0x14131f6f6 sub_1411f1a40
 *   0x14131f71f sub_14131fed0
 *   0x14131f773 sub_1412bda80
 *   0x14131f798 sub_1411ee570
 *   0x14131f79f sub_1411f1920
 *   0x14131f7b7 sub_1411f1a40
 *   0x14131f7c8 sub_1411f1b40
 *   0x14131f806 sub_14131fed0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2b10 "providers\\implementations\\exchange\\dh_exch.c"
 *   0x141ff2b50 "dh_plain_derive"
 *   0x141ff2b60 "dh_X9_42_kdf_derive"
 * interface:
 *   signature: i32@rax dh_X9_42_kdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14131f600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1412393f0_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f600_0) == 72, "");

struct s_1412393f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x14131f600 dh_X9_42_kdf_derive (533 bytes)
// likely: the result (heuristic)
int32_t dh_X9_42_kdf_derive(struct s_14131f600_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v7, v8;
    struct s_1412393f0_0 *v3;
    struct s_1411eec60_0 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return sub_14131fed0(a1, a2, a3, a4, a1->f0x18_32 & 1);
    }
    if (v1 != 1) {
        return 0;
    }
    v2 = a1->f0x38_64;
    if (a2 != NULL) {
        if (v2 <= a4) {
            v3 = (struct s_1412393f0_0 *)a1->f0x8_64;
            if (v3 == NULL || a1->f0x10_64 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\exchange\\dh_exch.c", 152, "dh_plain_derive");
                v4 = 128;
            } else {
                v5 = (int32_t)sub_1412393f0(v3);
                shadow_0 = v5;
                v6 = (struct s_1411eec60_0 *)sub_1411ee6f0(v5, "providers\\implementations\\exchange\\dh_exch.c") /* likely */;
                if (v6 != NULL) {
                    v7 = sub_14131fed0(a1, v6, &shadow_0, v5, 1);
                    v8 = shadow_0;
                    if ((uint32_t)v7 == 0) {
                        v9 = 0;
                    } else {
                        if (a1->f0x1c_32 == 1) {
                            if ((uint32_t)sub_1412bda80(a2, a1->f0x38_64, v6, v8, a1->f0x40_64, a1->f0x28_64, a1->f0x30_64, a1->f0x20_64, a1->f0x0_64, 0) == 0) {
                                v9 = 0;
                                sub_1411ee570(v6, v8, "providers\\implementations\\exchange\\dh_exch.c", 218) /* likely */;
                                return v9;
                            }
                        }
                        *(uint64_u *)a3 = a1->f0x38_64;
                        v9 = 1;
                    }
                    sub_1411ee570(v6, v8, "providers\\implementations\\exchange\\dh_exch.c", 218) /* likely */;
                    return v9;
                }
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\exchange\\dh_exch.c", 198, "dh_X9_42_kdf_derive");
                v4 = 0xc0100;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\exchange\\dh_exch.c", 192, "dh_X9_42_kdf_derive");
            v4 = 106;
        }
        sub_1411f1b40(57, v4, 0) /* likely */;
        v9 = 0;
        return v9;
    }
    *(uint64_u *)a3 = v2;
    return v1;
}
