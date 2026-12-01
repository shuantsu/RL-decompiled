/* sub_1405ec370 @ 0x1405ec370
 * 212 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ec3cf (indirect)
 * tail calls:
 *   sub_1405ee180
 *   sub_1405e0b90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 * interface:
 *   signature: void sub_1405ec370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35520; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64 */

struct s_1405e0b90_1; /* likely: accessed elsewhere (types.h) */

struct s_1405ee180_1; /* likely: accessed elsewhere (types.h) */

struct s_1405ec370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ec370_32) == 648, "");

// 0x1405ec370 sub_1405ec370 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1405ec370(struct class_141c35520 *a1, int32_t a2, struct s_1405ee180_1 *a3, struct s_1405e0b90_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;

    v1 = (void *)a6;
    v2 = a7;
    v3 = (void *)a5;
    v4 = ((int64_t)a2 << 5) + a1->f0x130_64;
    v5 = *(ptr_u *)(v4 + 8);
    if (v5 == NULL) {
        *(uint128_u *)v3 = *(uint128_u *)&g_1424fa1f0;
        *(uint128_u *)(v3 + 16) = *(uint128_u *)&g_1424fa200;
        *(uint32_u *)v1 = 0;
        sub_1405e0b90(a3, a4, *(uint64_u *)(a1->f0x88_64 + 640) + 200); return;
    }
    if ((*(uint8_t *)(v4 + 24) & 1) != 0) {
        sub_1405ee180(a1, a3, (uint32_t)a2, a4, v3, v1, v2); return;
    }
    VCALL(v5, 97)(v5, a3, a4, v3, v1, v2) /* likely */;
    return;
}
