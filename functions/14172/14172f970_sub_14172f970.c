/* sub_14172f970 @ 0x14172f970
 * 315 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f995 sub_141730280
 *   0x14172f9e2 sub_141730fb0
 *   0x14172fa01 sub_141730fb0
 *   0x14172fa1b sub_141730fb0
 *   0x14172fa58 TlsGetValue (import)
 *   0x14172fa71 sub_141730200
 *   0x14172fa8e sub_141730a50
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142537168 g_142537168 read 8
 * interface:
 *   signature: i64@rax sub_14172f970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14172f970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14172f970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127676];
    uint32_t f0x1f2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172f970_0) == 127680, "");

struct s_141730a50_1; /* likely: accessed elsewhere (types.h) */

// 0x14172f970 sub_14172f970 (315 bytes)
// likely: the result (heuristic)
uint64_t sub_14172f970(struct s_14172f970_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    struct s_141730a50_1 *v4;

    if (*(uint64_u *)&g_142537168 != 2) {
        if ((uint8_t)sub_141730280() == 0) {
            return 0;
        }
    }
    if (a2 > 1024 || a3 > 1024) {
        if (a2 <= 8128) {
            if (a3 <= 64) {
                v1 = sub_141730fb0(a1, a2);
                return v1;
            }
            v2 = a2 + a3;
            if (v2 <= 8128) {
                v3 = sub_141730fb0(a1, v2);
                if (v3 == 0) {
                    return 0;
                }
                return (a3 - 1 + v3) & -a3;
            }
        }
        v4 = (struct s_141730a50_1 *)TlsGetValue(a1->f0x1f2bc_32) /* likely */;
        if (v4 == NULL) {
            v4 = (struct s_141730a50_1 *)sub_141730200((void *)a1 + 0x1f2bc, a1, (void *)a1 + 16);
        }
        v1 = sub_141730a50(a1, v4, a2, a3 < 64 ? 64 : a3);
    } else {
        v1 = sub_141730fb0(a1, (a3 - 1 + (a2 != 0 ? a2 : 8)) & -a3);
    }
    return v1;
}
