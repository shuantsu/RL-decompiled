/* sub_14126f3c0 @ 0x14126f3c0
 * source (likely, from 4 reporter calls): crypto\bn\bn_ctx.c:189-277
 * contains code of (likely; no name: none is this function's alone): BN_CTX_start (crypto\bn\bn_ctx.c:189), BN_STACK_push (crypto\bn\bn_ctx.c:272)
 * 309 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f3c7 __chkstk
 *   0x14126f427 sub_1411e16d0
 *   0x14126f434 sub_1411f1920
 *   0x14126f44c sub_1411f1a40
 *   0x14126f45c sub_1411f1b40
 *   0x14126f461 sub_1411f1920
 *   0x14126f479 sub_1411f1a40
 *   0x14126f487 sub_1411f1b40
 *   0x14126f4b9 memcpy (import)
 *   0x14126f4cf sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95ac0 "crypto\\bn\\bn_ctx.c"
 *   0x141f95ae8 "BN_CTX_start"
 *   0x141f95b08 "BN_STACK_push"
 * interface:
 *   signature: void sub_14126f3c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14126f3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f3c0_0) == 60, "");

// 0x14126f3c0 sub_14126f3c0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_14126f3c0(struct s_14126f3c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7;
    uint64_t v5, v6;

    __chkstk();
    v1 = a1->f0x34_32;
    if (v1 != 0 || a1->f0x38_32 != v1) {
        a1->f0x34_32 = v1 + 1;
        return;
    }
    v2 = a1->f0x2c_32;
    v3 = a1->f0x30_32;
    if (a1->f0x28_32 == v2) {
        if (v2 == 0) {
            v4 = 32;
        } else {
            v4 = (v2 * 3) >> 1;
        }
        v5 = sub_1411e16d0((uint64_t)v4 << 2);
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_ctx.c", 272, "BN_STACK_push");
            v6 = (uint32_t)(v5 + 3);
            sub_1411f1b40(v6, 0xc0100, 0) /* likely */;
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_ctx.c", 189, "BN_CTX_start");
            sub_1411f1b40(v6, (uint32_t)(v5 + 109), 0) /* likely */;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            return;
        }
        v7 = a1->f0x28_32;
        if (v7 != 0) {
            memcpy(v5, a1->f0x20_64, (uint64_t)v7 << 2) /* likely */;
        }
        sub_1411e1720();
        a1->f0x20_64 = v5;
        a1->f0x2c_32 = v4;
    }
    *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)) = v3;
    a1->f0x28_32 = a1->f0x28_32 + 1;
    return;
}
