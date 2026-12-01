/* ecdh_X9_63_kdf_derive @ 0x141320770
 * name: ecdh_X9_63_kdf_derive (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\exchange\ecdh_exch.c:442-545
 * name from strings (likely, unique-among): "ecdh_X9_63_kdf_derive" in providers\implementations\exchange\ecdh_exch.c:521-527
 * also contains code of (likely, inlined): ecdh_plain_derive (providers\implementations\exchange\ecdh_exch.c:442, in 2 functions)
 * 498 bytes, 23 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132077b __chkstk
 *   0x1413207d9 sub_1411f1920
 *   0x1413207f1 sub_1411f1a40
 *   0x141320817 sub_1402790a0
 *   0x141320824 sub_141224b90
 *   0x14132084e sub_1411ee6f0
 *   0x14132085b sub_1411f1920
 *   0x141320873 sub_1411f1a40
 *   0x141320890 sub_141320f50
 *   0x1413208d3 sub_1412c01f0
 *   0x1413208fb sub_1411ee570
 *   0x141320902 sub_1411f1920
 *   0x14132091a sub_1411f1a40
 *   0x14132092b sub_1411f1b40
 * tail calls:
 *   sub_141320f50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2fa0 "providers\\implementations\\exchange\\ecdh_exch.c"
 *   0x141ff2fe8 "ecdh_plain_derive"
 *   0x141ff3000 "ecdh_X9_63_kdf_derive"
 * interface:
 *   signature: i32@rax ecdh_X9_63_kdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141320770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141320770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1402790a0_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320770_0) == 64, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141320770 ecdh_X9_63_kdf_derive (498 bytes)
// likely: the result (heuristic)
int32_t ecdh_X9_63_kdf_derive(struct s_141320770_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v10;
    uint64_t v2, v4, v6, v8, v9;
    struct s_1402790a0_0 *v3;
    void *v5;
    struct s_1411eec60_0 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return sub_141320f50(a1, a2, a3, a4);
    }
    if (v1 != 1) {
        return 0;
    }
    v2 = a1->f0x38_64;
    if (a2 != 0) {
        if (v2 <= a4) {
            v3 = (struct s_1402790a0_0 *)a1->f0x8_64;
            if (v3 == NULL || a1->f0x10_64 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\exchange\\ecdh_exch.c", 442, "ecdh_plain_derive");
                v4 = 128;
            } else {
                v5 = (void *)sub_1402790a0(v3);
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v6 = (uint64_t)((int64_t)(int32_t)sub_141224b90(v5) + 7) >> 3;
                }
                shadow_0 = v6;
                v7 = (struct s_1411eec60_0 *)sub_1411ee6f0(v6, "providers\\implementations\\exchange\\ecdh_exch.c") /* likely */;
                if (v7 != NULL) {
                    v8 = sub_141320f50(a1, v7, &shadow_0, v6);
                    v9 = shadow_0;
                    if ((uint32_t)v8 == 0) {
                        v10 = 0;
                    } else if ((uint32_t)sub_1412c01f0(a2, a1->f0x38_64, v7, v9, a1->f0x28_64, a1->f0x30_64, a1->f0x20_64, a1->f0x0_64, 0) == 0) {
                        v10 = 0;
                    } else {
                        *(uint64_u *)a3 = a1->f0x38_64;
                        v10 = 1;
                    }
                    sub_1411ee570(v7, v9, "providers\\implementations\\exchange\\ecdh_exch.c", 545) /* likely */;
                    return v10;
                }
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\exchange\\ecdh_exch.c", 527, "ecdh_X9_63_kdf_derive");
                v4 = 0xc0100;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\exchange\\ecdh_exch.c", 521, "ecdh_X9_63_kdf_derive");
            v4 = 106;
        }
        sub_1411f1b40(57, v4, 0) /* likely */;
        v10 = 0;
    } else {
        *(uint64_u *)a3 = v2;
        v10 = a2 + 1;
    }
    return v10;
}
