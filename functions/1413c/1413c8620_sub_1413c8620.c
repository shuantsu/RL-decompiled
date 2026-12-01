/* sub_1413c8620 @ 0x1413c8620
 * 123 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c8646 sub_1413c5b40
 *   0x1413c867d sub_1413c86a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c8620(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c86a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413c8620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c8620_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8620_32) == 16, "");

struct s_1413c8620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8620_33) == 28, "");

struct s_1413c86a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c8620 sub_1413c8620 (123 bytes)
// likely: the result (heuristic)
int8_t sub_1413c8620(void *a1, struct s_1413c86a0_1 *a2, uint8_t a3)
{
    struct s_1413c8620_32 *v1;
    struct s_1413c8620_33 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a3 != 0) {
        return a3;
    }
    v1 = (struct s_1413c8620_32 *)sub_1413c5b40(a1 + 64, 3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413c8620_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x18_32 != 0) {
        v3 = 0;
        do {
            sub_1413c86a0(*(uint64_u *)(v2->f0x10_64 + (v3 << 3)), a2);
            v4 = (uint32_t)v3 + 1;
            v3 = v4;
        } while (v4 < v2->f0x18_32);
    }
    return 0;
}
