/* sub_14124a2d0 @ 0x14124a2d0
 * source (likely, from 2 reporter calls): crypto\provider_core.c:1577-1581
 * contains code of (likely; no name: none is this function's alone): ossl_provider_set_operation_bit (crypto\provider_core.c:1581)
 * 286 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a2e0 __chkstk
 *   0x14124a307 sub_1411eccf0
 *   0x14124a34d sub_1411e1760
 *   0x14124a35e sub_1411eccb0
 *   0x14124a363 sub_1411f1920
 *   0x14124a37b sub_1411f1a40
 *   0x14124a38c sub_1411f1b40
 *   0x14124a3b1 memset (import)
 *   0x14124a3cf sub_1411eccb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a578 "ossl_provider_set_operation_bit"
 * interface:
 *   signature: i32@rax sub_14124a2d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124a2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14124a2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a2d0_0) == 192, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124a2d0 sub_14124a2d0 (286 bytes)
// likely: the result (heuristic)
int32_t sub_14124a2d0(struct s_14124a2d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    __chkstk();
    v1 = a2 >> 3;
    v2 = sub_1411eccf0(a1->f0xb8_64);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    if (a1->f0xb0_64 <= v1) {
        v3 = v1 + 1;
        v4 = sub_1411e1760(a1->f0xa8_64, v3, "crypto\\provider_core.c", 1577) /* likely */;
        if (v4 == 0) {
            sub_1411eccb0(a1->f0xb8_64);
            sub_1411f1920();
            sub_1411f1a40("crypto\\provider_core.c", 1581, "ossl_provider_set_operation_bit");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            return 0;
        }
        v5 = a1->f0xb0_64;
        a1->f0xa8_64 = v4;
        memset(v5 + v4, 0, v1 - v5 + 1) /* likely */;
        a1->f0xb0_64 = v3;
    }
    v6 = a1->f0xa8_64 + v1;
    *(uint8_t *)v6 = *(uint8_t *)v6 | (1 << ((uint8_t)a2 & 7));
    sub_1411eccb0(a1->f0xb8_64);
    return 1;
}
