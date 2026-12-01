/* sub_1405ecac0 @ 0x1405ecac0
 * 62 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1405ecac0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_64, f0x198_32, f0x1a0_32 */

struct s_1405ecac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecac0_32) == 412, "");

// 0x1405ecac0 sub_1405ecac0 (62 bytes)
// likely: the result (heuristic)
void *sub_1405ecac0(struct class_141c34d00 *a1)
{
    struct s_1405ecac0_32 *v1;
    int32_t v2;

    v1 = (struct s_1405ecac0_32 *)a1->f0x188_64;
    v2 = a1->f0x1a0_32;
    if (v1 == NULL) {
        if (v2 < (int32_t)a1->f0x198_32) {
            return (void *)((int64_t)v2 * 112 + a1->f0x190_64);
        }
    } else if (v2 < (int32_t)v1->f0x198_32) {
        return (void *)((int64_t)v2 * 112 + v1->f0x190_64);
    }
    return NULL;
}
