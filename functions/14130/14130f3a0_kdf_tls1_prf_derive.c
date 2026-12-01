/* kdf_tls1_prf_derive @ 0x14130f3a0
 * name: kdf_tls1_prf_derive (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\tls1_prf.c:143-155
 * name from strings (likely, unique): "kdf_tls1_prf_derive" in providers\implementations\kdfs\tls1_prf.c:143-155
 * 333 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f3b5 __chkstk
 *   0x14130f3c9 sub_14028edf0
 *   0x14130f3d8 sub_14130f500
 *   0x14130f3ea sub_1411f1920
 *   0x14130f402 sub_1411f1a40
 *   0x14130f414 sub_1411f1b40
 *   0x14130f439 sub_1411f1920
 *   0x14130f451 sub_1411f1a40
 *   0x14130f46c sub_1411f1920
 *   0x14130f484 sub_1411f1a40
 *   0x14130f49b sub_1411f1920
 *   0x14130f4b3 sub_1411f1a40
 *   0x14130f4e3 sub_14130f910
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feaa10 "providers\\implementations\\kdfs\\tls1_prf.c"
 *   0x141feaa58 "kdf_tls1_prf_derive"
 * interface:
 *   signature: i32@rax kdf_tls1_prf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130f3a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130f3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141216e60_0 * */
    uint64_t f0x10_64; /* struct s_141216e60_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1024];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130f3a0_0) == 1072, "");

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

// 0x14130f3a0 kdf_tls1_prf_derive (333 bytes)
// likely: the result (heuristic)
int32_t kdf_tls1_prf_derive(struct s_14130f3a0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_141216e60_0 *v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_14130f500(a1, a4) == 0) {
        return 0;
    }
    v1 = (struct s_141216e60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            v3 = a1->f0x428_64;
            if (v3 != 0) {
                if (a3 != 0) {
                    v4 = sub_14130f910(v1, a1->f0x10_64, v2, a1->f0x20_64, (void *)a1 + 40, v3, a2, a3);
                    return v4;
                }
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\tls1_prf.c", 155, "kdf_tls1_prf_derive");
                v5 = (uint32_t)(a3 + 105);
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\tls1_prf.c", 151, "kdf_tls1_prf_derive");
                v5 = 140;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\tls1_prf.c", 147, "kdf_tls1_prf_derive");
            v5 = 132;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\tls1_prf.c", 143, "kdf_tls1_prf_derive");
        v5 = 129;
    }
    sub_1411f1b40(57, v5, 0) /* likely */;
    return 0;
}
