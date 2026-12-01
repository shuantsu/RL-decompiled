/* sub_141265e50 @ 0x141265e50
 * source (likely, from 1 reporter call): crypto\bio\ossl_core_bio.c:52
 * 131 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265e5b __chkstk
 *   0x141265e66 sub_141265cf0
 *   0x141265e76 sub_1411e3420
 *   0x141265ea3 sub_1411e2750
 *   0x141265eac sub_1411ecb70
 *   0x141265ec1 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91170 "crypto\\bio\\ossl_core_bio.c"
 * interface:
 *   signature: i64@rax sub_141265e50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_141265e50_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411e2750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265e50_16) == 24, "");

// 0x141265e50 sub_141265e50 (131 bytes)
// likely: the result (heuristic)
struct s_141265e50_16 *sub_141265e50(struct s_1411e2750_0 *a1)
{
    struct s_141265e50_16 *v1;
    int32_t v2;

    __chkstk();
    v1 = (struct s_141265e50_16 *)sub_141265cf0();
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint32_t)sub_1411e3420(a1) != 0) {
        v1->f0x10_64 = (uint64_t)a1;
        return v1;
    }
    v2 = v1->f0x0_32;
    v1->f0x0_32 = v2 - 1;
    if (v2 <= 1) {
        sub_1411e2750(v1->f0x10_64);
        sub_1411ecb70(v1->f0x8_64);
        sub_1411e1720();
    }
    return NULL;
}
