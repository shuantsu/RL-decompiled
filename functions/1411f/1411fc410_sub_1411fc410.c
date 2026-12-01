/* sub_1411fc410 @ 0x1411fc410
 * 146 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc41b __chkstk
 *   0x1411fc443 sub_1412099d0
 *   0x1411fc46d (indirect)
 *   0x1411fc478 ENGINE_finish
 *   0x1411fc481 ENGINE_finish
 *   0x1411fc48e ENGINE_finish
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411fc410(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fc410_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411fc410_32 * */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
    uint64_t f0x18_64; /* struct s_141228be0_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc410_0) == 48, "");

struct s_1411fc410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc410_32) == 176, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fc410 sub_1411fc410 (146 bytes)
// likely: that there is no result (heuristic)
void sub_1411fc410(struct s_1411fc410_0 *a1)
{
    struct s_1411fc410_32 *v1;
    uint64_t v2, v3;
    struct s_141228be0_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411fc410_32 *)a1->f0x8_64;
    shadow_0 = 0;
    if (v1 == NULL) {
        if (a1->f0x28_64 == 0) goto L_b8;
        v1 = (struct s_1411fc410_32 *)sub_1412099d0(&shadow_0, a1->f0x0_32);
        if (v1 == NULL) goto L_b8;
    }
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        a1->f0x20_64 = v2;
        a1->f0x28_64 = 0;
    }
    v3 = v1->f0xa8_64;
    if (v3 != 0) {
        ((fn_t)v3)(a1) /* likely */;
    }
    a1->f0x20_64 = 0;
L_b8:
    ENGINE_finish(shadow_0);
    ENGINE_finish(a1->f0x10_64);
    v4 = (struct s_141228be0_0 *)a1->f0x18_64;
    a1->f0x10_64 = 0;
    ENGINE_finish(v4);
    a1->f0x18_64 = 0;
    return;
}
