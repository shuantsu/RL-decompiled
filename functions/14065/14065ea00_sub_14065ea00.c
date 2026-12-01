/* sub_14065ea00 @ 0x14065ea00
 * 190 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065ea4f sub_140396550
 *   0x14065ea65 sub_14095c790
 *   0x14065ea7b sub_1402d3fe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c4fb20 u"PeerTravelAsHost: Initiating travel as new host. TravelCount..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14065ea00(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065ea00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065ea00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ea00_2) == 12, "");

struct s_14065ea00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_14065ea00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ea00_0) == 312, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14065ea00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2768];
    union { uint32_t f0xad0_32; float f0xad0_f32; };
    uint8_t _pad_0xad4[28];
    union { uint32_t f0xaf0_32; float f0xaf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065ea00_32) == 2804, "");

// 0x14065ea00 sub_14065ea00 (190 bytes)
// likely: that there is no result (heuristic)
void sub_14065ea00(struct s_14065ea00_0 *a1, float a2, struct s_14065ea00_2 *a3)
{
    uint64_t v1;
    struct s_14065ea00_32 *v2, *v3;
    float v4;

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"PeerTravelAsHost: Initiating travel as new host. TravelCountdownTimer=%.2f URL=%s", (double)a2, v1) /* likely */;
    v2 = (struct s_14065ea00_32 *)a1->f0x130_64;
    if (v2 != NULL) {
        sub_14095c790(v2, 5);
        sub_1402d3fe0(a1->f0x130_64 + 2776, a3);
        v3 = (struct s_14065ea00_32 *)a1->f0x130_64;
        if (0.0f > a2) {
            v4 = 0.0f;
        } else {
            v4 = f32_min_x86(a2, v3->f0xaf0_f32 * 0.5f);
        }
        v3->f0xad0_f32 = v4;
    }
    return;
}
