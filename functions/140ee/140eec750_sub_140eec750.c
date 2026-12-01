/* sub_140eec750 @ 0x140eec750
 * 130 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eec7af sub_1409934d0
 * tail calls:
 *   sub_1402bc1f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140eec750(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140eec750_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140eec750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140eec750_32 * */
    uint8_t _pad_0x138[208];
    uint64_t f0x208_64; /* struct s_1409934d0_0 * */
    uint8_t _pad_0x210[1408];
    uint64_t f0x790_64; /* struct s_140eec750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec750_0) == 1944, "");

struct s_140eec750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec750_32) == 1497, "");

struct s_140eec750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec750_33) == 292, "");

struct s_1409934d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140eec750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409934d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec750_34) == 528, "");

struct s_1409934d0_1; /* likely: accessed elsewhere (types.h) */

struct s_140eec750_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402bc1f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eec750_35) == 40, "");

struct s_1402bc1f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eec750 sub_140eec750 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140eec750(struct s_140eec750_0 *a1, uint32_t a2)
{
    struct s_140eec750_33 *v1;
    float v2;
    struct s_1409934d0_0 *v3;
    struct s_140eec750_34 *v4;
    struct s_140eec750_35 *v5;

    if (*(uint8_t *)(a1->f0x130_64 + 1496) == 3) {
        return;
    }
    v1 = (struct s_140eec750_33 *)a1->f0x790_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v2 = 0.0f;
    } else {
        v2 = 1.0f;
    }
    v1->f0x120_f32 = v2 * 0.02f;
    v3 = (struct s_1409934d0_0 *)a1->f0x208_64;
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v3 != NULL) {
        v5 = (struct s_140eec750_35 *)sub_1409934d0(v3, v4->f0x208_64);
        if (v5 != NULL) {
            sub_1402bc1f0(v5->f0x20_64, a2 != 0); return;
        }
    }
    return;
}
