/* sub_1413d8cb0 @ 0x1413d8cb0
 * 167 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d8cd0 sub_14135f680
 *   0x1413d8cde sub_14135f700
 *   0x1413d8d0c (indirect)
 *   0x1413d8d1a class_142011700::class_142011700
 *   0x1413d8d2f sub_14135f700
 *   0x1413d8d3b sub_1413de270
 * tail calls:
 *   sub_1413db650
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413d8cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cec0; /* likely: a class, its layout is in types.h */

struct class_1420150a0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

struct class_142011700; /* likely: a class, its layout is in types.h */

// 0x1413d8cb0 sub_1413d8cb0 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1413d8cb0(struct class_1420150a0 *a1, struct class_14200cec0 *a2, struct s_14135f680_0 *a3)
{
    struct class_14200cec0 *v1;
    void *v2;
    struct class_142011700 *v3;
    struct class_142011700 *v4, *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct class_14200cec0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x58_64 = (uint64_t)a2;
    if (a3 == NULL) {
        sub_1413db650(a1); return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 71;
    v3 = (struct class_142011700 *)VCALL(v2, 14)(v2, a1, 280, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_142011700 *)class_142011700__ctor(v3, a3);
    }
    v5 = (struct class_142011700 *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x60_64 = (uint64_t)v4;
    sub_1413de270(a1);
    sub_1413db650(a1); return;
}
