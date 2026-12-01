/* sskdf_derive @ 0x1413119a0
 * name: sskdf_derive (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\kdfs\sskdf.c:354-393
 * name from strings (likely, unique): "sskdf_derive" in providers\implementations\kdfs\sskdf.c:354-393
 * 657 bytes, 27 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413119bf __chkstk
 *   0x1413119d3 sub_14028edf0
 *   0x1413119e6 sub_141311d80
 *   0x1413119fa sub_1411f1920
 *   0x141311a12 sub_1411f1a40
 *   0x141311a22 sub_1411ab670
 *   0x141311a3c sub_1411ab670
 *   0x141311a4e sub_141217150
 *   0x141311a5c sub_1411f1920
 *   0x141311a74 sub_1411f1a40
 *   0x141311a85 sub_1411f1b40
 *   0x141311aae sub_1411f3b90
 *   0x141311ac5 sub_141217150
 *   0x141311ad8 sub_141217150
 *   0x141311ae1 sub_1411f1920
 *   0x141311af9 sub_1411f1a40
 *   0x141311b1f sub_141217150
 *   0x141311b58 sub_1411e1a00
 *   0x141311b69 sub_1411f1920
 *   0x141311b81 sub_1411f1a40
 *   0x141311bda sub_141312210
 *   0x141311be9 sub_1411f1920
 *   0x141311c27 sub_141311fa0
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f80678 "KMAC128"
 *   0x141f80688 "KMAC256"
 *   0x141feb360 "KDF"
 *   0x141feb538 "providers\\implementations\\kdfs\\sskdf.c"
 *   0x141feb580 "sskdf_derive"
 * interface:
 *   signature: i32@rax sskdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413119a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413119a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141216e60_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413119a0_0) == 96, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141217150_0; /* likely: accessed elsewhere (types.h) */

// 0x1413119a0 sskdf_derive (657 bytes)
// likely: the result (heuristic)
int32_t sskdf_derive(struct s_1413119a0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411f3b90_0 *v1;
    struct s_141216e60_0 *v2;
    struct s_141217150_0 *v3;
    uint64_t v4, v6, v7, v8, v11, v12, v13, v14;
    int32_t v5, v10;
    void *v9, *v15;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141311d80(a1, a4) == 0) {
        return 0;
    }
    if (a1->f0x28_64 != 0) {
        v1 = (struct s_1411f3b90_0 *)sub_1411ab670((void *)a1 + 16);
        v2 = (struct s_141216e60_0 *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_141217150_0 *)sub_1411ab670(v2);
            if ((uint32_t)sub_141217150(v3, "HMAC") == 0) {
                if ((uint32_t)sub_141217150(v3, "KMAC128") == 0) {
                    if ((uint32_t)sub_141217150(v3, "KMAC256") == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 386, "sskdf_derive");
                        v4 = 137;
                        sub_1411f1b40(57, v4, 0) /* likely */;
                        return 0;
                    }
                }
                v5 = (uint32_t)sub_141217150(v3, "KMAC128") != 0 ? (uint32_t)164 : 132;
                v6 = 3;
                v7 = (uint64_t)"KDF";
            } else {
                if (v1 == NULL) {
                    sub_1411f1920();
                    v8 = 370;
                    v9 = (void *)"sskdf_derive";
                    sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", v8, v9);
                    v4 = 129;
                    sub_1411f1b40(57, v4, 0) /* likely */;
                    return 0;
                }
                v10 = (uint32_t)sub_1411f3b90(v1);
                if (v10 <= 0) {
                    return 0;
                }
                v5 = v10;
                v6 = 0;
                v7 = 0;
            }
            v11 = a1->f0x48_64;
            if (v11 != 0) {
                v12 = a1->f0x50_64;
                if (v12 != 0) goto L_b23;
            }
            v12 = v5;
            v11 = sub_1411e1a00(v12);
            a1->f0x48_64 = v11;
            if (v11 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 393, "sskdf_derive");
                v4 = 0xc0100;
                sub_1411f1b40(57, v4, 0) /* likely */;
                return 0;
            }
            a1->f0x50_64 = v12;
        L_b23:
            v13 = sub_141312210(a1->f0x8_64, v7, v6, a1->f0x58_64, v11, v12, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64, a1->f0x40_64, a2, a3);
            return v13;
        }
        if (v1 != NULL) {
            v13 = sub_141311fa0(v1, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64, a1->f0x40_64, 0, a2, a3);
            return v13;
        }
        sub_1411f1920();
        v14 = 407;
        v15 = (void *)"sskdf_derive";
        sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", v14, v15);
        v4 = 129;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\sskdf.c", 354, "sskdf_derive");
        v4 = 132;
    }
    sub_1411f1b40(57, v4, 0) /* likely */;
    return 0;
}
