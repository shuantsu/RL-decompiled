/* sub_141004300 @ 0x141004300
 * 188 bytes, 19 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100435e sub_1410019b0
 *   0x141004392 sub_1410019b0
 *   0x1410043a3 sub_140fbca30
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141004300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141004300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1410019b0_1 * */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* struct s_141004300_0 * */
    uint64_t f0x78_64; /* struct s_141004300_0 * */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004300_0) == 205, "");

struct s_1410019b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141004300 sub_141004300 (188 bytes)
// likely: the result (heuristic)
int32_t sub_141004300(struct s_141004300_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_141004300_0 *v2, *v3, *v5;
    struct s_1410019b0_1 *v4, *v6;
    uint64_t local_18;
    uint32_t local_10;

    local_18 = a2;
    v1 = a1->f0xcc_8 & 0x40;
    local_10 = 0;
    if (v1 == 0) {
        v2 = NULL;
        for (;;) {
            if (v2 == NULL) {
                v2 = (struct s_141004300_0 *)a1->f0x78_64;
            }
            if ((a1->f0x90_64 & 0x40000000000000) != 0) break;
            v3 = (struct s_141004300_0 *)a1->f0x70_64;
            if (v3 == NULL) break;
            a1 = v3;
        }
        v4 = (struct s_1410019b0_1 *)a1->f0x58_64;
        if (v4 != NULL) {
            sub_1410019b0(&local_18, v4);
        }
        if (v2 != NULL) {
            a1 = v2;
            goto L_b17;
        }
        do {
            if (a1 == NULL) {
                return 1;
            }
            v5 = (struct s_141004300_0 *)a1->f0x78_64;
            a1 = (struct s_141004300_0 *)a1->f0x70_64;
        } while (v5 == NULL);
        a1 = v5;
        goto L_b17;
    }
    if (a1 == NULL) {
        return 1;
    }
L_b14:
    v6 = (struct s_1410019b0_1 *)a1->f0x58_64;
    if (v6 != NULL) {
        sub_1410019b0(&local_18, v6);
    }
    a1 = (struct s_141004300_0 *)a1->f0x78_64;
    if (a1 == NULL) {
        return 1;
    }
L_b17:
    if ((uint8_t)sub_140fbca30(a1) == 0) goto L_b14;
    return 1;
}
