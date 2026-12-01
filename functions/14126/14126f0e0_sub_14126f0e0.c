/* sub_14126f0e0 @ 0x14126f0e0
 * source (likely, from 3 reporter calls): crypto\bn\bn_ctx.c:227-326
 * contains code of (likely; no name: none is this function's alone): BN_CTX_get (crypto\bn\bn_ctx.c:227), BN_POOL_get (crypto\bn\bn_ctx.c:326)
 * 462 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f0e7 __chkstk
 *   0x14126f133 sub_1411e16d0
 *   0x14126f140 sub_1411f1920
 *   0x14126f158 sub_1411f1a40
 *   0x14126f168 sub_1411f1b40
 *   0x14126f18b sub_141215130
 *   0x14126f19d sub_141214b40
 *   0x14126f246 sub_1411f1920
 *   0x14126f25e sub_1411f1a40
 *   0x14126f26d sub_1411f1b40
 *   0x14126f287 sub_141214ca0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95ac0 "crypto\\bn\\bn_ctx.c"
 *   0x141f95af8 "BN_CTX_get"
 *   0x141f95b18 "BN_POOL_get"
 * interface:
 *   signature: i64@rax sub_14126f0e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14126f0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14126f0e0_16 * */
    uint64_t f0x8_64; /* struct s_14126f0e0_16 * */
    uint64_t f0x10_64; /* struct s_14126f0e0_16 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f0e0_0) == 64, "");

struct s_14126f0e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[360];
    uint64_t f0x180_64;
    uint64_t f0x188_64; /* struct s_14126f0e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f0e0_16) == 400, "");

// 0x14126f0e0 sub_14126f0e0 (462 bytes)
// likely: the result (heuristic)
struct s_14126f0e0_16 *sub_14126f0e0(struct s_14126f0e0_0 *a1)
{
    uint32_t v1, v2;
    struct s_14126f0e0_16 *v3, *v4;
    uint64_t v5, v6, v7;

    __chkstk();
    if (a1->f0x34_32 != 0) {
        return NULL;
    }
    if (a1->f0x38_32 != 0) {
        return NULL;
    }
    v1 = a1->f0x18_32;
    v2 = a1->f0x3c_32;
    if (v1 != a1->f0x1c_32) {
        if (v1 != 0) {
            if (((uint8_t)v1 & 0xf) == 0) {
                a1->f0x8_64 = *(uint64_u *)(a1->f0x8_64 + 392);
            }
        } else {
            a1->f0x8_64 = a1->f0x0_64;
        }
        v3 = (struct s_14126f0e0_16 *)(a1->f0x8_64 + (uint64_t)(v1 & 0xf) * 24);
        a1->f0x18_32 = v1 + 1;
    } else {
        v3 = (struct s_14126f0e0_16 *)sub_1411e16d0(400);
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_ctx.c", 326, "BN_POOL_get");
            sub_1411f1b40((uint32_t)((uint64_t)v3 + 3), 0xc0100, 0) /* likely */;
            goto L_b18;
        }
        v4 = v3;
        v5 = 16;
        for (;;) {
            sub_141215130(v4);
            if ((v2 & 8) != 0) {
                sub_141214b40(v4, 8);
            }
            v6 = v5 - 1;
            if (v5 != 1) {
                v4 = (void *)v4 + 24;
                v5 = v6;
            } else {
                break;
            }
        }
        v7 = a1->f0x10_64;
        v3->f0x188_64 = v6;
        v3->f0x180_64 = v7;
        if (a1->f0x0_64 != 0) {
            *(ptr_u *)(a1->f0x10_64 + 392) = v3;
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x1c_32 = a1->f0x1c_32 + 16;
            a1->f0x18_32 = a1->f0x18_32 + 1;
        } else {
            a1->f0x0_64 = (uint64_t)v3;
            a1->f0x10_64 = (uint64_t)v3;
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x1c_32 = a1->f0x1c_32 + 16;
            a1->f0x18_32 = a1->f0x18_32 + 1;
        }
    }
    if (v3 != NULL) {
        sub_141214ca0(v3);
        v3->f0x14_32 = v3->f0x14_32 & 0xfffffffb;
        a1->f0x30_32 = a1->f0x30_32 + 1;
        return v3;
    }
L_b18:
    a1->f0x38_32 = 1;
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_ctx.c", 227, "BN_CTX_get");
    sub_1411f1b40(3, 109, 0) /* likely */;
    return NULL;
}
