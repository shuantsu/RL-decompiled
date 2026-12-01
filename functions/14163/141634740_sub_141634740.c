/* sub_141634740 @ 0x141634740
 * 262 bytes, 21 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416347ae sub_1413c4da0
 *   0x1416347c3 sub_1413c5580
 *   0x1416347d4 sub_1413c5580
 *   0x1416347e6 sub_1413c4fb0
 *   0x141634800 sub_1413c5580
 *   0x141634811 sub_1413c5580
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141634740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x358_64 */

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141634740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634740_32) == 28, "");

struct s_141634740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141634740_33) == 28, "");

// 0x141634740 sub_141634740 (262 bytes)
// likely: the result (heuristic)
int8_t sub_141634740(struct class_1420533e0 *this, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4;
    struct s_141634740_32 *v5, *v6;
    uint32_t v7, v8, v11, v12;
    struct s_141634740_33 *v9, *v10;

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (v1 != -1) {
        do {
            v3 = v2 + (uint64_t)a2;
            if (*(uint8_t *)v3 == 46) goto L_b7;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    v3 = *(uint8_t *)a2 == 46 ? (uint64_t)a2 : 0;
L_b7:
    if (v3 == 0) {
        return 0;
    }
    v4 = (int32_t)((uint32_t)v3 - (uint32_t)(uint64_t)a2);
    v5 = (struct s_141634740_32 *)sub_1413c4da0(this->f0x358_64, a2 + 1 + v4);
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = *(ptr_u *)a4;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    *(ptr_u *)a4 = v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v5);
    }
    v9 = (struct s_141634740_33 *)sub_1413c4fb0(this->f0x358_64, a2, v4);
    v9->f0x18_32 = v9->f0x18_32 + 2;
    v10 = *(ptr_u *)a3;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    *(ptr_u *)a3 = v9;
    v12 = v9->f0x18_32;
    v9->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v9);
    }
    return 1;
}
