/* sub_14124a560 @ 0x14124a560
 * 262 bytes, 21 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a57b __chkstk
 *   0x14124a59b provider_init
 *   0x14124a5ba sub_1412643e0
 *   0x14124a5cc sub_1411ecbf0
 *   0x14124a5d9 sub_1411eccf0
 *   0x14124a5e6 sub_1411eccb0
 *   0x14124a5fd sub_141264360
 *   0x14124a620 sub_141248fd0
 *   0x14124a630 sub_1411eccb0
 *   0x14124a639 sub_1411eccb0
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14124a560(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a560_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64; /* struct s_14124a560_32 * */
    uint8_t _pad_0x60[104];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a560_0) == 201, "");

struct s_14124a560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a560_32) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124a560 sub_14124a560 (262 bytes)
// likely: the result (heuristic)
int32_t sub_14124a560(struct s_14124a560_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14124a560_32 *v1;
    uint32_t v2, v4, v5, v6;
    bool v3;

    __chkstk();
    v1 = (struct s_14124a560_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = a2;
    } else {
        if ((uint32_t)provider_init(a1) == 0) {
            return 0xffffffff;
        }
        v2 = 0;
    }
    if ((a1->f0xc8_8 & 1) != 0) {
        if (a3 != 0) {
            if ((uint32_t)sub_1412643e0(a1, 1) /* likely */ == 0) {
                return 0xffffffff;
            }
        }
    }
    v3 = v2 == 0;
    if (!v3) {
        if ((uint32_t)sub_1411ecbf0() != 0) {
            if ((uint32_t)sub_1411eccf0(a1->f0x8_64) != 0) goto L_b12;
            sub_1411eccb0(v1->f0x20_64);
        }
        if ((a1->f0xc8_8 & 1) == 0 || a3 == 0) {
            return 0xffffffff;
        }
        sub_141264360(a1, 1) /* likely */;
        return 0xffffffff;
    }
L_b12:
    v4 = a1->f0x20_32;
    a1->f0x0_32 = a1->f0x0_32 | 2;
    v5 = v4 + 1;
    a1->f0x20_32 = v5;
    if (v4 != 0 || v1 == NULL) {
        v6 = 1;
    } else {
        v6 = (uint32_t)sub_141248fd0(a1);
    }
    if (!v3) {
        sub_1411eccb0(a1->f0x8_64);
        sub_1411eccb0(v1->f0x20_64);
    }
    if (v6 != 0) {
        return v5;
    }
    return 0xffffffff;
}
