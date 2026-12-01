/* sub_1406ef420 @ 0x1406ef420
 * 189 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ef45c sub_1403a9c70
 *   0x1406ef46d (indirect)
 *   0x1406ef481 sub_140634440
 *   0x1406ef4ae (indirect)
 *   0x1406ef4b5 sub_140634440
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbf60 g_1424fbf60 read 8
 * interface:
 *   signature: void sub_1406ef420(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x770_64, f0xaf0_64, f0xaf8_32 */

struct s_1406ef420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140634440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef420_32) == 120, "");

struct s_140634440_0; /* likely: accessed elsewhere (types.h) */

// 0x1406ef420 sub_1406ef420 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1406ef420(struct class_141c79d88 *a1, uint32_t a2)
{
    struct s_1406ef420_32 *v1;
    uint64_t v2, v4;
    struct s_140634440_0 *v3;
    int32_t v5, v7;
    void *v6;

    v1 = (struct s_1406ef420_32 *)a1->f0x770_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fbf60, 0), 0, 0) /* likely */;
        v3 = *(ptr_u *)(a1->f0x770_64 + 112);
        if (v3 != NULL) {
            sub_140634440(v3, a2);
        }
    }
    if ((int32_t)a1->f0xaf8_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0xaf0_64);
            sub_140634440(VCALL(v6, 0)(v6) /* likely */, a2);
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)a1->f0xaf8_32);
    }
    return;
}
