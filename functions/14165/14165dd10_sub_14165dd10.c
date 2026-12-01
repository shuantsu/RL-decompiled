/* sub_14165dd10 @ 0x14165dd10
 * 227 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165dd3c sub_141613380
 *   0x14165dd4e sub_14165ad40
 *   0x14165dd62 sub_1413c5580
 *   0x14165dd7b sub_141652250
 *   0x14165dd8e sub_14163b4d0
 *   0x14165ddbc sub_141613380
 *   0x14165ddce sub_14165ad40
 *   0x14165ddde sub_1413c5580
 * tail calls:
 *   sub_141579100
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: void sub_14165dd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165dd10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dd10_2) == 16, "");

struct s_14165dd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141579100_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dd10_0) == 80, "");

struct s_141652250_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165dd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dd10_32) == 28, "");

struct s_141579100_0; /* likely: accessed elsewhere (types.h) */

struct s_14165dd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165dd10_33) == 28, "");

// 0x14165dd10 sub_14165dd10 (227 bytes)
// likely: that there is no result (heuristic)
void sub_14165dd10(struct s_14165dd10_0 *a1, struct s_141652250_1 *a2, struct s_14165dd10_2 *a3)
{
    uint16_t v1;
    uint8_t v2;
    struct s_14165dd10_32 *v3;
    uint32_t v4, v8;
    struct s_141579100_0 *v5;
    uint64_t v6;
    struct s_14165dd10_33 *v7;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a3->f0xc_32;
    v2 = (uint8_t)v1 & 3;
    if (v2 == 1) {
        if ((v2 & (uint8_t)(v1 >> 2)) == 0) {
            sub_14165ad40(a1, sub_141613380(local_18, 1078, a1), &g_142025580);
            v3 = (struct s_14165dd10_32 *)local_10;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) {
                return;
            }
            sub_1413c5580(v3);
            return;
        }
    }
    v5 = (struct s_141579100_0 *)a1->f0x48_64;
    v6 = sub_141652250(a1, a2, a3);
    if (v6 != 0) {
        if (v6 != sub_14163b4d0(a1, v5)) {
            sub_141579100(v5); return;
        }
    }
    sub_14165ad40(a1, sub_141613380(local_18, 1014, a1), &g_142025580);
    v7 = (struct s_14165dd10_33 *)local_10;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
