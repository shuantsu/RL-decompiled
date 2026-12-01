/* sub_1416c28b0 @ 0x1416c28b0
 * 379 bytes, 22 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c2913 sub_1416c8bb0
 *   0x1416c2964 (indirect)
 *   0x1416c29a4 (indirect)
 *   0x1416c29ed sub_1416c2620
 *   0x1416c2a04 memcpy (import)
 *   0x1416c2a11 sub_1416c2a30
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c28b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c2620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416c28b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[200];
    uint64_t f0x120_64; /* struct s_1416c28b0_32 * */
    uint8_t _pad_0x128[240];
    uint64_t f0x218_64; /* pointer */
    uint32_t f0x220_32;
    uint8_t _pad_0x224[4];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint8_t _pad_0x240[312];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint8_t f0x384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c28b0_0) == 901, "");

struct s_1416c28b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c28b0_32) == 112, "");

// 0x1416c28b0 sub_1416c28b0 (379 bytes)
// likely: the result (heuristic)
int32_t sub_1416c28b0(struct s_1416c28b0_0 *a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;
    int32_t v7;
    struct s_1416c28b0_32 *v8;

    v1 = a1->f0x380_32;
    if (v1 == 0) {
        if (a1->f0x378_64 == 0) {
            if ((uint8_t)sub_1416c8bb0(a1) == 0) {
                a1->f0x220_32 = 1;
                return 0;
            }
        }
    } else {
        if (v1 == 2) {
            a1->f0x220_32 = 36;
            return 0;
        }
        if (v1 == 3) {
            a1->f0x220_32 = 33;
            return 0;
        }
    }
    a1->f0x380_32 = 1;
    if (a3 != 0) {
        v2 = sub_1416c2620(a1, (uint32_t)a3);
        if (v2 == 0) {
            return 0;
        }
        memcpy(v2, a2, (int64_t)a3) /* likely */;
        v3 = sub_1416c2a30(a1, (uint32_t)a3, a4);
        return v3;
    }
    a1->f0x384_8 = a4;
    if (a4 == 0) {
        return 1;
    }
    v4 = a1->f0x30_64;
    v5 = a1->f0x38_64;
    a1->f0x238_64 = v4;
    a1->f0x50_64 = v5;
    v6 = (uint32_t)((fn_t)a1->f0x218_64)(a1, v4, v5, (void *)a1 + 48) /* likely */;
    a1->f0x220_32 = v6;
    if (v6 != 0) {
        a1->f0x230_64 = a1->f0x228_64;
        a1->f0x218_64 = (uint64_t)sub_1416c28a0;
        return 0;
    }
    v7 = a1->f0x380_32;
    if (v7 < 0) {
        return 1;
    }
    if (v7 < 2) {
        a1->f0x380_32 = 2;
    } else if (v7 == 3) {
        v8 = (struct s_1416c28b0_32 *)a1->f0x120_64;
        ((fn_t)v8->f0x68_64)(v8, a1->f0x238_64, a1->f0x30_64, (void *)a1 + 768) /* likely */;
        a1->f0x238_64 = a1->f0x30_64;
        return (uint64_t)(uint32_t)(a3 + 2);
    }
    return 1;
}
