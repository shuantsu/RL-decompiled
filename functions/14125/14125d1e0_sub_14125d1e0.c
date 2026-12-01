/* sub_14125d1e0 @ 0x14125d1e0
 * 164 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d1f0 __chkstk
 *   0x14125d202 sub_1402790a0
 *   0x14125d20e sub_1403cd130
 *   0x14125d21a sub_1403cd130
 *   0x14125d23a sub_141225e30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125d1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1403cd130_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d1e0_0) == 40, "");

struct s_14125d1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d1e0_1) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_0; /* likely: accessed elsewhere (types.h) */

struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_1; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_2; /* likely: accessed elsewhere (types.h) */

// 0x14125d1e0 sub_14125d1e0 (164 bytes)
// likely: the result (heuristic)
int32_t sub_14125d1e0(struct s_14125d1e0_0 *a1, struct s_14125d1e0_1 *a2)
{
    struct s_141225e30_0 *v1;
    struct s_141225e30_1 *v2;
    struct s_141225e30_2 *v3;
    uint32_t v4;

    __chkstk();
    v1 = (struct s_141225e30_0 *)sub_1402790a0(a2->f0x20_64);
    v2 = (struct s_141225e30_1 *)sub_1403cd130(a1->f0x20_64);
    v3 = (struct s_141225e30_2 *)sub_1403cd130(a2->f0x20_64);
    if (v1 == NULL || v2 == NULL || v3 == NULL) {
        return 0xfffffffe;
    }
    v4 = (uint32_t)sub_141225e30(v1, v2, v3, 0) /* likely */;
    if (v4 == 0) {
        return 1;
    }
    if (v4 == 1) {
        return 0;
    }
    return 0xfffffffe;
}
