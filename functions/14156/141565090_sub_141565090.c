/* sub_141565090 @ 0x141565090
 * 294 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415650c8 sub_141397690
 *   0x1415650fd sub_141374e20
 *   0x141565117 sub_141374e20
 *   0x14156512e sub_141374e20
 *   0x141565145 sub_141374e20
 *   0x14156515c sub_141374e20
 *   0x141565173 sub_141374e20
 *   0x14156518a sub_141374e20
 *   0x141565196 sub_141374ba0
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c320 "&lt;"
 *   0x14200c330 "&quot;"
 *   0x14200c338 "&apos;"
 *   0x14200c340 "&amp;"
 *   0x14202a09c "&#x9;"
 *   0x14202a0a4 "&#xA;"
 *   0x14202a0ac "&#xD;"
 * interface:
 *   signature: void sub_141565090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141374ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_141565090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565090_32) == 36, "");

// 0x141565090 sub_141565090 (294 bytes)
// likely: that there is no result (heuristic)
void sub_141565090(struct s_141374ba0_0 *a1, void *a2)
{
    struct s_141565090_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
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
        v5 = v4 - 9;
        if (v5 <= 51) {
            switch ((uint64_t)v5) {
            case 0:
                sub_141374e20(a1, "&#x9;", 5);
                continue;
            case 1:
                sub_141374e20(a1, "&#xA;", 5);
                continue;
            case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 26: case 27: case 28: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50:
                break;
            case 4:
                sub_141374e20(a1, "&#xD;", 5);
                continue;
            case 25:
                sub_141374e20(a1, "&quot;", 6);
                continue;
            case 29:
                sub_141374e20(a1, "&amp;", 5);
                continue;
            case 30:
                sub_141374e20(a1, "&apos;", 6);
                continue;
            case 51:
                sub_141374e20(a1, "&lt;", 4);
                continue;
            default:
                __unreachable();
            }
        }
        sub_141374ba0(a1, (uint32_t)v4);
    } while (shadow_1 < v3);
    return;
}
