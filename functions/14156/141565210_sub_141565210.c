/* sub_141565210 @ 0x141565210
 * 194 bytes, 18 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141565245 sub_141397690
 *   0x14156526a sub_141374ba0
 *   0x1415652b7 sub_141374e20
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c320 "&lt;"
 *   0x14200c328 "&gt;"
 *   0x14200c330 "&quot;"
 *   0x14200c338 "&apos;"
 *   0x14200c340 "&amp;"
 * interface:
 *   signature: void sub_141565210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141374ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_141565210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565210_32) == 36, "");

// 0x141565210 sub_141565210 (194 bytes)
// likely: that there is no result (heuristic)
void sub_141565210(struct s_141374ba0_0 *a1, void *a2)
{
    struct s_141565210_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_64;
    shadow_1 = v2;
    v3 = v1->f0x20_32 + v2;
    if (v2 >= v3) {
        return;
    }
    do {
        v4 = sub_141397690(&shadow_1);
        if ((uint32_t)v4 != 34) {
            if ((uint32_t)v4 == 38) {
                v5 = (uint64_t)"&amp;";
                v6 = 5;
            } else if ((uint32_t)v4 == 39) {
                v5 = (uint64_t)"&apos;";
                v6 = 6;
            } else {
                if ((uint32_t)v4 == 60) {
                    v7 = (uint64_t)"&lt;";
                    v8 = 4;
                    goto L_b14;
                }
                if ((uint32_t)v4 != 62) {
                    sub_141374ba0(a1, (uint32_t)v4);
                    continue;
                }
                v5 = (uint64_t)"&gt;";
                v6 = 4;
            }
            sub_141374e20(a1, v5, v6);
            continue;
        }
        v7 = (uint64_t)"&quot;";
        v8 = 6;
    L_b14:
        sub_141374e20(a1, v7, v8);
    } while (shadow_1 < v3);
    return;
}
