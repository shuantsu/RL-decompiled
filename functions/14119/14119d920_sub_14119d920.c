/* sub_14119d920 @ 0x14119d920
 * 121 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d92b __chkstk
 *   0x14119d951 sub_1411ec540
 *   0x14119d965 sub_1411ec790
 *   0x14119d97e sub_1411ec540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14119d920(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14119d920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d920_32) == 48, "");

// 0x14119d920 sub_14119d920 (121 bytes)
// likely: the result (heuristic)
int32_t sub_14119d920(struct s_1411ec790_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14119d920_32 *v3;
    int32_t v4;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(a1) < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        for (;;) {
            v3 = (struct s_14119d920_32 *)sub_1411ec790(a1, v2);
            v4 = v2 + 1;
            v1 = (int32_t)v3->f0x2c_32 > 771 ? (uint32_t)v1 : (uint32_t)(v1 + 1);
            if (v4 < (int32_t)sub_1411ec540(a1)) {
                v2 = v4;
            } else {
                break;
            }
        }
    }
    return v1;
}
