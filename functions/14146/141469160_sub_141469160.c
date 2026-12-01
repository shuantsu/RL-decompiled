/* sub_141469160 @ 0x141469160
 * 143 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469181 sub_141496340
 *   0x141469191 sub_14135f680
 *   0x1414691a4 sub_141498df0
 *   0x1414691b7 sub_1405b0510
 *   0x1414691c2 sub_1414987e0
 *   0x1414691ca sub_1413cc2a0
 *   0x1414691d2 sub_14147aae0
 *   0x1414691df sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 arg
 * interface:
 *   signature: void sub_141469160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141469160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469160_0) == 232, "");

struct s_141469160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469160_32) == 224, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct class_142016630; /* likely: a class, its layout is in types.h */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x141469160 sub_141469160 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141469160(struct s_141469160_0 *a1)
{
    struct s_1405b0510_0 *v1;
    struct class_142016630 *v2;
    bool v3;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_142016630 *)sub_141496340(v1);
    v3 = v2 == NULL;
    if (!v3) {
        sub_14135f680(v2);
    }
    sub_141498df0(v2, &g_14200c368, 0xffffffffffffffff);
    sub_1414987e0(v2, sub_1405b0510(*(uint64_u *)(a1->f0xe0_64 + 216)));
    sub_14147aae0(sub_1413cc2a0(a1));
    if (!v3) {
        sub_14135f700(v2);
    }
    return;
}
