/* sub_141497570 @ 0x141497570
 * 78 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141497588 sub_1413b18e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141497570(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xa0_16 */

struct s_141497570_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141497570_32) == 4, "");

struct s_1413b18e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141497570 sub_141497570 (78 bytes)
// likely: the result (heuristic)
int8_t sub_141497570(struct class_142016660 *this, uint32_t a2, void *a3)
{
    struct s_1413b18e0_0 *v1;
    struct s_141497570_32 *v2;
    uint16_t v3;

    v1 = (struct s_1413b18e0_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_141497570_32 *)sub_1413b18e0(v1, a2, a3, 1);
    if (v2 != NULL && v2->f0x0_32 == 3) {
        v3 = this->f0xa0_16;
        if (((uint8_t)v3 & 0x42) == 66) {
            this->f0xa0_16 = v3 & 0xffbf;
        }
    }
    return 1;
}
