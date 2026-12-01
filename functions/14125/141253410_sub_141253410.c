/* sub_141253410 @ 0x141253410
 * 272 bytes, 18 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141253420 __chkstk
 *   0x14125343b sub_1402fe560
 *   0x141253443 sub_141293a30
 *   0x141253458 sub_141239c20
 *   0x14125347d sub_141296020
 *   0x14125349f sub_141214250
 *   0x1412534c0 sub_141214250
 *   0x1412534e1 sub_1411ecd90
 *   0x1412534ed sub_141239710
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141253410(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141253410_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141253410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141214250_0 * */
    uint64_t f0x68_64; /* struct s_141214250_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141253410_0) == 184, "");

struct s_141253410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141214250_16 * */
    uint64_t f0x68_64; /* struct s_141214250_16 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141253410_32) == 116, "");

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

// 0x141253410 sub_141253410 (272 bytes)
// likely: the result (heuristic)
void *sub_141253410(struct s_141253410_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141253410_32 *v2;
    bool v3;
    struct s_141214250_0 *v4;
    struct s_141214250_16 *v5;
    struct s_141214250_0 *v6;
    struct s_141214250_16 *v7;

    __chkstk();
    if (a1->f0xa0_64 != 0) {
        return NULL;
    }
    v1 = sub_1402fe560(a1);
    if (v1 != sub_141293a30()) {
        return NULL;
    }
    v2 = (struct s_141253410_32 *)sub_141239c20(a1->f0xb0_64);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (a2 & 4) == 0;
    if (!v3) {
        if ((uint32_t)sub_141296020((void *)v2 + 8, (void *)a1 + 8) == 0) {
            sub_141239710(v2);
            return NULL;
        }
    }
    v2->f0x70_32 = a1->f0x70_32;
    if (((uint8_t)a2 & 2) != 0) {
        if (v3) {
            sub_141239710(v2);
            return NULL;
        }
        v4 = (struct s_141214250_0 *)a1->f0x60_64;
        if (v4 != NULL) {
            v5 = (struct s_141214250_16 *)sub_141214250(v4);
            v2->f0x60_64 = (uint64_t)v5;
            if (v5 == NULL) {
                sub_141239710(v2);
                return NULL;
            }
        }
    }
    if (((uint8_t)a2 & 1) != 0) {
        if (v3) {
            sub_141239710(v2);
            return NULL;
        }
        v6 = (struct s_141214250_0 *)a1->f0x68_64;
        if (v6 != NULL) {
            v7 = (struct s_141214250_16 *)sub_141214250(v6);
            v2->f0x68_64 = (uint64_t)v7;
            if (v7 == NULL) {
                sub_141239710(v2);
                return NULL;
            }
        }
    }
    if ((uint32_t)sub_1411ecd90(7, (void *)v2 + 136, (void *)a1 + 136) != 0) {
        return (void *)v2;
    }
    sub_141239710(v2);
    return NULL;
}
