/* sub_141593010 @ 0x141593010
 * 185 bytes, 15 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141593036 sub_14135f680
 *   0x141593047 sub_14135f700
 *   0x14159305c sub_14135f700
 *   0x141593080 sub_14135f680
 *   0x14159308e sub_14135f700
 *   0x1415930a1 sub_14135f680
 *   0x1415930b2 sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141593010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141593010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_1420309a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141593010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct class_4229 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593010_0) == 160, "");

// 0x141593010 sub_141593010 (185 bytes)
// likely: that there is no result (heuristic)
void sub_141593010(struct s_141593010_0 *a1, struct class_1420309a0 *a2)
{
    struct class_1420309a0 *v1, *v3, *v5;
    struct class_1420309a0 *v2, *v4;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x98_64 == 0) {
        sub_14135f680(a2);
        v1 = (struct class_1420309a0 *)a1->f0x98_64;
        if (v1 != NULL) {
            sub_14135f700(v1);
        }
        a1->f0x98_64 = (uint64_t)a2;
        v2 = (struct class_1420309a0 *)a2->f0x20_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        a2->f0x20_64 = 0;
        return;
    }
    v3 = (struct class_1420309a0 *)a1->f0x98_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct class_1420309a0 *)a2->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a2->f0x20_64 = a1->f0x98_64;
    sub_14135f680(a2);
    v5 = (struct class_1420309a0 *)a1->f0x98_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x98_64 = (uint64_t)a2;
    return;
}
