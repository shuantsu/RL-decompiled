/* sub_14130f500 @ 0x14130f500
 * source (likely, from 1 reporter call): providers\implementations\kdfs\tls1_prf.c:193
 * 485 bytes, 18 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f513 __chkstk
 *   0x14130f524 sub_14122f1d0
 *   0x14130f53f sub_141215d50
 *   0x14130f558 sub_14122e040
 *   0x14130f583 sub_14133c4b0
 *   0x14130f5ae sub_14133c4b0
 *   0x14130f5c2 sub_141216f80
 *   0x14130f5e6 sub_14133c4b0
 *   0x14130f5f9 sub_141215d50
 *   0x14130f61b sub_1411e1820
 *   0x14130f636 sub_1412158d0
 *   0x14130f64d sub_141215d50
 *   0x14130f69c sub_1412158d0
 *   0x14130f6c0 sub_141215d50
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f591f8 "MD5"
 *   0x141f591fc "SHA1"
 *   0x141f5a294 "HMAC"
 *   0x141f5a29c "digest"
 *   0x141f628ac "secret"
 *   0x141f628b4 "seed"
 *   0x141f79130 "MD5-SHA1"
 *   0x141feaa10 "providers\\implementations\\kdfs\\tls1_prf.c"
 * interface:
 *   signature: i32@rax sub_14130f500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130f3a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130f500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141216f80_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1024];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f500_0) == 1072, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130f500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f500_32) == 24, "");

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_14130f500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f500_33) == 32, "");

// 0x14130f500 sub_14130f500 (485 bytes)
// likely: the result (heuristic)
int32_t sub_14130f500(struct s_14130f500_0 *a1, void *a2)
{
    uint64_t v1, v4, v5;
    struct s_141216690_0 *v2;
    struct s_14130f500_33 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if (sub_141215d50(a2, "digest") != 0) {
        if ((uint32_t)sub_14122e040() != 0) {
            sub_141216f80(a1->f0x10_64);
            if ((uint32_t)sub_14133c4b0((void *)a1 + 8, a2, "HMAC", 0, 0, v1) == 0) {
                return 0;
            }
        } else {
            if ((uint32_t)sub_14133c4b0((void *)a1 + 8, a2, "HMAC", 0, "MD5", v1) == 0) {
                return 0;
            }
            if ((uint32_t)sub_14133c4b0((void *)a1 + 16, a2, "HMAC", 0, "SHA1", v1) == 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_141216690_0 *)sub_141215d50(a2, "secret");
    if (v2 != NULL) {
        sub_1411e1820(a1->f0x18_64, a1->f0x20_64, "providers\\implementations\\kdfs\\tls1_prf.c", 193) /* likely */;
        a1->f0x18_64 = 0;
        if ((uint32_t)sub_1412158d0(v2, (void *)a1 + 24, 0, (void *)a1 + 32) == 0) {
            return 0;
        }
    }
    v3 = (struct s_14130f500_33 *)sub_141215d50(a2, "seed");
    if (v3 == NULL) {
        return 1;
    }
    do {
        v4 = a1->f0x428_64;
        shadow_1 = (uint64_t)a1 + 40 + v4;
        shadow_0 = 0;
        if (v3->f0x18_64 == 0 || v3->f0x10_64 == 0) {
            v5 = 0;
            goto continue_b15;
        }
        if ((uint32_t)sub_1412158d0(v3, &shadow_1, 1024 - v4, &shadow_0) == 0) {
            return 0;
        }
        v5 = shadow_0;
    continue_b15:
        a1->f0x428_64 = a1->f0x428_64 + v5;
        v3 = (struct s_14130f500_33 *)sub_141215d50((void *)v3 + 40, "seed");
    } while (v3 != NULL);
    return 1;
}
