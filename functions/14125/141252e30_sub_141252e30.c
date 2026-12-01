/* sub_141252e30 @ 0x141252e30
 * 283 bytes, 19 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252e40 __chkstk
 *   0x141252e5b sub_140323d00
 *   0x141252e63 sub_141293060
 *   0x141252e78 sub_1412396e0
 *   0x141252e91 sub_140ce8a50
 *   0x141252ea8 sub_141296020
 *   0x141252eca sub_141214250
 *   0x141252eeb sub_141214250
 *   0x141252f0c sub_1411ecd90
 *   0x141252f18 sub_141239180
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141252e30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141252e30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141252e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141214250_0 * */
    uint64_t f0x70_64; /* struct s_141214250_0 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252e30_0) == 176, "");

struct s_141252e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_141214250_16 * */
    uint64_t f0x70_64; /* struct s_141214250_16 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252e30_32) == 124, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

// 0x141252e30 sub_141252e30 (283 bytes)
// likely: the result (heuristic)
void *sub_141252e30(struct s_141252e30_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141252e30_32 *v2;
    bool v3;
    struct s_141214250_0 *v4;
    struct s_141214250_16 *v5;
    struct s_141214250_0 *v6;
    struct s_141214250_16 *v7;

    __chkstk();
    if (a1->f0xa0_64 != 0) {
        return NULL;
    }
    v1 = sub_140323d00(a1);
    if (v1 != sub_141293060()) {
        return NULL;
    }
    v2 = (struct s_141252e30_32 *)sub_1412396e0(a1->f0xa8_64);
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x60_32 = (uint32_t)sub_140ce8a50(a1);
    v3 = (a2 & 4) == 0;
    if (!v3) {
        if ((uint32_t)sub_141296020((void *)v2 + 8, (void *)a1 + 8) == 0) {
            sub_141239180(v2);
            return NULL;
        }
    }
    v2->f0x78_32 = a1->f0x78_32;
    if (((uint8_t)a2 & 2) != 0) {
        if (v3) {
            sub_141239180(v2);
            return NULL;
        }
        v4 = (struct s_141214250_0 *)a1->f0x68_64;
        if (v4 != NULL) {
            v5 = (struct s_141214250_16 *)sub_141214250(v4);
            v2->f0x68_64 = (uint64_t)v5;
            if (v5 == NULL) {
                sub_141239180(v2);
                return NULL;
            }
        }
    }
    if (((uint8_t)a2 & 1) != 0) {
        if (v3) {
            sub_141239180(v2);
            return NULL;
        }
        v6 = (struct s_141214250_0 *)a1->f0x70_64;
        if (v6 != NULL) {
            v7 = (struct s_141214250_16 *)sub_141214250(v6);
            v2->f0x70_64 = (uint64_t)v7;
            if (v7 == NULL) {
                sub_141239180(v2);
                return NULL;
            }
        }
    }
    if ((uint32_t)sub_1411ecd90(6, (void *)v2 + 144, (void *)a1 + 144) != 0) {
        return (void *)v2;
    }
    sub_141239180(v2);
    return NULL;
}
