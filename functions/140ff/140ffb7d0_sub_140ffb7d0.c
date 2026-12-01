/* sub_140ffb7d0 @ 0x140ffb7d0
 * 193 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffb7e7 sub_141049680
 *   0x140ffb7fd sub_140ffbc80
 *   0x140ffb86c sub_140ffbc80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c64 g_142517c64 read 4
 * interface:
 *   signature: i32@rax sub_140ffb7d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffb7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffb7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141049680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb7d0_0) == 224, "");

struct s_140ffb7d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[676];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[120];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffb7d0_1) == 804, "");

struct s_141049680_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffb7d0 sub_140ffb7d0 (193 bytes)
// likely: the result (heuristic)
int32_t sub_140ffb7d0(struct s_140ffb7d0_0 *a1, struct s_140ffb7d0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    float v3, v4;

    v1 = (uint32_t)sub_141049680(a1->f0xd8_64);
    if (v1 != 63) {
        if (v1 != 1) {
            return 2;
        }
        v2 = a2->f0x320_32;
        v3 = (float)(int64_t)(uint64_t)(*(uint16_u *)&g_14238fe7c * (*(uint32_u *)&g_142517c64 + 1)) * a2->f0x2a4_f32;
        if (!(v3 > 0.0f)) {
            v4 = -0.5f;
        } else {
            v4 = 0.5f;
        }
        if (v2 < (int32_t)f32_to_i32_trunc(v4 + v3)) {
            if (v2 <= -1) {
                sub_140ffbc80(a1);
            }
            return 1;
        }
    } else if ((int32_t)a2->f0x320_32 <= -1) {
        sub_140ffbc80(a1);
    }
    return 63;
}
