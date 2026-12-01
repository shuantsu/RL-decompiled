/* sub_1411fc350 @ 0x1411fc350
 * 191 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc35b __chkstk
 *   0x1411fc369 sub_14124e370
 *   0x1411fc38b sub_1412099d0
 *   0x1411fc3b5 (indirect)
 *   0x1411fc3c0 ENGINE_finish
 *   0x1411fc3c9 ENGINE_finish
 *   0x1411fc3d6 ENGINE_finish
 *   0x1411fc3ec sub_141217b70
 *   0x1411fc3f5 sub_1412179d0
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411fc350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fc350_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411fc350_32 * */
    uint64_t f0x10_64; /* struct s_141228be0_0 * */
    uint64_t f0x18_64; /* struct s_141228be0_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1412179d0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc350_0) == 112, "");

struct s_1411fc350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fc350_32) == 176, "");

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fc350 sub_1411fc350 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1411fc350(struct s_1411fc350_0 *a1)
{
    struct s_1411fc350_32 *v1;
    uint64_t v2, v3;
    struct s_141228be0_0 *v4;
    struct s_1412179d0_0 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    sub_14124e370(a1, 1);
    v1 = (struct s_1411fc350_32 *)a1->f0x8_64;
    shadow_0 = 0;
    if (v1 == NULL) {
        if (a1->f0x28_64 == 0) goto L_b8;
        v1 = (struct s_1411fc350_32 *)sub_1412099d0(&shadow_0, a1->f0x0_32);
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
    v5 = (struct s_1412179d0_0 *)a1->f0x60_64;
    a1->f0x18_64 = 0;
    if (v5 != NULL) {
        sub_141217b70(v5, a1->f0x68_64) /* likely */;
        sub_1412179d0(a1->f0x60_64);
        a1->f0x60_64 = 0;
        a1->f0x68_64 = 0;
    }
    a1->f0x0_32 = 0;
    return;
}
